/*
 * XREFs of ?GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearchRoot@@PEAUIScope@@PEAH@Z @ 0x18044AA68
 * Callers:
 *     ?GetDefaultItemScopes@@YAJPEAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIShellItem@@PEAUIScope@@PEAH@Z @ 0x18044A66C (-GetDefaultItemScopes@@YAJPEAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIShellI.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetFolderWithSearchRootScopes(unsigned int a1, unsigned int a2, __int64 *a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rax
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h] BYREF

  v5 = *a3;
  v11 = 0LL;
  v12 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64 *, __int64 *))(v5 + 24))(a3, a1, a2, &v11, &v12);
  if ( v7 >= 0 )
  {
    if ( v11 )
    {
      v10 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 64LL))(
             v11,
             0LL,
             &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
             &v10);
      if ( v7 >= 0 )
      {
        v9 = 0LL;
        do
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, GUID *, __int64 *, _QWORD))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 1LL,
                 &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                 &v9,
                 0LL) )
          {
            break;
          }
          v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, v9);
          if ( v7 >= 0 )
            ++*a5;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        while ( v7 >= 0 );
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    SafeRelease<IViewSettings>(&v12);
  }
  return (unsigned int)v7;
}
