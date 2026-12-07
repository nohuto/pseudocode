/*
 * XREFs of ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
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
    {
      break;
    }
    if ( (GetWindowLongW(result, -20) & 8) != 0 )
    {
      return (HWND)1;
    }
  }
  return result;
}
