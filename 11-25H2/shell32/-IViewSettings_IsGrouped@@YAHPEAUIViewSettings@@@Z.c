/*
 * XREFs of ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x18022A3D0
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180012180 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IViewSettings_IsGrouped(struct IViewSettings *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  GUID rguid1; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+30h] [rbp-18h]

  v1 = 1;
  if ( a1 )
  {
    v5 = 0;
    v2 = *(_QWORD *)a1;
    rguid1 = 0LL;
    (*(void (__fastcall **)(struct IViewSettings *, GUID *, _QWORD))(v2 + 24))(a1, &rguid1, 0LL);
    if ( !v5 )
      return IsEqualGUID(&rguid1, &PKEY_Null.fmtid) == 0;
  }
  return v1;
}
