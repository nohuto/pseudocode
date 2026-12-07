/*
 * XREFs of LdrShutdownThread
 * Callers:
 *     RtlExitUserThread
 * Callees:
 *     LdrpAcquireLoaderLock
 *     LdrpCallInitRoutine
 *     LdrpCallTlsInitializers
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFreeTls
 *     LdrpReleaseLoaderLock
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlFreeThreadActivationContextStack
 *     RtlLeaveCriticalSection
 *     RtlpFlsDataCleanup
 *     RtlpFreeHeapMetadata
 *     RtlpHpEnvFlsCleanup
 *     TpTrimPools
 */

void LdrShutdownThread(void)
{
  struct _TEB *v0; // rbx
  _PEB *ProcessEnvironmentBlock; // r12
  _QWORD *FlsData; // r15
  $EF18B3990124643333D61E7C2EBA16EF *v3; // rsi
  char v4; // r14
  __int64 v5; // rcx
  __int64 *v6; // r13
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64); // r12
  void **TlsExpansionSlots; // rdi
  void *FiberData; // r8
  _QWORD v11[2]; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v12; // [rsp+30h] [rbp-C8h]
  __int128 v13; // [rsp+40h] [rbp-B8h]
  __int128 v14; // [rsp+50h] [rbp-A8h]
  __int64 v15; // [rsp+60h] [rbp-98h]
  _QWORD v16[2]; // [rsp+70h] [rbp-88h] BYREF
  __int128 v17; // [rsp+80h] [rbp-78h]
  __int128 v18; // [rsp+90h] [rbp-68h]
  __int128 v19; // [rsp+A0h] [rbp-58h]
  __int64 v20; // [rsp+B0h] [rbp-48h]
  __int64 v21; // [rsp+C0h] [rbp-38h]
  __int64 v22; // [rsp+C8h] [rbp-30h]
  _PEB *v23; // [rsp+108h] [rbp+10h]

  v0 = NtCurrentTeb();
  ProcessEnvironmentBlock = v0->ProcessEnvironmentBlock;
  v23 = ProcessEnvironmentBlock;
  FlsData = v0->FlsData;
  if ( FlsData )
  {
    RtlpFlsDataCleanup(&RtlpFlsContext, (_QWORD *)v0->FlsData, 1);
  }
  if ( (NtCurrentTeb()->SameTebFlags & 8) == 0 || (NtCurrentTeb()->SameTebFlags & 0x20) != 0 )
  {
    v3 = &v0->6126;
    if ( (v0->SameTebFlags & 0x2000) == 0 )
    {
      if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
      {
        v4 = 1;
      }
      else
      {
        v4 = 0;
        LdrpDrainWorkQueue(0);
      }
      LdrpAcquireLoaderLock();
      v6 = (__int64 *)qword_1801D7918;
      while ( v6 != &qword_1801D7910 )
      {
        v7 = (__int64)(v6 - 4);
        v21 = v7;
        v6 = (__int64 *)v6[1];
        v5 = *(unsigned int *)(v7 + 104);
        if ( ProcessEnvironmentBlock->ImageBaseAddress != *(void **)(v7 + 48) && (v5 & 0x40000) == 0 )
        {
          v8 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v7 + 56);
          if ( v8 )
          {
            v5 &= 0x80004u;
            if ( (_DWORD)v5 == 524292 )
            {
              v22 = *(_QWORD *)(v7 + 56);
              v11[0] = 72LL;
              v11[1] = 1LL;
              v12 = 0LL;
              v13 = 0LL;
              v14 = 0LL;
              v15 = 0LL;
              RtlActivateActivationContextUnsafeFast((__int64)v11, *(_QWORD *)(v7 + 136));
              if ( *(_WORD *)(v7 + 110) )
              {
                LdrpCallTlsInitializers(3u, v7);
              }
              LdrpCallInitRoutine(v8, *(_QWORD *)(v7 + 48), 3u, 0LL);
              RtlDeactivateActivationContextUnsafeFast((__int64)v11);
            }
          }
          ProcessEnvironmentBlock = v23;
        }
      }
      if ( *(_WORD *)(LdrpImageEntry + 110) )
      {
        v16[0] = 72LL;
        v16[1] = 1LL;
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        RtlActivateActivationContextUnsafeFast((__int64)v16, *(_QWORD *)(LdrpImageEntry + 136));
        LdrpCallTlsInitializers(3u, LdrpImageEntry);
        RtlDeactivateActivationContextUnsafeFast((__int64)v16);
      }
      LdrpReleaseLoaderLock(v5, 0x13u, 0);
      if ( !v4 )
      {
        LdrpDropLastInProgressCount();
      }
      LdrpFreeTls();
    }
  }
  else
  {
    v3 = &v0->6126;
  }
  if ( FlsData )
  {
    v0->FlsData = 0LL;
    RtlpFlsDataCleanup(&RtlpFlsContext, FlsData, 2);
  }
  if ( (v3->SameTebFlags & 4) != 0 )
  {
    FiberData = v0->NtTib.FiberData;
    v0->NtTib.FiberData = 0LL;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, FiberData);
  }
  RtlFreeThreadActivationContextStack();
  if ( (v3->SameTebFlags & 0x400) != 0 && LdrInitState == 3 )
  {
    TpTrimPools();
  }
  RtlpHpEnvFlsCleanup(3);
  TlsExpansionSlots = v0->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v0->TlsExpansionSlots = 0LL;
    RtlEnterCriticalSection(&FastPebLock);
    RtlLeaveCriticalSection(&FastPebLock);
    RtlpFreeHeapMetadata((_DWORD *)NtCurrentPeb()->ProcessHeap, TlsExpansionSlots);
  }
}
