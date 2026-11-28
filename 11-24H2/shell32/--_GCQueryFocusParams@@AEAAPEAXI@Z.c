/*
 * XREFs of ??_GCQueryFocusParams@@AEAAPEAXI@Z @ 0x180435FE0
 * Callers:
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z @ 0x18022E22C (-CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CQueryFocusParams@@UEAAKXZ @ 0x180230880 (-Release@CQueryFocusParams@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CQueryFocusParams@@AEAA@XZ @ 0x180435FB0 (--1CQueryFocusParams@@AEAA@XZ.c)
 */

CQueryFocusParams *__fastcall CQueryFocusParams::`scalar deleting destructor'(CQueryFocusParams *this)
{
  CQueryFocusParams::~CQueryFocusParams(this);
  operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
