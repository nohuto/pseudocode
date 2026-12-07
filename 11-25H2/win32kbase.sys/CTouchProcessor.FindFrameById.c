/*
 * XREFs of ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 * Callers:
 *     ?FindAndReferenceFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetMagnificationFeedbackInfo@CTouchProcessor@@QEAAJPEAUtagTHREADINFO@@GPEAUtagMAGNIFICATION_FEEDBACK_INFO@@PEAUtagPOINT@@2@Z
 *     ?GetPointerData@CTouchProcessor@@QEAAH_KKIPEAUtagPOINTER_INFO@@@Z
 *     ?GetPointerDataQPCTimeList@CTouchProcessor@@QEAAH_KIPEA_KPEAH@Z
 *     ?GetPointerDataTimes@CTouchProcessor@@QEAAH_KIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?GetPointerDataWithHistory@CTouchProcessor@@QEAAH_KKKPEAIPEAE@Z
 *     ?GetPointerFrameDataWithHistory@CTouchProcessor@@QEAAH_KKHKPEAI1PEAE@Z
 *     ?GetPointerInfo@CTouchProcessor@@QEAAPEBUtagPOINTER_INFO@@_K@Z
 *     ?GetPointerRawDataWithHistory@CTouchProcessor@@QEAAH_KIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 *     ?IsPointerMsgRedirected@CTouchProcessor@@QEAAH_KPEAH@Z
 *     ?PrepareMakePointerMessage@CTouchProcessor@@QEAAPEBUtagPOINTER_INFO@@_KPEAUtagPOINT@@PEAH22@Z
 *     ?SetPointerInfoNodeMessagePosted@CTouchProcessor@@IEAAH_KIH@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

_QWORD *__fastcall CTouchProcessor::FindFrameById(__int64 a1, int a2, int a3)
{
  _QWORD **v3; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // edx

  v3 = (_QWORD **)(a1 + 48);
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)(a1 + 32)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7996);
  }
  v6 = *v3;
  if ( *v3 == v3 )
  {
    return 0LL;
  }
  do
  {
    v7 = v6 - 1;
    v8 = *((_DWORD *)v6 + 8);
    if ( v8 == a2 )
    {
      break;
    }
    v6 = (_QWORD *)*v6;
  }
  while ( v6 != v3 );
  if ( v6 == v3 )
  {
    return 0LL;
  }
  if ( v8 != a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8022);
  }
  if ( *((_DWORD *)v7 + 56) != a3 )
  {
    return 0LL;
  }
  return v7;
}
