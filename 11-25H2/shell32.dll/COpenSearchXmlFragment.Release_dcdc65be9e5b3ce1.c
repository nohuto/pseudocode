/*
 * XREFs of ?Release@COpenSearchXmlFragment@@UEAAKXZ
 * Callers:
 *     ?Release@COpenSearchXmlFragment@@W7EAAKXZ
 *     ?s_CreateInstance@COpenSearchXmlFragment@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1COpenSearchXmlFragment@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall COpenSearchXmlFragment::Release(COpenSearchXmlFragment *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    COpenSearchXmlFragment::~COpenSearchXmlFragment(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
