/*
 * XREFs of ?FindPackagesForUserWithPackageTypes@?$consume_Windows_Management_Deployment_IPackageManager2@UPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0AEBW4PackageTypes@Deployment@Management@Windows@3@@Z
 * Callers:
 *     ?ShouldBackupPackage@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEAUPackageId@ApplicationModel@56@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Management_Deployment_IPackageManager2<winrt::Windows::Management::Deployment::PackageManager>::FindPackagesForUserWithPackageTypes(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned int *a5)
{
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rcx
  signed int v9; // eax
  __int64 v10; // rdi
  signed int v11; // eax
  __int64 v12; // r8
  __int64 v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-18h] BYREF
  __int128 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+80h] [rbp+20h] BYREF

  v15 = 0LL;
  v8 = *a1;
  if ( v8 )
  {
    v18 = 0LL;
    v9 = (**v8)(v8, &winrt::impl::guid_v<winrt::Windows::Management::Deployment::IPackageManager2>, &v18);
    v10 = v18;
    v14 = v18;
  }
  else
  {
    v9 = 0;
    v14 = 0LL;
    v10 = 0LL;
  }
  v16 = 0;
  v17 = 0LL;
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9, &v16, (__int64)a3);
  }
  v16 = 0;
  v17 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v10 + 112LL))(
          v10,
          *a3,
          *a4,
          *a5,
          &v15);
  if ( v11 < 0 )
  {
    winrt::throw_hresult(v11, &v16, v12);
  }
  if ( v10 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v14);
  }
  *a2 = v15;
  return a2;
}
