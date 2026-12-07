/*
 * XREFs of ??_GCQueryFocusParams@@AEAAPEAXI@Z
 * Callers:
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z
 *     ?Release@CQueryFocusParams@@UEAAKXZ
 * Callees:
 *     ??1CQueryFocusParams@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CQueryFocusParams *__fastcall CQueryFocusParams::`scalar deleting destructor'(CQueryFocusParams *this)
{
  CQueryFocusParams::~CQueryFocusParams(this);
  operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
