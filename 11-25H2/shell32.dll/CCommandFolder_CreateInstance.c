/*
 * XREFs of CCommandFolder_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCommandFolder@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CCommandFolder@@UEAAKXZ
 */

__int64 __fastcall CCommandFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CCommandFolder *v6; // rax
  CCommandFolder *v7; // rax
  CCommandFolder *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommandFolder *)operator new(0x68uLL);
  if ( v6 )
  {
    v7 = CCommandFolder::CCommandFolder(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806561F0, a2, a3);
      CCommandFolder::Release(v8);
    }
  }
  return v5;
}
