/*
 * XREFs of ?Release@CACString@@QEAAKXZ @ 0x1801AAF84
 * Callers:
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x18009F5B8 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1800E9030 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x1800E90D8 (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 *     ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z @ 0x18044E620 (-_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1804C0148 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CACString::Release(CACString *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    LocalFree(*((HLOCAL *)this + 2));
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
