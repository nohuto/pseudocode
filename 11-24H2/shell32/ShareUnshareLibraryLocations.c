/*
 * XREFs of ShareUnshareLibraryLocations @ 0x180522E98
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x180521068 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShareUnshareLibraryLocations(__int64 a1, int a2, IShellItem *a3, __int64 *a4)
{
  __int64 v4; // rax
  HRESULT v8; // ebx
  void *v10; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF
  int v12; // [rsp+40h] [rbp-28h] BYREF

  v4 = *a4;
  v12 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64 *, int *))(v4 + 56))(a4, &v12);
  if ( v8 >= 0 )
  {
    if ( v12 )
    {
      ppv = 0LL;
      v8 = SHCreateShellItemArrayFromShellItem(a3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
      if ( v8 >= 0 )
      {
        v10 = 0LL;
        v8 = SHCoCreateInstance(
               0LL,
               &CLSID_SharingConfigurationManager,
               0LL,
               &GUID_14aa4ab8_abe3_4a07_a290_1d5dccdd2fc2,
               &v10);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, __int64 *, int))(*(_QWORD *)v10 + 72LL))(
                 v10,
                 0LL,
                 ppv,
                 a4,
                 a2);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v8;
}
