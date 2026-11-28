/*
 * XREFs of ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18016F960
 * Callers:
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x18016F7A4 (--1CDesktopWallpaper@@QEAA@XZ.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1804C26CC (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopWallpaper::RevokeClassObject(CDesktopWallpaper *this)
{
  HRESULT result; // eax
  DWORD v3; // ecx

  result = 1;
  v3 = *((_DWORD *)this + 173);
  if ( v3 )
  {
    result = CoRevokeClassObject(v3);
    *((_DWORD *)this + 173) = 0;
  }
  return result;
}
