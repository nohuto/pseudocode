/*
 * XREFs of CPlayMusicCommand_CreateInstance @ 0x1802B0680
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x1802A8570 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 */

__int64 __fastcall CPlayMusicCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CObjectWithSite *v6; // rax
  CObjectWithSite *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CObjectWithSite *)operator new(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    CObjectWithSite::CObjectWithSite(v6);
    *((_DWORD *)v7 + 13) = 0;
    *((_DWORD *)v7 + 15) = 0;
    *((_QWORD *)v7 + 2) = &CPlayMusicCommand::`vftable'{for `IInitializeCommand'};
    *(_QWORD *)v7 = &CPlayMusicCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 3) = &CPlayMusicCommand::`vftable'{for `IUICommand2'};
    *((_DWORD *)v7 + 12) = 1;
    *((_QWORD *)v7 + 4) = &CPlayMusicCommand::`vftable'{for `IExplorerCommand'};
    *((_DWORD *)v7 + 14) = 196611;
    *((_QWORD *)v7 + 5) = &CPlayMusicCommand::`vftable'{for `IRegDataDrivenCommand'};
    v5 = QISearch(v7, &`CPlayMusicCommand::QueryInterface'::`2'::qit, a2, a3);
    CPlayMusicCommand::Release(v7);
  }
  return v5;
}
