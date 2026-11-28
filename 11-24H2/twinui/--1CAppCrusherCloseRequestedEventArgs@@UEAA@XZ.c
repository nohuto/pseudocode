/*
 * XREFs of ??1CAppCrusherCloseRequestedEventArgs@@UEAA@XZ @ 0x180146FCC
 * Callers:
 *     ??_GCAppCrusherCloseRequestedEventArgs@@UEAAPEAXI@Z @ 0x180147590 (--_GCAppCrusherCloseRequestedEventArgs@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ @ 0x180051710 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CAppCrusherCloseRequestedEventArgs::~CAppCrusherCloseRequestedEventArgs(
        CAppCrusherCloseRequestedEventArgs *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 4);
}
