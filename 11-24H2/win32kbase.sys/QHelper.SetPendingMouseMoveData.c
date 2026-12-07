/*
 * XREFs of ?SetPendingMouseMoveData@QHelper@@YAXAEBVCInputDest@@AEAU_PendingMouseMove@@@Z
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 * Callees:
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 */

void __fastcall QHelper::SetPendingMouseMoveData(
        QHelper *this,
        const struct CInputDest *a2,
        struct _PendingMouseMove *a3)
{
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v4; // rdx
  __int64 v5; // r8

  if ( *(_DWORD *)this )
  {
    ThreadInfo = CInputDest::GetThreadInfo(this);
    if ( ThreadInfo )
    {
      v5 = *((_QWORD *)ThreadInfo + 59);
    }
    if ( v5 )
    {
      *(_OWORD *)(v5 + 208) = *(_OWORD *)v4;
      *(_OWORD *)(v5 + 224) = *(_OWORD *)(v4 + 16);
      *(_OWORD *)(v5 + 240) = *(_OWORD *)(v4 + 32);
      *(_OWORD *)(v5 + 256) = *(_OWORD *)(v4 + 48);
      *(_OWORD *)(v5 + 272) = *(_OWORD *)(v4 + 64);
      *(_OWORD *)(v5 + 288) = *(_OWORD *)(v4 + 80);
      *(_QWORD *)(v5 + 304) = *(_QWORD *)(v4 + 96);
    }
  }
}
