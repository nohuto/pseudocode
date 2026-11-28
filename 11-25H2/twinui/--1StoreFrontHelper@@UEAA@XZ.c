/*
 * XREFs of ??1StoreFrontHelper@@UEAA@XZ @ 0x1803490A0
 * Callers:
 *     ??_EStoreFrontHelper@@UEAAPEAXI@Z @ 0x180349218 (--_EStoreFrontHelper@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180046A10 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall StoreFrontHelper::~StoreFrontHelper(StoreFrontHelper *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  Concurrency::details::_RefCounter *v3; // rcx

  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 14);
  if ( v2 )
    Concurrency::details::_RefCounter::_Destroy(v2);
  v3 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 13);
  if ( v3 )
    Concurrency::details::_RefCounter::_Destroy(v3);
  *((_DWORD *)this + 25) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>((__int64)this);
}
