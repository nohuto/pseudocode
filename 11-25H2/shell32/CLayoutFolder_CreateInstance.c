/*
 * XREFs of CLayoutFolder_CreateInstance @ 0x1800D6C70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1800D7F80 (-Release@CLayoutFolder@@UEAAKXZ.c)
 *     ??0CLayoutFolder@@QEAA@XZ @ 0x1800D7FB4 (--0CLayoutFolder@@QEAA@XZ.c)
 */

__int64 __fastcall CLayoutFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CLayoutFolder *v6; // rax
  CLayoutFolder *v7; // rax
  CLayoutFolder *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CLayoutFolder *)operator new(0xB38uLL);
  if ( v6 )
  {
    v7 = CLayoutFolder::CLayoutFolder(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180627560, a2, a3);
      CLayoutFolder::Release(v8);
    }
  }
  return v5;
}
