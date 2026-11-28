/*
 * XREFs of ??1CBandWorkArea@@MEAA@XZ @ 0x180085F78
 * Callers:
 *     ??_ECBandWorkArea@@MEAAPEAXI@Z @ 0x180085F40 (--_ECBandWorkArea@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ @ 0x180051710 (-InternalRelease@-$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$CDSA_Base@W4ZBID@@@@QEAAHXZ @ 0x180085FE0 (-Destroy@-$CDSA_Base@W4ZBID@@@@QEAAHXZ.c)
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180086014 (--1CGITRegistrationList@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBandWorkArea::~CBandWorkArea(CBandWorkArea *this)
{
  *(_QWORD *)this = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  *((_QWORD *)this + 4) = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  CDSA_Base<enum ZBID>::Destroy((char *)this + 56);
  CGITRegistrationList::~CGITRegistrationList((CBandWorkArea *)((char *)this + 216));
  CGITRegistrationList::~CGITRegistrationList((CBandWorkArea *)((char *)this + 168));
  CGITRegistrationList::~CGITRegistrationList((CBandWorkArea *)((char *)this + 120));
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 3);
}
