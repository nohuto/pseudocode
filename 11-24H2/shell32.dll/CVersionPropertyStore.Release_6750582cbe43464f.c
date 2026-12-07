/*
 * XREFs of ?Release@CVersionPropertyStore@@UEAAKXZ
 * Callers:
 *     ?Release@CVersionPropertyStore@@W7EAAKXZ
 *     ?Release@CVersionPropertyStore@@WBA@EAAKXZ
 *     ?Release@CVersionPropertyStore@@WBI@EAAKXZ
 *     CVerPropertySetStg_CreateInstance
 * Callees:
 *     ??1CVersionPropertyStore@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CVersionPropertyStore::Release(CVersionPropertyStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CVersionPropertyStore::~CVersionPropertyStore(this);
    operator delete(this, (const struct std::nothrow_t *)0x240);
  }
  return v2;
}
