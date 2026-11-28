/*
 * XREFs of CExeDropTarget_CreateInstance @ 0x1803E7B10
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?Release@CExeDropTarget@@UEAAKXZ @ 0x1803E7230 (-Release@CExeDropTarget@@UEAAKXZ.c)
 */

__int64 __fastcall CExeDropTarget_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  _DWORD *v7; // rbx
  _QWORD *v8; // rcx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x458uLL);
  v7 = v6;
  if ( v6 )
  {
    CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v6 + 16));
    v7[8] = 1;
    *(_QWORD *)v7 = &CExeDropTarget::`vftable'{for `IDropTarget'};
    *((_QWORD *)v7 + 1) = &CExeDropTarget::`vftable'{for `IPersistFile'};
    *v8 = &CExeDropTarget::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 72) = 0LL;
    v7[146] = 0;
    memset_0(v7 + 147, 0, 0x208uLL);
    v7[277] = 0;
    *((_QWORD *)v7 + 71) = 0LL;
    v5 = QISearch(v7, &stru_18060FC80, a2, a3);
    CExeDropTarget::Release((CExeDropTarget *)v7);
  }
  return v5;
}
