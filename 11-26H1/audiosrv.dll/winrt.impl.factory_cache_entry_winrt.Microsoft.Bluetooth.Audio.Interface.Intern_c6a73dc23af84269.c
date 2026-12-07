/*
 * XREFs of ??$call@P6A?AUBluetoothAudioSharingController@Internal@Interface@Audio@Bluetooth@Microsoft@winrt@@AEBUIBluetoothAudioSharingControllerStatics@234567@@Z@?$factory_cache_entry@UBluetoothAudioSharingController@Internal@Interface@Audio@Bluetooth@Microsoft@winrt@@UIBluetoothAudioSharingControllerStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AUBluetoothAudioSharingController@Internal@Interface@Audio@Bluetooth@Microsoft@2@AEBUIBluetoothAudioSharingControllerStatics@456782@@Z@Z
 * Callers:
 *     ?CreateDefault@BluetoothAudioSharingController@Internal@Interface@Audio@Bluetooth@Microsoft@winrt@@SA@XZ
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1?$IVectorView@Uguid@winrt@@@Collections@Foundation@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Microsoft::Bluetooth::Audio::Interface::Internal::BluetoothAudioSharingController,winrt::Microsoft::Bluetooth::Audio::Interface::Internal::IBluetoothAudioSharingControllerStatics>::call<winrt::Microsoft::Bluetooth::Audio::Interface::Internal::BluetoothAudioSharingController (*)(winrt::Microsoft::Bluetooth::Audio::Interface::Internal::IBluetoothAudioSharingControllerStatics const &)>(
        __int64 *a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 *v5; // rax
  char v6; // di
  __int64 v8[2]; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h]
  __int64 v11[4]; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v12; // [rsp+90h] [rbp+20h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+38h] BYREF

  v12 = a1;
  v8[0] = (__int64)L"Microsoft.Bluetooth.Audio.Interface.Internal.BluetoothAudioSharingController";
  v8[1] = 76LL;
  winrt::param::hstring::hstring((__int64)v11, v8);
  v8[0] = 0LL;
  v9 = 0;
  v10 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v12,
    v11,
    (__int64)&winrt::impl::guid_v<winrt::Microsoft::Bluetooth::Audio::Interface::Internal::IBluetoothAudioSharingControllerStatics>,
    (__int64)v8);
  winrt::check_hresult((signed int *)&v12, (signed int)v12, &v9);
  v13 = v8[0];
  v12 = 0LL;
  if ( !v8[0] )
  {
    v5 = 0LL;
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  (**(void (__fastcall ***)(__int64, __int64 *, __int64 **))v8[0])(
    v8[0],
    &winrt::impl::guid_v<winrt::impl::IAgileObject>,
    &v12);
  v5 = v12;
  if ( !v12 )
  {
    goto LABEL_3;
  }
  v6 = 1;
LABEL_4:
  if ( v5 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v12);
  }
  if ( v6 )
  {
    v12 = &qword_1801E9CF8;
    _InterlockedIncrement64(&qword_1801E9CF8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Microsoft::Bluetooth::Audio::Interface::Internal::BluetoothAudioSharingController,winrt::Microsoft::Bluetooth::Audio::Interface::Internal::IBluetoothAudioSharingControllerStatics>,
            v13,
            0LL) )
    {
      v13 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Microsoft::Bluetooth::Audio::Interface::Internal::BluetoothAudioSharingController,winrt::Microsoft::Bluetooth::Audio::Interface::Internal::IBluetoothAudioSharingControllerStatics>);
    _InterlockedDecrement64(&qword_1801E9CF8);
  }
  else
  {
    (*a3)(a2, &v13);
  }
  winrt::Windows::Foundation::Collections::IVectorView<winrt::guid>::~IVectorView<winrt::guid>(&v13);
  return a2;
}
