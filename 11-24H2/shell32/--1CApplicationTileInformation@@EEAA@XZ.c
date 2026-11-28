/*
 * XREFs of ??1CApplicationTileInformation@@EEAA@XZ @ 0x1803494A0
 * Callers:
 *     ??_GCApplicationTileInformation@@EEAAPEAXI@Z @ 0x180349590 (--_GCApplicationTileInformation@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18019B990 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CApplicationTileInformation::~CApplicationTileInformation(CApplicationTileInformation *this)
{
  *(_QWORD *)this = &CApplicationTileInformation::`vftable';
  *((_QWORD *)this + 1) = &CApplicationTileInformation::`vftable'{for `IApplicationTileInformationPriv'};
  *((_QWORD *)this + 2) = &CApplicationTileInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewManifestInformation,IPersist,IPersistStream>'};
  *((_QWORD *)this + 3) = &CApplicationTileInformation::`vftable'{for `IPersist'};
  *((_QWORD *)this + 4) = &CApplicationTileInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistStream>'};
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)this + 11);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)this + 9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 6);
  *((_DWORD *)this + 11) = -1073741823;
}
