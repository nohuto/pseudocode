/*
 * XREFs of ?Release@CRichTypeAheadResult@@UEAAKXZ
 * Callers:
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CRichTypeAheadResult@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CRichTypeAheadResult::Release(CRichTypeAheadResult *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRichTypeAheadResult::~CRichTypeAheadResult(this);
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  }
  return v2;
}
