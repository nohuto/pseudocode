/*
 * XREFs of ?OnSettingsUpdated@CWindowIconic@@QEAAJK_N@Z
 * Callers:
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnColorizationUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnSettingsUpdated@CTopLevelWindow@@QEAAXK@Z
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 */

__int64 __fastcall CWindowIconic::OnSettingsUpdated(CTopLevelWindow **this, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx

  CTopLevelWindow::OnSettingsUpdated(this[11], a2);
  if ( (a2 & 0x10) != 0 )
  {
    CWindowIconic::OnColorizationUpdated((CWindowIconic *)this, 0);
  }
  v6 = CContainerVisual::RenderRecursive((CVisualProxy **)this[11], v4, v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x29Eu, 0LL);
  }
  return v7;
}
