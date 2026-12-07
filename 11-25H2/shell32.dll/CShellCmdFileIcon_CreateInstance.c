/*
 * XREFs of CShellCmdFileIcon_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CShellCmdFileIcon@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CShellCmdFileIcon@@UEAAKXZ
 */

__int64 __fastcall CShellCmdFileIcon_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CShellCmdFileIcon *v6; // rax
  CShellCmdFileIcon *v7; // rax
  CShellCmdFileIcon *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CShellCmdFileIcon *)operator new(0x228uLL);
  if ( v6 )
  {
    v7 = CShellCmdFileIcon::CShellCmdFileIcon(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180656E00, a2, a3);
      CShellCmdFileIcon::Release(v8);
    }
  }
  return v5;
}
