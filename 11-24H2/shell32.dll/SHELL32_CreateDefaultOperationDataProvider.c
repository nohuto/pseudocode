/*
 * XREFs of SHELL32_CreateDefaultOperationDataProvider
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@COperationDataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@COperationDataProvider@@UEAAKXZ
 */

__int64 __fastcall SHELL32_CreateDefaultOperationDataProvider(IID *riid, void **ppv)
{
  char *v4; // rax
  IUnknown *v5; // rbx
  unsigned int Interface; // edi

  v4 = (char *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (IUnknown *)v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 4) = 1;
    *(_QWORD *)v4 = &COperationDataProvider::`vftable'{for `IOperationDataReader'};
    *((_QWORD *)v4 + 1) = &COperationDataProvider::`vftable'{for `IOperationDataWriter'};
    InitializeCriticalSection((LPCRITICAL_SECTION)(v4 + 24));
    v5[8].lpVtbl = 0LL;
    LODWORD(v5[9].lpVtbl) = 4;
    v5[10].lpVtbl = 0LL;
    v5[11].lpVtbl = 0LL;
    v5[12].lpVtbl = 0LL;
    v5[13].lpVtbl = 0LL;
    v5[14].lpVtbl = 0LL;
    v5[15].lpVtbl = 0LL;
    v5[16].lpVtbl = 0LL;
    v5[17].lpVtbl = 0LL;
    v5[18].lpVtbl = 0LL;
    Interface = COperationDataProvider::QueryInterface(v5, riid, ppv);
    COperationDataProvider::Release((COperationDataProvider *)v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
