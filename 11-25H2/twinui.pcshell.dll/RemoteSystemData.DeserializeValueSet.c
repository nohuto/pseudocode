/*
 * XREFs of ?DeserializeValueSet@RemoteSystemData@@YA?AUValueSet@Collections@Foundation@Windows@winrt@@PEBXI@Z
 * Callers:
 *     ?GetDataFromFileMappings@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@RemoteSystemData@@AEBUWindowId@UI@56@@Z
 * Callees:
 *     ??$ActivateInstance@UDataWriter@Streams@Storage@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUDataWriter@Streams@Storage@23@XZ
 *     ??$call@P6A?AUDataWriter@Streams@Storage@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UDataWriter@Streams@Storage@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUDataWriter@Streams@Storage@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z
 *     ??0ValueSet@Collections@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 (__fastcall ***__fastcall RemoteSystemData::DeserializeValueSet(
        __int64 (__fastcall ***a1)(__int64 a1, __int64 *a2, __int64 *a3),
        __int64 a2,
        unsigned int a3))(__int64 a1, __int64 *a2, __int64 *a3)
{
  signed int v6; // eax
  signed int v7; // eax
  void (__fastcall *v8)(__int64, __int64 *); // rbx
  struct IUnknown *v9; // rdx
  void **v10; // rax
  signed int PropertySetSerializer; // eax
  signed int v12; // eax
  signed int v14; // [rsp+24h] [rbp-44h] BYREF
  struct IUnknown v15; // [rsp+28h] [rbp-40h] BYREF
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  void (__fastcall *v17[2])(__int64, __int64 *); // [rsp+38h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-20h] BYREF
  __int128 v19; // [rsp+50h] [rbp-18h]
  void (__fastcall *v20)(__int64, __int64 *); // [rsp+A8h] [rbp+40h] BYREF
  signed int v21; // [rsp+B0h] [rbp+48h] BYREF
  signed int v22; // [rsp+B8h] [rbp+50h] BYREF

  v17[1] = (void (__fastcall *)(__int64, __int64 *))&qword_18095D048;
  _InterlockedAdd64(&qword_18095D048, 1uLL);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::Streams::DataWriter,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Storage::Streams::DataWriter>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::Streams::DataWriter,winrt::Windows::Foundation::IActivationFactory>,
      &v15);
    _InterlockedDecrement64(&qword_18095D048);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095D048);
    v17[0] = (void (__fastcall *)(__int64, __int64 *))_lambda_8441d61fff3622fd578730ad9b988339_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Storage::Streams::DataWriter,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Storage::Streams::DataWriter (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      a1,
      (__int64)&v15,
      v17);
  }
  v18 = 0;
  v19 = 0LL;
  if ( !a3 )
  {
    a2 = 1LL;
  }
  v6 = (*((__int64 (__fastcall **)(IUnknownVtbl *, _QWORD, __int64))v15.lpVtbl->QueryInterface + 12))(
         v15.lpVtbl,
         a3,
         a2);
  winrt::check_hresult(&v21, v6, &v18);
  v17[0] = 0LL;
  v18 = 0;
  v19 = 0LL;
  v7 = (*((__int64 (__fastcall **)(IUnknownVtbl *, _QWORD))v15.lpVtbl->QueryInterface + 31))(v15.lpVtbl, v17);
  winrt::check_hresult((signed int *)&v20, v7, &v18);
  v8 = v17[0];
  v20 = v17[0];
  v16 = 0LL;
  v18 = 0;
  v19 = 0LL;
  v10 = winrt::put_abi((winrt *)&v16, v9);
  PropertySetSerializer = RoCreatePropertySetSerializer((__int64)v10);
  winrt::check_hresult(&v22, PropertySetSerializer, &v18);
  winrt::Windows::Foundation::Collections::ValueSet::ValueSet((winrt::Windows::Foundation::Collections::ValueSet *)a1);
  v18 = 0;
  v19 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, void (__fastcall *)(__int64, __int64 *)))(*(_QWORD *)v16 + 56LL))(
          v16,
          *a1,
          v8);
  winrt::check_hresult(&v14, v12, &v18);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
  return a1;
}
