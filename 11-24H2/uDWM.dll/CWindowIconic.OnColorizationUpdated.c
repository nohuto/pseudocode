/*
 * XREFs of ?OnColorizationUpdated@CWindowIconic@@QEAAJ_N@Z
 * Callers:
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 *     ?OnSettingsUpdated@CWindowIconic@@QEAAJK_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnColorizationUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 */

__int64 __fastcall CWindowIconic::OnColorizationUpdated(CWindowIconic *this, char a2)
{
  unsigned __int32 v4; // edi
  signed __int32 v5; // eax

  v4 = 0;
  *(_BYTE *)(*((_QWORD *)this + 10) + 737LL) ^= (*(_BYTE *)(*((_QWORD *)this + 9) + 737LL) ^ *(_BYTE *)(*((_QWORD *)this + 10) + 737LL)) & 0x40;
  CTopLevelWindow::OnColorizationUpdated(*((CTopLevelWindow **)this + 11));
  if ( a2 )
  {
    v5 = CContainerVisual::RenderRecursive(*((CContainerVisual **)this + 11));
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x203u, 0LL);
    }
  }
  return v4;
}
