/*
 * XREFs of ?_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z @ 0x1802AA7DC
 * Callers:
 *     ?_CanDelete@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802AA040 (-_CanDelete@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x1802AA070 (-_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z @ 0x1800C1170 (-SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CheckAttribs(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  int v6; // ebx
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0;
  v9 = 0;
  v8 = 0LL;
  if ( (int)SHGetItemArrayOfSelection(a1, a2, 0, &v8) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v8 + 48LL))(v8, 3LL, 32LL, &v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  LOBYTE(v6) = v9 != 32;
  result = 0LL;
  *a6 = v6;
  return result;
}
