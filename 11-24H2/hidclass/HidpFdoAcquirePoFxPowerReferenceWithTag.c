/*
 * XREFs of HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004BF0
 * Callers:
 *     HidpSubmitInterruptRead @ 0x1800043A0 (HidpSubmitInterruptRead.c)
 *     HidpMajorHandler @ 0x180005EE0 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 *     HidFdoRunTimePolicyEngine @ 0x18000F01C (HidFdoRunTimePolicyEngine.c)
 *     HidpFdoRegisterWithPoFx @ 0x180018058 (HidpFdoRegisterWithPoFx.c)
 *     HIDSM_WaitingForRequiredCallbackOrWaitWake @ 0x1800189E0 (HIDSM_WaitingForRequiredCallbackOrWaitWake.c)
 *     HIDSM_AcquiringPowerReference @ 0x18001A040 (HIDSM_AcquiringPowerReference.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qLDqDLlll @ 0x180003840 (WPP_RECORDER_AND_TRACE_SF_qLDqDLlll.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLDDLlll @ 0x180003C10 (WPP_RECORDER_AND_TRACE_SF_qLDDLlll.c)
 *     HidpFdoSleepstudyHelperComponentActiveSafe @ 0x18001BF48 (HidpFdoSleepstudyHelperComponentActiveSafe.c)
 *     HidpDbgBreak @ 0x18001EC30 (HidpDbgBreak.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLDD @ 0x180026488 (WPP_RECORDER_AND_TRACE_SF_qLDD.c)
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall HidpFdoAcquirePoFxPowerReferenceWithTag(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  KIRQL v4; // si
  char v5; // dl
  char v6; // r8
  KIRQL v8; // si
  char v9; // dl
  bool v10; // r8
  char v11; // dl
  int v12; // [rsp+20h] [rbp-78h]
  int v13; // [rsp+28h] [rbp-70h]
  int v14; // [rsp+38h] [rbp-60h]

  v2 = a2;
  if ( a2 == 8 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1876)) == 1 )
    {
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2136));
      if ( *(_QWORD *)(a1 + 2160) && qword_180031620 )
        qword_180031620();
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2136), v8);
    }
    v9 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qLDqDLlll(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v9,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 672),
        v12,
        v13,
        0x2Cu,
        v14);
  }
  else if ( a2 == 4 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1872)) == 1 )
    {
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2136));
      if ( *(_QWORD *)(a1 + 2152) && qword_180031620 )
        qword_180031620();
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2136), v4);
    }
    v5 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( v5 || v6 )
      WPP_RECORDER_AND_TRACE_SF_qLDDLlll(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v5,
        v6,
        *(_QWORD *)(a1 + 672),
        5u,
        v13,
        0x2Du,
        v14);
  }
  else
  {
    if ( a2 == 16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1880));
    }
    else
    {
      if ( a2 == 1 )
        HidpFdoSleepstudyHelperComponentActiveSafe(a1, a1 + 2168);
      LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
      v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType);
      if ( (_BYTE)a2 || v10 )
        WPP_RECORDER_AND_TRACE_SF_qLDD(WPP_GLOBAL_Control->AttachedDevice, a2, v10, *(_QWORD *)(a1 + 672));
      _m_prefetchw((const void *)(a1 + 1868));
      if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 1868), v2) & v2) != 0 )
        HidpDbgBreak("A PoFx reference is being acquired for a reason for which there is already a reference acquired");
    }
    v11 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qLDDLlll(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v11,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 672),
        4u,
        v13,
        0x2Eu,
        v14);
  }
  return PoFxActivateComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
}
