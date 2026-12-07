/*
 * XREFs of CHWShellExecute_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CHWShellExecute@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CHWShellExecute@@UEAAKXZ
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
