/*
 * XREFs of ?QueryInterface@CProviderTypeAheadResult@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053DC10
 * Callers:
 *     ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18053DB28 (-CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CProviderTypeAheadResult::QueryInterface(
        CProviderTypeAheadResult *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rcx

  result = QISearch(this, &stru_18065AAB0, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&IID_IMarshal.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IMarshal.Data1 == *(_QWORD *)&a2->Data1 )
      v7 = *(_QWORD *)IID_IMarshal.Data4 - *(_QWORD *)a2->Data4;
    if ( !v7 )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 3);
      if ( v8 )
        return (**v8)(v8, a2, a3);
    }
  }
  return result;
}
