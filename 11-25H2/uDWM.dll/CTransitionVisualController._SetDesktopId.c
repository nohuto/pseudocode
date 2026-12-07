/*
 * XREFs of ?_SetDesktopId@CTransitionVisualController@@IEAAJ_K@Z
 * Callers:
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopSnapshotComponent@CTransitionVisualController@@QEAAJW4DWMTRANSITION_TARGET@@AEBUtagRECT@@PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTransitionVisualController::_SetDesktopId(CTransitionVisualController *this, __int64 a2)
{
  DWORD v2; // ebx
  signed __int32 LastError; // eax
  unsigned int v7; // [rsp+20h] [rbp-18h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v8 = 0LL;
  if ( *((_QWORD *)this + 12) != -1LL )
  {
    if ( *((_QWORD *)this + 12) == a2 )
    {
      return v2;
    }
    v7 = 3010;
LABEL_7:
    v2 = -2003304443;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      0x88980005,
      v7,
      0LL);
    return v2;
  }
  SetLastError(0);
  if ( (unsigned int)GetDesktopID(1LL, (__int64)&v8) )
  {
    if ( v8 == a2 )
    {
      *((_QWORD *)this + 12) = a2;
      return v2;
    }
    v7 = 3004;
    goto LABEL_7;
  }
  LastError = GetLastError();
  v2 = LastError;
  if ( LastError > 0 )
  {
    v2 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( (v2 & 0x80000000) == 0 )
  {
    v2 = -2003304445;
  }
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
    2LL,
    v2,
    0xBB3u,
    0LL);
  return v2;
}
