/*
 * XREFs of ??1AutoPlayTile@@UEAA@XZ @ 0x180106354
 * Callers:
 *     ??_GAutoPlayTile@@UEAAPEAXI@Z @ 0x1800D7690 (--_GAutoPlayTile@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18010DEAC (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 */

void __fastcall AutoPlayTile::~AutoPlayTile(AutoPlayTile *this)
{
  DirectUI::Proxy *v2; // rdi
  __int64 v3; // rcx
  CAutoPlayHandlerChooser *v4; // rcx

  *(_QWORD *)this = &AutoPlayTile::`vftable'{for `DirectUI::TouchButton'};
  v2 = (AutoPlayTile *)((char *)this + 368);
  v3 = *((_QWORD *)this + 50);
  *(_QWORD *)v2 = &AutoPlayTile::`vftable'{for `DirectUI::Proxy'};
  if ( v3 )
    DevCloseObjectQuery();
  v4 = (CAutoPlayHandlerChooser *)*((_QWORD *)this + 51);
  if ( v4 )
    CAutoPlayHandlerChooser::Release(v4);
  CoTaskMemFree(*((LPVOID *)this + 53));
  CoTaskMemFree(*((LPVOID *)this + 52));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 48);
  DirectUI::Proxy::~Proxy(v2);
  DirectUI::TouchButton::~TouchButton(this);
}
