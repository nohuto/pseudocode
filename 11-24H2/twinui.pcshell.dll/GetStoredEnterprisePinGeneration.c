/*
 * XREFs of GetStoredEnterprisePinGeneration
 * Callers:
 *     ShouldAddEnterprisePinToOutput
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ??D?$fast_iterator@UJsonArray@Json@Data@Windows@winrt@@@impl@winrt@@QEBA?AUIJsonValue@Json@Data@Windows@2@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowEnterpriseUnpin@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Data@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetNamedNumber@?$consume_Windows_Data_Json_IJsonObjectWithDefaultValues@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@N@Z
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObjectWithDefaultValues@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ
 *     ?ValueType@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetStoredEnterprisePinGeneration(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, void *, __int64 *),
        char *a3)
{
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // ebx
  __int64 v10; // r8
  int NamedNumber; // eax
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-59h] BYREF
  __int64 (__fastcall ****v14)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-51h] BYREF
  int v15; // [rsp+30h] [rbp-49h]
  _QWORD v16[4]; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v17[4]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v18[4]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v19; // [rsp+98h] [rbp+1Fh] BYREF
  volatile signed __int32 *v20; // [rsp+A0h] [rbp+27h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl);
  v14 = a2;
  v6 = 0;
  v15 = 0;
  v9 = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(
         a2,
         v7,
         v8);
  while ( v6 != v9 )
  {
    winrt::impl::fast_iterator<winrt::Windows::Data::Json::JsonArray>::operator*((__int64)&v14, (winrt *)&v19);
    if ( (unsigned int)winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::ValueType(&v19) == 5 )
    {
      winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::Data(
        &v19,
        &v13);
      winrt::param::hstring::hstring((winrt::param::hstring *)v16, &pvData);
      winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"appId");
      winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedString(
        &v13,
        &v20,
        v17,
        v16);
      if ( winrt::operator==((__int64 *)&v20, a3) )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"pinGeneration");
        NamedNumber = (int)winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedNumber(
                             &v13,
                             v18,
                             v10);
        if ( NamedNumber > -1 )
        {
          *(_DWORD *)a1 = NamedNumber;
          *(_BYTE *)(a1 + 4) = 1;
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
          return a1;
        }
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
    v15 = ++v6;
  }
  *(_BYTE *)(a1 + 4) = 0;
  return a1;
}
