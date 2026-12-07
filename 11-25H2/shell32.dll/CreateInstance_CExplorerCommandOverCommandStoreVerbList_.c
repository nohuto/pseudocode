/*
 * XREFs of CreateInstance_CExplorerCommandOverCommandStoreVerbList_
 * Callers:
 *     CExplorerCommandOverCommandStoreVerbList_CreateInstance
 * Callees:
 *     ??0CExplorerCommandOverCommandStoreVerbList@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstance_CExplorerCommandOverCommandStoreVerbList_(__int64 a1, _QWORD *a2)
{
  CExplorerCommandOverCommandStoreVerbList *v4; // rax
  CExplorerCommandOverCommandStoreVerbList *v5; // rax
  CExplorerCommandOverCommandStoreVerbList *v6; // rbx
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = (CExplorerCommandOverCommandStoreVerbList *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CExplorerCommandOverCommandStoreVerbList::CExplorerCommandOverCommandStoreVerbList(v4);
    v6 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(CExplorerCommandOverCommandStoreVerbList *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(CExplorerCommandOverCommandStoreVerbList *, __int64, _QWORD *))v6)(v6, a1, a2);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(CExplorerCommandOverCommandStoreVerbList *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v7;
}
