/*
 * XREFs of CShellDispatch_CreateInstance
 * Callers:
 *     ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z
 * Callees:
 *     ??0CObjectSafety@@QEAA@XZ
 *     ??0CObjectWithSite@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CShellDispatch@@UEAAKXZ
 */

__int64 __fastcall CShellDispatch_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  _QWORD *v7; // rbx
  int v8; // r8d
  _QWORD *v9; // rcx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CObjectSafety::CObjectSafety((CObjectSafety *)(v6 + 8));
    v7[7] = 0LL;
    v7[4] = &IID_IShellDispatch6;
    *((_DWORD *)v7 + 12) = 1;
    v7[5] = &LIBID_Shell32;
    CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v7 + 8));
    *((_DWORD *)v7 + 20) = v8;
    v7[1] = &CShellDispatch::`vftable'{for `CObjectSafety'};
    *v7 = &CShellDispatch::`vftable'{for `IShellDispatch6'};
    v7[3] = &CShellDispatch::`vftable'{for `CImpIDispatch'};
    *v9 = &CShellDispatch::`vftable'{for `CObjectWithSite'};
    v5 = QISearch(v7, &stru_180614060, a2, a3);
    CShellDispatch::Release((CShellDispatch *)v7);
  }
  return v5;
}
