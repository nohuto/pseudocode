/*
 * XREFs of ?RegisterClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x1804FE7B0
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180107354 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopWallpaper::RegisterClassObject(DWORD *this)
{
  return CoRegisterClassObject(
           &CLSID_DesktopWallpaper,
           (LPUNKNOWN)((unsigned __int64)(this + 4) & -(__int64)(this != 0LL)),
           4u,
           1u,
           this + 173);
}
