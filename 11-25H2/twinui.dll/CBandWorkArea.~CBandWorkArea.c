/*
 * XREFs of ??1CBandWorkArea@@MEAA@XZ
 * Callers:
 *     ??_ECBandWorkArea@@MEAAPEAXI@Z
 * Callees:
 *     ??1CGITRegistrationList@@QEAA@XZ
 *     ?Destroy@?$CDSA_Base@W4ZBID@@@@QEAAHXZ
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBandWorkArea::~CBandWorkArea(CBandWorkArea *this)
{
  volatile int *v2; // rdx

  *(_QWORD *)this = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  *((_QWORD *)this + 4) = &CBandWorkArea::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBandWorkArea>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IBandWorkArea>>'};
  CDSA_Base<enum ZBID>::Destroy((struct _DSA **)this + 7);
  CGITRegistrationList::~CGITRegistrationList((CBandWorkArea *)((char *)this + 216));
  CGITRegistrationList::~CGITRegistrationList((CBandWorkArea *)((char *)this + 168));
  CGITRegistrationList::~CGITRegistrationList((CBandWorkArea *)((char *)this + 120));
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 3, v2);
}
