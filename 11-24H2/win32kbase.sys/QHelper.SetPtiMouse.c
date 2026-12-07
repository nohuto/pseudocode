/*
 * XREFs of ?SetPtiMouse@QHelper@@YAXAEBVCInputDest@@@Z
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 * Callees:
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 */

void __fastcall QHelper::SetPtiMouse(QHelper *this, const struct CInputDest *a2)
{
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rax

  if ( *(_DWORD *)this )
  {
    ThreadInfo = CInputDest::GetThreadInfo(this);
    if ( ThreadInfo )
    {
      v5 = *((_QWORD *)ThreadInfo + 59);
    }
    if ( v5 )
    {
      if ( *(_DWORD *)(v4 + 92) != (_DWORD)v3 )
      {
        v6 = *(_QWORD *)(v4 + 80);
        if ( v6 )
        {
          v3 = *(_QWORD *)(v6 + 16);
        }
      }
      *(_QWORD *)(v5 + 112) = v3;
    }
  }
}
