/*
 * XREFs of ?GetNamedString@?$consume_Windows_Data_Json_IJsonObjectWithDefaultValues@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 * Callers:
 *     _anonymous_namespace_::JsonObjectToGameMruItem
 *     GetStoredEnterprisePinGeneration
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedString(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rcx
  signed int v8; // eax
  __int64 v9; // rdi
  signed int v10; // eax
  __int64 v11; // r8
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-18h] BYREF
  __int128 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+80h] [rbp+20h] BYREF

  v14 = 0LL;
  v7 = *a1;
  if ( v7 )
  {
    v17 = 0LL;
    v8 = (**v7)(v7, &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonObjectWithDefaultValues>, &v17);
    v9 = v17;
    v13 = v17;
  }
  else
  {
    v8 = 0;
    v13 = 0LL;
    v9 = 0LL;
  }
  v15 = 0;
  v16 = 0LL;
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8, &v15, (__int64)a3);
  }
  v15 = 0;
  v16 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, *a3, *a4, &v14);
  if ( v10 < 0 )
  {
    winrt::throw_hresult(v10, &v15, v11);
  }
  if ( v9 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v13);
  }
  *a2 = v14;
  return a2;
}
