/*
 * XREFs of ?Release@CCommonLayoutDefinition@@UEAAKXZ @ 0x180188270
 * Callers:
 *     CCommonLayoutDefinition_CreateInstance @ 0x1801881B0 (CCommonLayoutDefinition_CreateInstance.c)
 *     ?Release@CCommonLayoutDefinition@@W7EAAKXZ @ 0x180424AD0 (-Release@CCommonLayoutDefinition@@W7EAAKXZ.c)
 *     ?Release@CCommonLayoutDefinition@@WBA@EAAKXZ @ 0x180424AE0 (-Release@CCommonLayoutDefinition@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCommonLayoutDefinition::Release(CCommonLayoutDefinition *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return v1;
}
