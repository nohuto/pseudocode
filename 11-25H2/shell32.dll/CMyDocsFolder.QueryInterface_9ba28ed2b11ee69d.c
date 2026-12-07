/*
 * XREFs of ?QueryInterface@CMyDocsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CMyDocsFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMyDocsFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall CMyDocsFolder::QueryInterface(CMyDocsFolder *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 (__fastcall ***v7)(_QWORD, const struct _GUID *, void **); // rcx

  result = QISearch(this, &stru_18061E020, a2, a3);
  if ( result < 0 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 4);
    if ( v7 )
    {
      return (**v7)(v7, a2, a3);
    }
  }
  return result;
}
