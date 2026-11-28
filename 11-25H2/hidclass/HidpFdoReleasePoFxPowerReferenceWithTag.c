/*
 * XREFs of HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180005060
 * Callers:
 *     HidpAsynchronousCallCompletion @ 0x180003760 (HidpAsynchronousCallCompletion.c)
 *     HidpInterruptWriteComplete @ 0x180003DE0 (HidpInterruptWriteComplete.c)
 *     HidpSubmitInterruptRead @ 0x1800043A0 (HidpSubmitInterruptRead.c)
 *     HidpFdoResumeIdleForIo @ 0x180004B20 (HidpFdoResumeIdleForIo.c)
 *     HidpMajorHandler @ 0x180005EE0 (HidpMajorHandler.c)
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 *     HidFdoRunTimePolicyEngine @ 0x18000F01C (HidFdoRunTimePolicyEngine.c)
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1800153BC (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 *     HidpFdoSetIoStateToPass @ 0x180015494 (HidpFdoSetIoStateToPass.c)
 *     HIDSM_ReleasingPowerReferenceWithWakePending @ 0x180018B50 (HIDSM_ReleasingPowerReferenceWithWakePending.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x18001A834 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     PowerDelayedCancelRoutine @ 0x180025D10 (PowerDelayedCancelRoutine.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qLDqDLlll @ 0x180003840 (WPP_RECORDER_AND_TRACE_SF_qLDqDLlll.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLDDLlll @ 0x180003C10 (WPP_RECORDER_AND_TRACE_SF_qLDDLlll.c)
 *     HidpFdoSleepstudyHelperComponentInactiveSafe @ 0x18001BFB8 (HidpFdoSleepstudyHelperComponentInactiveSafe.c)
 *     HidpDbgBreak @ 0x18001EC30 (HidpDbgBreak.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLDD @ 0x180026488 (WPP_RECORDER_AND_TRACE_SF_qLDD.c)
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall HidpFdoReleasePoFxPowerReferenceWithTag(__int64 a1, int a2)
{
  int v2; // edi
  int v4; // eax
  KIRQL v5; // si
  char v6; // dl
  char v7; // r8
  int v9; // eax
  KIRQL v10; // bp
  char v11; // dl
  bool v12; // r8
  char v13; // dl
  int v14; // [rsp+20h] [rbp-88h]
  int v15; // [rsp+28h] [rbp-80h]
  int v16; // [rsp+38h] [rbp-70h]

  v2 = a2;
  if ( a2 == 8 )
  {
    v9 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1876));
    if ( v9 >= 0 )
    {
      if ( !v9 )
      {
        v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2136));
        if ( *(_QWORD *)(a1 + 2160) && qword_180031628 )
          qword_180031628();
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2136), v10);
      }
      v11 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qLDqDLlll(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v11,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(a1 + 672),
          v14,
          v15,
          0x30u,
          v16);
      return PoFxIdleComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
    }
    return HidpDbgBreak("A PoFx reference is being released for IO even though none are pending");
  }
  else
  {
    if ( a2 != 4 )
    {
      if ( a2 == 16 )
      {
        if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1880)) < 0 )
          return HidpDbgBreak("A PoFx reference is being released for client request even though none are pending");
      }
      else
      {
        if ( a2 == 1 )
          HidpFdoSleepstudyHelperComponentInactiveSafe(a1, a1 + 2168);
        LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                  && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
        v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && LOWORD(WPP_GLOBAL_Control->DeviceType);
        if ( (_BYTE)a2 || v12 )
          WPP_RECORDER_AND_TRACE_SF_qLDD(WPP_GLOBAL_Control->AttachedDevice, a2, v12, *(_QWORD *)(a1 + 672));
        _m_prefetchw((const void *)(a1 + 1868));
        if ( (v2 & _InterlockedAnd((volatile signed __int32 *)(a1 + 1868), ~v2)) != v2 )
          return HidpDbgBreak("A PoFx is being released for a reason for which there is none pending");
      }
      v13 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qLDDLlll(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v13,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(a1 + 672),
          4u,
          v15,
          0x32u,
          v16);
      return PoFxIdleComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
    }
    v4 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1872));
    if ( v4 >= 0 )
    {
      if ( !v4 )
      {
        v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2136));
        if ( *(_QWORD *)(a1 + 2152) && qword_180031628 )
          qword_180031628();
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 2136), v5);
      }
      v6 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
      v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType);
      if ( v6 || v7 )
        WPP_RECORDER_AND_TRACE_SF_qLDDLlll(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v6,
          v7,
          *(_QWORD *)(a1 + 672),
          5u,
          v15,
          0x31u,
          v16);
      return PoFxIdleComponent(*(_QWORD *)(a1 + 696), 0LL, 2LL);
    }
    return HidpDbgBreak("A PoFx reference is being released for ResetIdleTimer even though none are pending");
  }
}
