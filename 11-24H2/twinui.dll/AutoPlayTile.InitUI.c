/*
 * XREFs of ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z
 * Callers:
 *     ?_Init@AutoPlayTile@@AEAAJPEAUIAutoplayHandler@@PEBG@Z
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z
 * Callees:
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z
 *     ?_InitializeColor@AutoPlayTile@@AEAAJXZ
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z
 */

__int64 __fastcall AutoPlayTile::InitUI(
        AutoPlayTile *this,
        char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned __int16 v8; // ax
  __int64 Descendent; // rbp
  AutoPlayTile *v10; // rcx
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-28h]
  HBITMAP v14; // [rsp+30h] [rbp-18h] BYREF

  v8 = StrToID((__int64)L"eIcon");
  v14 = 0LL;
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
  if ( (int)AutoPlayTile::_GetIconFromPath(v10, a2, &v14) >= 0 )
  {
    DUI_SetElementBitmap(Descendent, (__int64)v14, 2, 0xFFFFFFFF, v13, 1);
  }
  result = DUI_SetDescendentElementText(this, L"eAction", a3, 0LL);
  if ( (int)result >= 0 )
  {
    if ( !a4 || (result = DUI_SetDescendentElementText(this, L"eProvider", a4, 0LL), (int)result >= 0) )
    {
      result = AutoPlayTile::_InitializeColor(this);
      if ( (int)result >= 0 )
      {
        LOBYTE(v12) = 1;
        return DirectUI::TouchButton::SetHandleEnter((__int64)this, v12);
      }
    }
  }
  return result;
}
