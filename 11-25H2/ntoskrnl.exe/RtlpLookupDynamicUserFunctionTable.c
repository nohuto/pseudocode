/*
 * XREFs of RtlpLookupDynamicUserFunctionTable
 * Callers:
 *     RtlpLookupUserFunctionTable
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpLookupDynamicUserFunctionTable(unsigned __int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  _KPROCESS *Process; // r14
  signed __int64 *p_SwapListEntry; // rbx
  __int64 *v7; // r15
  struct _LIST_ENTRY *Blink; // r8
  unsigned int v9; // edx
  int v10; // r10d
  int v11; // r15d
  int v12; // r9d
  PVOID v13; // r11
  unsigned __int64 v14; // rcx
  bool v15; // zf
  __int64 v16; // rcx
  unsigned int v17; // edx
  PVOID v18; // rt1
  __int128 v20; // [rsp+30h] [rbp-48h]

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->Process;
  if ( Process[3].ReadyListHead.Blink )
  {
    --CurrentThread->SpecialApcDisable;
    p_SwapListEntry = (signed __int64 *)&Process[3].SwapListEntry;
    v7 = KeAbPreAcquire((__int64)&Process[3].SwapListEntry, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&Process[3].SwapListEntry, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&Process[3].SwapListEntry, 0, v7, (__int64)&Process[3].SwapListEntry);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    Blink = Process[3].ReadyListHead.Blink;
    if ( Blink && LODWORD(Blink->Flink) != 1 )
    {
      v9 = dword_140E2D9BC << 12;
      v10 = 1;
      v11 = LODWORD(Blink->Flink) - 1;
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v11 < v10 )
          {
            goto LABEL_32;
          }
          v12 = (v10 + v11) >> 1;
          v13 = (PVOID)*((_QWORD *)&Blink[1].Blink + 3 * v12);
          v14 = (unsigned __int64)v13 + *((unsigned int *)&Blink[2].Flink + 6 * v12);
          if ( a1 >= (unsigned __int64)v13 )
          {
            break;
          }
          if ( !v12 )
          {
            goto LABEL_32;
          }
          v11 = v12 - 1;
        }
        if ( RtlKernelScpFunctionTableSize && a1 > 0x7FFFFFFEFFFFLL )
        {
          if ( a1 < v14 )
          {
LABEL_16:
            v20 = *(__int128 *)((char *)&Blink[1] + 24 * v12);
            v9 = *((_QWORD *)&Blink[2].Flink + 3 * v12);
            v14 = *((_QWORD *)&Blink[1].Blink + 3 * v12);
LABEL_17:
            *(_QWORD *)(a2 + 8) = v14;
            *(_DWORD *)(a2 + 16) = v9;
            if ( _InterlockedCompareExchange64(p_SwapListEntry, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared(p_SwapListEntry);
            }
            KeAbPostRelease((ULONG_PTR)p_SwapListEntry);
            v15 = CurrentThread->SpecialApcDisable++ == -1;
            if ( v15
              && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
            {
              KiCheckForKernelApcDelivery();
            }
            v16 = *(_QWORD *)(v20 + 16);
            *(_QWORD *)a2 = v16;
            v17 = *(_DWORD *)(v20 + 84);
            if ( v17 > 0x15555555 )
            {
              RtlRaiseStatus(STATUS_INTEGER_OVERFLOW);
            }
            *(_DWORD *)(a2 + 20) = 12 * v17;
            if ( 12 * v17 )
            {
              if ( (v16 & 3) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
            }
            return v16;
          }
          if ( a1 < v14 + v9 )
          {
            v18 = *(PVOID *)&KeNumberProcessorsGroup0[17];
            if ( v13 != v18 && v13 != PsNtosImageBase )
            {
              *(_QWORD *)&v20 = &RtlKernelScpFunctionTable;
              goto LABEL_17;
            }
          }
        }
        if ( a1 < v14 )
        {
          goto LABEL_16;
        }
        v10 = v12 + 1;
      }
    }
LABEL_32:
    if ( _InterlockedCompareExchange64(p_SwapListEntry, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(p_SwapListEntry);
    }
    KeAbPostRelease((ULONG_PTR)p_SwapListEntry);
    v15 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v15 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return 0LL;
}
