/*
 * XREFs of ?UpdateSuggestions@CSearchPaneBrokerWrapper@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1802DAF70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchPaneBrokerWrapper::UpdateSuggestions(
        CSearchPaneBrokerWrapper *this,
        const unsigned __int16 *a2,
        const struct SEARCH_TYPEAHEAD_ITEM *a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *((_QWORD *)this + 3);
  result = 0LL;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const struct SEARCH_TYPEAHEAD_ITEM *))(*(_QWORD *)v3 + 48LL))(
             v3,
             a2,
             a3);
  return result;
}
