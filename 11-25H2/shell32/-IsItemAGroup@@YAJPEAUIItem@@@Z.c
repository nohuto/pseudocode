/*
 * XREFs of ?IsItemAGroup@@YAJPEAUIItem@@@Z @ 0x180335064
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803359A0 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x180338180 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x18033B638 (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsItemAGroup(struct IItem *a1)
{
  __int64 result; // rax
  BOOL v2; // ebx
  int v3; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  memset(&propvarIn, 0, sizeof(propvarIn));
  result = (*(__int64 (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, int *))(*(_QWORD *)a1 + 24LL))(
             a1,
             1LL,
             &PKEY_IsGroup,
             &propvarIn,
             &v3);
  if ( (int)result >= 0 )
  {
    v2 = PropVariantToBooleanWithDefault(&propvarIn, 0);
    PropVariantClear(&propvarIn);
    return !v2;
  }
  return result;
}
