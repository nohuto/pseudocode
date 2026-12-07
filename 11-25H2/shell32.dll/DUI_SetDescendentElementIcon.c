/*
 * XREFs of ?DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z
 * Callers:
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ
 * Callees:
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z
 */

__int64 __fastcall DUI_SetDescendentElementIcon(__int64 a1, __int64 a2, HICON a3)
{
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax

  v5 = StrToID((__int64)L"ActionButtonIcon");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
  {
    return DUI_SetElementIcon(Descendent, (__int64)a3, 1);
  }
  DestroyIcon(a3);
  return 2147500037LL;
}
