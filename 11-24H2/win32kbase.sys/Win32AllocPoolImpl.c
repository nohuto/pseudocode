/*
 * XREFs of ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 * Callers:
 *     ?_Create@GdiHandleEntryTable@@CAPEAV1@I_N@Z
 *     ?AllocateAndInitializeCriticalSection@DirectComposition@@YAJPEAPEAVCCriticalSection@1@@Z
 *     ?AllocateCapabilityTableEntry@@YAPEAXPEAU_RTL_AVL_TABLE@@K@Z
 *     ?AllocateTableEntry@?$CGenericTable@_KVCSyncData@DirectComposition@@$0GFHDEDEE@$0A@@DirectComposition@@CAPEAXPEAU_RTL_GENERIC_TABLE@@K@Z
 *     ?bInit@W32PIDLOCK@@QEAA_NXZ
 *     ?Create@CInputQueue@@SAJW4CompositionInputQueueType@@PEAUHWND__@@UtagMsgRoutingInfo@@W4CompositionInputFlags@@PEAPEAV1@@Z
 *     ?Create@EntryDataLookupTable@GdiHandleEntryTable@@SAPEAV12@I@Z
 *     ?Create@GdiHandleEntryDirectory@@SAPEAV1@PEAU_ENTRY@@I@Z
 *     ?Create@GdiHandleManager@@SAPEAV1@IPEAU_ENTRY@@I@Z
 *     ?CreateSessionGlobal@CInputManager@@SAJXZ
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GreCreateKMutex@@YA_KXZ
 *     ?GrepQueueApc@@YA_NP6AXPEAX00@Z00@Z
 *     ?Grow@?$CDynamicArray@E$0HHHAHDFF@@@IEAAJI@Z
 *     ?Grow@?$CDynamicArray@I$0HHHAHDFF@@@IEAAJI@Z
 *     ?Grow@?$CDynamicArray@PEAUContactRangeConfiguration@CInteractionConfigurationGroup@DirectComposition@@$0HHHAHDFF@@@IEAAJI@Z
 *     ?Grow@?$CDynamicArray@PEAUInjectManipulationArgs@@$0HHHAHDFF@@@IEAAJI@Z
 *     ?Grow@?$CDynamicArray@UPropertyInfo@?$PropertySetStorage@VCDynamicArrayDefaultTag@@VPropertySetKernelModeAllocator@@@@$0HHHAHDFF@@@IEAAJI@Z
 *     ?Grow@CDCompDynamicArrayBase@DirectComposition@@QEAAJ_KK@Z
 *     ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_GRETHREAD@@PEAI@Z
 *     ?Initialize@CChannel@DirectComposition@@MEAAJXZ
 *     ?Initialize@CChannelGroup@DirectComposition@@QEAAJXZ
 *     ?Initialize@CConnection@DirectComposition@@AEAAJXZ
 *     ?Initialize@CSynchronizationManager@DirectComposition@@IEAAJXZ
 *     ?Initialize@EntryDataLookupTable@GdiHandleEntryTable@@QEAA_NI@Z
 *     ?InsertObject@CLinearObjectTableBase@DirectComposition@@QEAAJPEAXPEAI@Z
 *     ?OnProcessCreation@CChannel@DirectComposition@@SAJPEAVCProcessData@2@@Z
 *     ?OnProcessCreation@CConnection@DirectComposition@@SAJPEAVCProcessData@2@@Z
 *     ?RegisterExternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@IIW4RegistrationReason@12@@Z
 *     ?RegisterResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     ?SetCommitCompletionEvent@CApplicationChannel@DirectComposition@@QEAAJPEAX_N@Z
 *     DirectComposition::Memory::Allocate
 *     EngAllocMem
 *     EtwTraceDWMGetDirtyRegion
 *     EtwTraceLifetimeAccum
 *     EtwTraceMoveRegion
 *     GreCreateFastMutex
 *     GreCreateSemaphoreInternal
 *     GreMultiUserInitSession
 *     HmgCreate
 *     HmgInsertObjectInternal
 *     InitializeGre
 *     NtDCompositionConfirmFrame
 *     NtDCompositionGetStatistics
 *     Win32AllocPoolNonPaged
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64_&_
 */

PVOID __fastcall Win32AllocPoolImpl(__int64 a1, SIZE_T a2, unsigned int a3)
{
  unsigned __int64 v3; // rsi
  SIZE_T v4; // rbx
  __int64 UserSessionState; // rax
  __int64 v7; // rdi
  int v8; // eax
  __int64 Pool2; // rbx
  _QWORD *v11; // rax
  char v12; // r15
  _QWORD v13[2]; // [rsp+20h] [rbp-89h] BYREF
  __m128i BackTrace[13]; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int64 v15; // [rsp+110h] [rbp+67h] BYREF
  __int64 v16; // [rsp+118h] [rbp+6Fh] BYREF
  ULONG Tag; // [rsp+120h] [rbp+77h] BYREF
  SIZE_T v18; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = a3;
  v4 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  Tag = v3;
  v16 = a1;
  v18 = v4;
  v7 = UserSessionState + 59520;
  v8 = *(_DWORD *)(UserSessionState + 59520);
  if ( !v8 )
  {
    Pool2 = (__int64)ExAllocatePool2((POOL_FLAGS)(a1 | 2), v4, v3);
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v7 + 112));
    }
    return (PVOID)Pool2;
  }
  if ( v8 != 1 )
  {
    if ( v8 == 2 )
    {
      v15 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              (NSInstrumentation::CLeakTrackingAllocator *)v7,
              v3,
              &v15) )
      {
        v13[0] = &v16;
        v13[1] = &Tag;
        return NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                 v7,
                 (__int64)v13,
                 &v18);
      }
      v12 = 0;
      if ( v4 < 0x1000 || (v4 & 0xFFF) != 0 )
      {
        v4 += 16LL;
        v12 = 1;
        v18 = v4;
      }
      Pool2 = (__int64)ExAllocatePool2((POOL_FLAGS)(a1 | 2), v4, v3);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v7 + 128));
        memset(BackTrace, 0, 0xA0uLL);
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v12 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v7,
                 (unsigned __int64 *)Pool2,
                 v15,
                 BackTrace) )
          {
            Pool2 += 16LL;
            return (PVOID)Pool2;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    v7,
                    Pool2,
                    v15,
                    BackTrace) )
        {
          return (PVOID)Pool2;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v7 + 136));
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v7,
          v3)
    || v4 + 16 < v4 )
  {
    return 0LL;
  }
  v11 = ExAllocatePool2((POOL_FLAGS)(v16 | 2), v4 + 16, Tag);
  Pool2 = (__int64)v11;
  if ( !v11
    || (_InterlockedIncrement64((volatile signed __int64 *)(v7 + 112)),
        *v11 = v3,
        Pool2 = (__int64)(v11 + 2),
        v11 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(v7 + 8),
      v3);
  }
  return (PVOID)Pool2;
}
