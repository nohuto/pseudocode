/*
 * XREFs of ?RegisterClassObject@CDesktopWallpaper@@QEAAJXZ
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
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
           this + 203);
}
