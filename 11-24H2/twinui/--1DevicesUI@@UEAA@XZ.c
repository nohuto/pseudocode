/*
 * XREFs of ??1DevicesUI@@UEAA@XZ @ 0x1803AE368
 * Callers:
 *     ??_GDevicesUI@@UEAAPEAXI@Z @ 0x1803AE460 (--_GDevicesUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180019478 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180250E00 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??1CCollapsibleDeviceList@@QEAA@XZ @ 0x1803AE338 (--1CCollapsibleDeviceList@@QEAA@XZ.c)
 */

void __fastcall DevicesUI::~DevicesUI(DevicesUI *this)
{
  CCollapsibleDeviceList *v1; // rdi

  v1 = (CCollapsibleDeviceList *)*((_QWORD *)this + 56);
  *(_QWORD *)this = &DevicesUI::`vftable'{for `FlowUIBase'};
  *((_QWORD *)this + 55) = &DevicesUI::`vftable'{for `IDeviceElementNotify'};
  if ( v1 )
  {
    CCollapsibleDeviceList::~CCollapsibleDeviceList(v1);
    operator delete(v1, (const struct std::nothrow_t *)0x268);
    *((_QWORD *)this + 56) = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 760);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 94);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 93);
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((void ***)this + 92);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 90);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 89);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 88);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 87);
  FlowUIBase::~FlowUIBase(this);
}
