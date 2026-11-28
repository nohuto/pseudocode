/*
 * XREFs of CSuggestFilterWorker_CreateInstance @ 0x18043C230
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x18009EF4C (--0CFrameWorkItem@@QEAA@XZ.c)
 *     ?Release@CSuggestFilterWorker@@UEAAKXZ @ 0x180439E50 (-Release@CSuggestFilterWorker@@UEAAKXZ.c)
 */

__int64 __fastcall CSuggestFilterWorker_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  char *v6; // rax
  _DWORD *v7; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0xB0uLL);
  v7 = v6;
  if ( v6 )
  {
    CFrameWorkItem::CFrameWorkItem((CFrameWorkItem *)(v6 + 8));
    v7[18] = 1;
    *(_QWORD *)v7 = &CSuggestFilterWorker::`vftable'{for `ISuggestFilterWorker'};
    *((_QWORD *)v7 + 1) = &CSuggestFilterWorker::`vftable'{for `CFrameWorkItem'};
    *((_QWORD *)v7 + 19) = 0LL;
    *((_QWORD *)v7 + 20) = 0LL;
    *((_QWORD *)v7 + 21) = 0LL;
    v5 = QISearch(v7, &stru_1806408D0, a2, a3);
    CSuggestFilterWorker::Release((CSuggestFilterWorker *)v7);
  }
  return v5;
}
