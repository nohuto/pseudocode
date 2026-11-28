/*
 * XREFs of ?Release@CProviderTypeAheadResult@@UEAAKXZ @ 0x18053DCA0
 * Callers:
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18053DB28 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CProviderTypeAheadResult@@QEAA@XZ @ 0x18053DAF8 (--1CProviderTypeAheadResult@@QEAA@XZ.c)
 */

__int64 __fastcall CProviderTypeAheadResult::Release(CProviderTypeAheadResult *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CProviderTypeAheadResult::~CProviderTypeAheadResult(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
