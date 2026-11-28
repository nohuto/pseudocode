/*
 * XREFs of ?s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C1914
 * Callers:
 *     COperationStatusService_CreateInstance @ 0x1803C1F60 (COperationStatusService_CreateInstance.c)
 * Callees:
 *     ?Release@COperationStatusService@@UEAAKXZ @ 0x1800CB680 (-Release@COperationStatusService@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x1803B2DA0 (--0COperationStatusService@@AEAA@XZ.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x1803BAFD0 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusService::s_CreateInstance(IID *riid, void **ppv)
{
  COperationStatusService *v4; // rax
  unsigned int *v5; // rbx
  int v6; // edi

  *ppv = 0LL;
  v4 = (COperationStatusService *)operator new(0x1B0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = (unsigned int *)COperationStatusService::COperationStatusService(v4);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI(v5 + 30);
    if ( v6 >= 0 )
      v6 = QISearch(v5, &`COperationStatusService::QueryInterface'::`2'::qit, riid, ppv);
    COperationStatusService::Release((COperationStatusService *)(v5 + 12));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
