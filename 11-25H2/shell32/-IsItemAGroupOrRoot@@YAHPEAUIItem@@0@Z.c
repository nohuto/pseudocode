/*
 * XREFs of ?IsItemAGroupOrRoot@@YAHPEAUIItem@@0@Z @ 0x1802E8DF4
 * Callers:
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802EA140 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall IsItemAGroupOrRoot(struct IItem *a1, struct IItem *a2)
{
  BOOL pfRet; // [rsp+30h] [rbp-38h] BYREF
  int v4; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  pfRet = 0;
  v4 = 0;
  memset(&propvarIn, 0, sizeof(propvarIn));
  (*(void (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, int *))(*(_QWORD *)a1 + 24LL))(
    a1,
    1LL,
    &PKEY_IsGroup,
    &propvarIn,
    &v4);
  PropVariantToBoolean(&propvarIn, &pfRet);
  PropVariantClear(&propvarIn);
  return pfRet;
}
