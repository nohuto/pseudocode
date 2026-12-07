/*
 * XREFs of ?OnClipUpdated@CTopLevelWindow@@QEAAJXZ
 * Callers:
 *     ?ClipChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnBlurBehindUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?SetClipRegion@CAccent@@QEAAXPEAVCBaseGeometryProxy@@@Z
 *     ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJ_N@Z
 */

__int64 __fastcall CTopLevelWindow::OnClipUpdated(CBaseObject ***this)
{
  CBaseObject **v2; // rcx
  signed __int32 updated; // eax
  unsigned __int32 v4; // ebx
  CBaseObject **v6; // rdx

  if ( (*((_BYTE *)this[89] + 737) & 4) != 0 )
  {
    CTopLevelWindow::OnBlurBehindUpdated((CTopLevelWindow *)this);
  }
  v2 = this[32];
  if ( v2 )
  {
    v6 = this[89];
    if ( (*((_BYTE *)v6 + 172) & 0x10) != 0 )
    {
      CAccent::SetClipRegion(v2, v6[53]);
    }
  }
  updated = CTopLevelWindow::UpdateRemoteAppRenderTargetOpacity((CTopLevelWindow *)this, 1);
  v4 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x775u, 0LL);
  }
  return v4;
}
