/*
 * XREFs of GetStoredEnterprisePinGeneration
 * Callers:
 *     ShouldAddEnterprisePinToOutput
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ??D?$fast_iterator@UJsonArray@Json@Data@Windows@winrt@@@impl@winrt@@QEBA?AUIJsonValue@Json@Data@Windows@2@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Data@?$consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetNamedNumber@?$consume_Windows_Data_Json_IJsonObjectWithDefaultValues@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@N@Z
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObjectWithDefaultValues@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetStoredEnterprisePinGeneration(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, void *, __int64 *),
        char *a3)
{
  int v5; // edi
  int v6; // esi
  signed int v7; // eax
  __int64 v8; // r8
  int NamedNumber; // eax
  __int64 (__fastcall ***v11)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-69h] BYREF
  signed int v12; // [rsp+28h] [rbp-61h] BYREF
  __int64 (__fastcall ****v13)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-59h] BYREF
  int v14; // [rsp+38h] [rbp-51h]
  __int64 v15; // [rsp+40h] [rbp-49h] BYREF
  __int128 v16; // [rsp+48h] [rbp-41h]
  _QWORD v17[4]; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v18[4]; // [rsp+80h] [rbp-9h] BYREF
  int v19; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+1Fh] BYREF
  volatile signed __int32 *v21; // [rsp+B0h] [rbp+27h] BYREF

  v13 = a2;
  v5 = 0;
  v14 = 0;
  v6 = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(
         a2,
         (__int64)a2,
         (__int64)a3);
  while ( v5 != v6 )
  {
    winrt::impl::fast_iterator<winrt::Windows::Data::Json::JsonArray>::operator*((__int64)&v13, (winrt *)&v20);
    v19 = 0;
    LODWORD(v15) = 0;
    v16 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 48LL))(v20, &v19);
    winrt::check_hresult(&v12, v7, (unsigned int *)&v15);
    if ( v19 == 5 )
    {
      winrt::impl::consume_Windows_Internal_ComposableShell_Multitasking_ISwitchItem<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem>::Data(
        &v20,
        &v11);
      winrt::param::hstring::hstring((winrt::param::hstring *)&v15, &pvData);
      winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"appId");
      winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedString(
        &v11,
        &v21,
        v17,
        &v15);
      if ( winrt::operator==((__int64 *)&v21, a3) )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v18, L"pinGeneration");
        NamedNumber = (int)winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedNumber(
                             &v11,
                             v18,
                             v8);
        if ( NamedNumber > -1 )
        {
          *(_DWORD *)a1 = NamedNumber;
          *(_BYTE *)(a1 + 4) = 1;
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
          return a1;
        }
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v11);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
    v14 = ++v5;
  }
  *(_BYTE *)(a1 + 4) = 0;
  return a1;
}
