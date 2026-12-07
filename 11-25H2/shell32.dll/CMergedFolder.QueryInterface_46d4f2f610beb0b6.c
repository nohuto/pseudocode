/*
 * XREFs of ?QueryInterface@CMergedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CMergedFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall CMergedFolder::QueryInterface(CMergedFolder *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch(this, &stru_18061F600, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&CLSID_MergedFolder.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&CLSID_MergedFolder.Data1 == *(_QWORD *)&a2->Data1 )
    {
      v7 = *(_QWORD *)CLSID_MergedFolder.Data4 - *(_QWORD *)a2->Data4;
    }
    if ( !v7 )
    {
      *a3 = this;
      (*(void (__fastcall **)(CMergedFolder *))(*(_QWORD *)this + 8LL))(this);
      return 0;
    }
  }
  return result;
}
