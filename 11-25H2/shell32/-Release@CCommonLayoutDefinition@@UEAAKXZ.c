/*
 * XREFs of ?Release@CCommonLayoutDefinition@@UEAAKXZ @ 0x180180990
 * Callers:
 *     CCommonLayoutDefinition_CreateInstance @ 0x1801808D0 (CCommonLayoutDefinition_CreateInstance.c)
 *     ?Release@CCommonLayoutDefinition@@W7EAAKXZ @ 0x18042CF50 (-Release@CCommonLayoutDefinition@@W7EAAKXZ.c)
 *     ?Release@CCommonLayoutDefinition@@WBA@EAAKXZ @ 0x18042CF60 (-Release@CCommonLayoutDefinition@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCommonLayoutDefinition::Release(CCommonLayoutDefinition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return v1;
}
