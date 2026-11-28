/*
 * XREFs of ?QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180536D90
 * Callers:
 *     ?QueryInterface@CExtractConstIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180536E40 (-QueryInterface@CExtractConstIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180536E50 (-QueryInterface@CExtractConstIcon@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180536E60 (-QueryInterface@CExtractConstIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180536E70 (-QueryInterface@CExtractConstIcon@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180536E80 (-QueryInterface@CExtractConstIcon@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CExtractConstIcon_CreateInstance @ 0x180537120 (CExtractConstIcon_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __fastcall CExtractConstIcon::QueryInterface(LPUNKNOWN punkOuter, IID *riid, void **ppv)
{
  HRESULT result; // eax
  __int64 v7; // r9

  result = QISearch(punkOuter, &stru_1806434A0, riid, ppv);
  if ( result == -2147467262 )
  {
    v7 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IMarshal.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IMarshal.Data1 )
      v7 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IMarshal.Data4;
    if ( !v7 )
    {
      if ( punkOuter[139].lpVtbl )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[139].lpVtbl->QueryInterface)(
                 punkOuter[139].lpVtbl,
                 riid,
                 ppv);
      result = CoCreateFreeThreadedMarshaler(punkOuter, (LPUNKNOWN *)&punkOuter[139]);
      if ( result >= 0 )
        return (*(__int64 (__fastcall **)(struct IUnknownVtbl *, IID *, void **))punkOuter[139].lpVtbl->QueryInterface)(
                 punkOuter[139].lpVtbl,
                 riid,
                 ppv);
    }
  }
  return result;
}
