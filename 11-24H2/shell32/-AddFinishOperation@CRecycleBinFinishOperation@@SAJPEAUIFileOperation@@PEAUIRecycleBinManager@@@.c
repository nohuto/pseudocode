/*
 * XREFs of ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x1803A1968
 * Callers:
 *     ?PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z @ 0x1803A1C50 (-PurgeAll@CRecycleBinManager@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1803A1CE0 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z @ 0x1803A1FA0 (-RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Release@CRecycleBinFinishOperation@@UEAAKXZ @ 0x1803A1E50 (-Release@CRecycleBinFinishOperation@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinFinishOperation::AddFinishOperation(
        struct IFileOperation *a1,
        struct IRecycleBinManager *a2)
{
  CRecycleBinFinishOperation *v4; // rax
  CRecycleBinFinishOperation *v5; // rbx
  int v6; // esi

  v4 = (CRecycleBinFinishOperation *)operator new(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_QWORD *)v4 = &CRecycleBinFinishOperation::`vftable';
    *((_DWORD *)v4 + 2) = 1;
    *((_QWORD *)v4 + 4) = a2;
    *((_QWORD *)v4 + 2) = 0LL;
    (*(void (__fastcall **)(struct IRecycleBinManager *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = ((__int64 (__fastcall *)(struct IFileOperation *, CRecycleBinFinishOperation *, char *))a1->lpVtbl->Advise)(
           a1,
           v5,
           (char *)v5 + 24);
    if ( v6 >= 0 )
    {
      *((_QWORD *)v5 + 2) = a1;
      ((void (__fastcall *)(struct IFileOperation *))a1->lpVtbl->AddRef)(a1);
    }
    CRecycleBinFinishOperation::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
