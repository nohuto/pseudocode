/*
 * XREFs of ?GetNamedNumber@?$consume_Windows_Data_Json_IJsonObjectWithDefaultValues@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@N@Z
 * Callers:
 *     GetStoredEnterprisePinGeneration
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
double __fastcall winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedNumber(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        __int64 a3)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rcx
  signed int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // r8
  signed int v8; // eax
  signed int v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-38h] BYREF
  __int128 v14; // [rsp+50h] [rbp-30h]
  double v15; // [rsp+60h] [rbp-20h] BYREF

  v15 = 0.0;
  v4 = *a1;
  if ( v4 )
  {
    v11 = 0LL;
    v5 = (**v4)(v4, &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonObjectWithDefaultValues>, &v11);
    v6 = v11;
    v12 = v11;
  }
  else
  {
    v5 = 0;
    v12 = 0LL;
    v6 = 0LL;
  }
  v13 = 0;
  v14 = 0LL;
  winrt::check_hresult(&v10, v5, &v13);
  v13 = 0;
  v14 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, double *))(*(_QWORD *)v6 + 80LL))(v6, *a2, v7, &v15);
  winrt::check_hresult(&v10, v8, &v13);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
  return v15;
}
