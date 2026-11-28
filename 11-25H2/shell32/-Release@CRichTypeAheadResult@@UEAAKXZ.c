/*
 * XREFs of ?Release@CRichTypeAheadResult@@UEAAKXZ @ 0x18053CAA0
 * Callers:
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z @ 0x18053CBEC (-s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18053CD18 (-s_CreateInstance@CRichTypeAheadResult@@SAJPEBUSEARCH_TYPEAHEAD_ITEM@@W4SEARCH_TYPEAHEAD_SUGGEST.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CRichTypeAheadResult@@QEAA@XZ @ 0x18053C8DC (--1CRichTypeAheadResult@@QEAA@XZ.c)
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
