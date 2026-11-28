/*
 * XREFs of ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z @ 0x180216CC8
 * Callers:
 *     ??$try_get_activation_factory@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@winrt@@YA?A_PAEAUhresult_error@0@@Z @ 0x180216C64 (--$try_get_activation_factory@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foun.c)
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1801E1788 (--$get_runtime_activation_factory_impl@$00@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUgu.c)
 *     ??1hresult_error@winrt@@QEAA@XZ @ 0x18022D42C (--1hresult_error@winrt@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z @ 0x180292CC4 (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@im.c)
 *     ??4hresult_error@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x18051EE70 (--4hresult_error@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 */

_QWORD *__fastcall winrt::impl::try_get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v5; // r8
  _QWORD *result; // rax
  int v7; // [rsp+20h] [rbp-58h] BYREF
  int v8; // [rsp+28h] [rbp-50h] BYREF
  __int128 v9; // [rsp+30h] [rbp-48h]
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v11[24]; // [rsp+48h] [rbp-30h] BYREF

  v10 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<1>(
    &v7,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Foundation::IActivationFactory>,
    &v10);
  if ( v7 < 0 )
  {
    v8 = 0;
    v9 = 0LL;
    winrt::hresult_error::hresult_error(v11, (unsigned int)v7, v5, &v8);
    if ( a3 )
      winrt::hresult_error::operator=(a3, v11);
    winrt::hresult_error::~hresult_error((winrt::hresult_error *)v11);
  }
  result = a1;
  *a1 = v10;
  return result;
}
