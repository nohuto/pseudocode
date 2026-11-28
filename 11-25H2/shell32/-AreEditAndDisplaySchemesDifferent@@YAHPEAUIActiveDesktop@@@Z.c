/*
 * XREFs of ?AreEditAndDisplaySchemesDifferent@@YAHPEAUIActiveDesktop@@@Z @ 0x1804F0128
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x180517AD0 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall AreEditAndDisplaySchemesDifferent(struct IActiveDesktop *a1)
{
  BOOL v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-D0h] BYREF
  int v4; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz2[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR psz1[264]; // [rsp+250h] [rbp+150h] BYREF

  v1 = 0;
  v3 = 0LL;
  if ( (**(int (__fastcall ***)(struct IActiveDesktop *, GUID *, __int64 *))g_pActiveDeskAdv)(
         g_pActiveDeskAdv,
         &GUID_52502ee0_ec80_11d0_89ab_00c04fc2972d,
         &v3) >= 0 )
  {
    v4 = 260;
    if ( (*(int (__fastcall **)(__int64, WCHAR *, int *, __int64))(*(_QWORD *)v3 + 48LL))(v3, psz2, &v4, 10LL) >= 0 )
    {
      v4 = 260;
      if ( (*(int (__fastcall **)(__int64, WCHAR *, int *, __int64))(*(_QWORD *)v3 + 48LL))(v3, psz1, &v4, 9LL) >= 0 )
        v1 = StrCmpW(psz1, psz2) != 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
