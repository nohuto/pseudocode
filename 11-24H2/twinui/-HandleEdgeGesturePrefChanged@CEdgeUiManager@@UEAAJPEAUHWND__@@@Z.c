/*
 * XREFs of ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x1801D4F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18000F4D4 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     s_ShouldDisableTouchWhenFullscreen @ 0x18005AF90 (s_ShouldDisableTouchWhenFullscreen.c)
 */

__int64 __fastcall CEdgeUiManager::HandleEdgeGesturePrefChanged(
        CEdgeUiManager *this,
        HWND a2,
        __int64 a3,
        const char *a4)
{
  char ShouldDisableTouchWhenFullscreen; // bl
  char v6; // si
  char *v7; // rcx
  unsigned int v8; // edx

  ShouldDisableTouchWhenFullscreen = 0;
  if ( !a2 )
  {
    v7 = (char *)this - 144;
    v8 = 8;
    goto LABEL_7;
  }
  v6 = *((_BYTE *)this + 111);
  if ( *((_BYTE *)this + 108) )
    ShouldDisableTouchWhenFullscreen = s_ShouldDisableTouchWhenFullscreen(a2);
  *((_BYTE *)this + 111) = ShouldDisableTouchWhenFullscreen;
  if ( ShouldDisableTouchWhenFullscreen != v6 )
  {
    v7 = (char *)this - 144;
    v8 = 7;
LABEL_7:
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)v7, v8, a3, a4);
  }
  return 0LL;
}
