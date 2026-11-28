/*
 * XREFs of ?Release@CCommonLayoutModifier@@UEAAKXZ @ 0x1801CFC40
 * Callers:
 *     CCommonLayoutModifier_CreateInstance @ 0x18019BEB0 (CCommonLayoutModifier_CreateInstance.c)
 *     ?Release@CCommonLayoutModifier@@W7EAAKXZ @ 0x180424BB0 (-Release@CCommonLayoutModifier@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCommonLayoutModifier::Release(CCommonLayoutModifier *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return v1;
}
