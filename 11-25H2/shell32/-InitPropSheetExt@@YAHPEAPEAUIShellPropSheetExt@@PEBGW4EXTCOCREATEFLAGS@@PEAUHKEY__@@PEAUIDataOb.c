/*
 * XREFs of ?InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataObject@@@Z @ 0x1802CEBF4
 * Callers:
 *     SHCreatePropSheetExtArrayEx @ 0x1802CEDD0 (SHCreatePropSheetExtArrayEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InitPropSheetExt(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // ebx
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0;
  if ( (int)SHExtCoCreateInstanceString(a2, 0LL, 2LL, &GUID_000214e9_0000_0000_c000_000000000046, a1) >= 0 )
  {
    v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1;
    v10 = 0LL;
    if ( (**v8)(v8, &GUID_000214e8_0000_0000_c000_000000000046, &v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, 0LL, a5, a4) < 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
        *a1 = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  LOBYTE(v7) = *a1 != 0LL;
  return v7;
}
