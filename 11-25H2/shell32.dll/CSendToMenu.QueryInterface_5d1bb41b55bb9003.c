/*
 * XREFs of ?QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CSendToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSendToMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSendToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSendToMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSendToMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CSendToMenu_CreateInstance
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall CSendToMenu::QueryInterface(LPUNKNOWN *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(this, &`CSendToMenu::QueryInterface'::`2'::qit, a2, a3);
  if ( result == -2147467262 )
  {
    v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IMarshal.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IMarshal.Data1 )
    {
      v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IMarshal.Data4;
    }
    if ( !v7 )
    {
      if ( this[12] )
      {
        return ((__int64 (__fastcall *)(LPUNKNOWN, const struct _GUID *, void **))this[12]->lpVtbl->QueryInterface)(
                 this[12],
                 a2,
                 a3);
      }
      result = CoCreateFreeThreadedMarshaler(
                 (LPUNKNOWN)((unsigned __int64)(this + 5) & -(__int64)(this != 0LL)),
                 this + 12);
      if ( result >= 0 )
      {
        return ((__int64 (__fastcall *)(LPUNKNOWN, const struct _GUID *, void **))this[12]->lpVtbl->QueryInterface)(
                 this[12],
                 a2,
                 a3);
      }
    }
  }
  return result;
}
