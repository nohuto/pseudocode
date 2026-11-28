/*
 * XREFs of ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x180070510
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x18006F74C (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18006FAD0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     <none>
 */

HWND __fastcall HasWindowTopmostOwner(HWND hWnd)
{
  HWND result; // rax

  while ( 1 )
  {
    result = GetWindow(hWnd, 4u);
    hWnd = result;
    if ( !result )
      break;
    if ( (GetWindowLongW(result, -20) & 8) != 0 )
      return (HWND)1;
  }
  return result;
}
