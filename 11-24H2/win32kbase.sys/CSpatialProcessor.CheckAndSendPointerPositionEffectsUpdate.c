/*
 * XREFs of ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KIK@Z
 * Callers:
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 *     ?UpdateInputCaptureAndGetTarget@CTouchProcessor@@QEAA?AVCInputDest@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAUCInputPointerNode@@IPEAGPEAIK@Z
 * Callees:
 *     ?_CanSendMessageToDestinationInternal@InputExtensibilityCallout@@AEBA_NW4_MIT_ENDPOINT@@@Z
 *     ?CheckAndUpdateLastPointerPositionEffectsTimestamp@CSpatialProcessor@@AEAA_N_K@Z
 *     ?SendCoreMessagingK@Win32k@InputTraceLogging@@SAXW4_MIT_ENDPOINT@@@Z
 *     ApiSetAddMagnificationOutputTransform
 *     CoreMsgSend
 *     IsInputProcessingActivated
 *     memset
 */

void __fastcall CSpatialProcessor::CheckAndSendPointerPositionEffectsUpdate(
        CSpatialProcessor *this,
        __int64 a2,
        struct tagPOINT a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  int v8; // ebp
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  void *v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // r8
  char v17; // dl
  _DWORD v18[104]; // [rsp+20h] [rbp-1A8h] BYREF

  v8 = a2;
  if ( IsInputProcessingActivated((__int64)this, a2, *(_QWORD *)&a3) )
  {
    v10 = *((_DWORD *)this + 6);
    if ( v10 == v8 && (v10 != 2 || *((_DWORD *)this + 7) == a5) )
    {
      if ( CSpatialProcessor::CheckAndUpdateLastPointerPositionEffectsTimestamp(this, a4) )
      {
        memset(v18, 0, 0x198uLL);
        v18[6] = a6;
        v18[0] = 1;
        v18[2] = v8;
        *(struct tagPOINT *)&v18[3] = a3;
        v18[5] = a5;
        ApiSetAddMagnificationOutputTransform((__int64)&v18[3]);
        v14 = 0LL;
        v15 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 17432);
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx((PULONG_PTR)(v15 + 8), 0);
        if ( InputExtensibilityCallout::_CanSendMessageToDestinationInternal(v15, 4LL, v16) )
        {
          InputTraceLogging::Win32k::SendCoreMessagingK(4);
          v14 = *(void **)(v15 + 184);
        }
        ExReleasePushLockSharedEx((PULONG_PTR)(v15 + 8), 0);
        KeLeaveCriticalRegion();
        if ( v14 )
        {
          CoreMsgSend(v14, v17, v18, 408LL);
        }
      }
    }
  }
}
