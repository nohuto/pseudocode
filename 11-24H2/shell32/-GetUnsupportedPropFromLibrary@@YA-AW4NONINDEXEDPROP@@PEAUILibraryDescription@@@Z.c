/*
 * XREFs of ?GetUnsupportedPropFromLibrary@@YA?AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z @ 0x1802C8E04
 * Callers:
 *     ?IsBasicLibrary@@YAHPEAUIShellItem@@@Z @ 0x1802C9230 (-IsBasicLibrary@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802A6B90 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802C958C (-IsUnsupportedLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetUnsupportedPropFromLibrary(__int64 *a1)
{
  __int64 v1; // rax
  int v2; // ebx
  unsigned int v4; // edi
  int v5; // esi
  int v6; // r14d
  unsigned int i; // ebp
  __int64 v8; // rax
  int v9; // eax
  int v10; // ecx
  struct ILocationDescription *v12; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-30h] BYREF

  v1 = *a1;
  v2 = 0;
  v4 = 1;
  v13 = 0;
  if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(v1 + 104))(a1, &v13) >= 0 && v13 )
  {
    v5 = 0;
    v6 = 0;
    for ( i = 0; i < v13; ++i )
    {
      v8 = *a1;
      v12 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, struct ILocationDescription **))(v8 + 112))(a1, i, &v12) >= 0 )
      {
        if ( IsAccessibleLibraryLocation(v12) )
        {
          ++v6;
          v9 = IsUnsupportedLocation(v12);
          v10 = v5 + 1;
          if ( !v9 )
            v10 = v5;
          v5 = v10;
        }
        (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    if ( v5 == v6 )
    {
      return 3;
    }
    else
    {
      LOBYTE(v2) = v5 != 0;
      return (unsigned int)(v2 + 1);
    }
  }
  return v4;
}
