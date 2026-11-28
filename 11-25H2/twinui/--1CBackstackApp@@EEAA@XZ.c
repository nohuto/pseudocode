/*
 * XREFs of ??1CBackstackApp@@EEAA@XZ @ 0x180173F78
 * Callers:
 *     ??_ECBackstackApp@@EEAAPEAXI@Z @ 0x180173FB0 (--_ECBackstackApp@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CBackstackApp::~CBackstackApp(CBackstackApp *this)
{
  *(_QWORD *)this = &CBackstackApp::`vftable';
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
