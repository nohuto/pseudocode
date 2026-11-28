/*
 * XREFs of CHWShellExecute_CreateInstance @ 0x1803F67E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CHWShellExecute@@QEAA@XZ @ 0x1803F65D8 (--0CHWShellExecute@@QEAA@XZ.c)
 *     ?Release@CHWShellExecute@@UEAAKXZ @ 0x1803F6780 (-Release@CHWShellExecute@@UEAAKXZ.c)
 */

__int64 __fastcall CHWShellExecute_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CHWShellExecute *v6; // rax
  CHWShellExecute *v7; // rax
  CHWShellExecute *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CHWShellExecute *)operator new(0x18uLL);
  if ( v6 )
  {
    v7 = CHWShellExecute::CHWShellExecute(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_18063FCD0, a2, a3);
      CHWShellExecute::Release(v8);
    }
  }
  return v5;
}
