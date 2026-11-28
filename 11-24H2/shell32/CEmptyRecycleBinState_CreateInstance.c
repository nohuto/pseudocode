/*
 * XREFs of CEmptyRecycleBinState_CreateInstance @ 0x1803E4E90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CEmptyRecycleBinState@@QEAA@XZ @ 0x1803E07D4 (--0CEmptyRecycleBinState@@QEAA@XZ.c)
 *     ?Release@CEmptyRecycleBinState@@UEAAKXZ @ 0x1803E26C0 (-Release@CEmptyRecycleBinState@@UEAAKXZ.c)
 */

__int64 __fastcall CEmptyRecycleBinState_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CEmptyRecycleBinState *v6; // rax
  CEmptyRecycleBinState *v7; // rax
  CEmptyRecycleBinState *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CEmptyRecycleBinState *)operator new(0x10uLL);
  if ( v6 )
  {
    v7 = CEmptyRecycleBinState::CEmptyRecycleBinState(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CEmptyRecycleBinState::QueryInterface'::`2'::qit, a2, a3);
      CEmptyRecycleBinState::Release(v8);
    }
  }
  return v5;
}
