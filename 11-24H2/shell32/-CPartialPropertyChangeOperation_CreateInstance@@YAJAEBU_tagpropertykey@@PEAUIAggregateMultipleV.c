/*
 * XREFs of ?CPartialPropertyChangeOperation_CreateInstance@@YAJAEBU_tagpropertykey@@PEAUIAggregateMultipleValues@@AEBU_GUID@@PEAPEAX@Z @ 0x180411754
 * Callers:
 *     ?_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804147AC (-_GetChangeOperation@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPartialPropertyChangeOperation@@QEAA@XZ @ 0x180410F7C (--0CPartialPropertyChangeOperation@@QEAA@XZ.c)
 *     ?Release@CPartialPropertyChangeOperation@@UEAAKXZ @ 0x180413550 (-Release@CPartialPropertyChangeOperation@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPartialPropertyChangeOperation_CreateInstance(
        const struct _tagpropertykey *a1,
        struct IAggregateMultipleValues *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v8; // edi
  CPartialPropertyChangeOperation *v9; // rax
  GUID *v10; // rax
  GUID *v11; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CPartialPropertyChangeOperation *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = (GUID *)CPartialPropertyChangeOperation::CPartialPropertyChangeOperation(v9);
    v11 = v10;
    if ( v10 )
    {
      v10[2] = a1->fmtid;
      v10[3].Data1 = a1->pid;
      *(_QWORD *)v10[1].Data4 = a2;
      (*(void (__fastcall **)(struct IAggregateMultipleValues *))(*(_QWORD *)a2 + 8LL))(a2);
      v8 = QISearch(v11, &`CPartialPropertyChangeOperation::QueryInterface'::`2'::qit, a3, a4);
      CPartialPropertyChangeOperation::Release((CPartialPropertyChangeOperation *)v11);
    }
  }
  return v8;
}
