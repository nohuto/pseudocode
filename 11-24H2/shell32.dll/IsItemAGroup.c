/*
 * XREFs of ?IsItemAGroup@@YAJPEAUIItem@@@Z
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
