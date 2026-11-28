/*
 * XREFs of CPlayCommandExecute_CreateInstance @ 0x1802B1C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x1801465B0 (-Release@CExecuteCommandBase@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??0CExecuteCommandBase@@QEAA@XZ @ 0x1802470A8 (--0CExecuteCommandBase@@QEAA@XZ.c)
 *     ?QueryInterface@CPlayExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A9660 (-QueryInterface@CPlayExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPlayCommandExecute_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // edi
  CExecuteCommandBase *v6; // rax
  CExecuteCommandBase *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CExecuteCommandBase *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x88uLL);
    CExecuteCommandBase::CExecuteCommandBase(v7);
    *((_QWORD *)v7 + 2) = &CPlayExecute::`vftable'{for `IExecuteCommand'};
    *(_QWORD *)v7 = &CPlayExecute::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 3) = &CPlayExecute::`vftable'{for `IObjectWithAssociationElement'};
    *((_QWORD *)v7 + 4) = &CPlayExecute::`vftable'{for `IObjectWithSelection'};
    *((_QWORD *)v7 + 14) = &CPlayExecute::`vftable';
    *((_QWORD *)v7 + 15) = 0LL;
    *((_QWORD *)v7 + 16) = 0LL;
    Interface = CPlayExecute::QueryInterface(v7, a2, a3);
    CExecuteCommandBase::Release(v7);
  }
  return Interface;
}
