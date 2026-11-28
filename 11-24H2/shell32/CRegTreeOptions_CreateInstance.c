/*
 * XREFs of CRegTreeOptions_CreateInstance @ 0x18043FA80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CRegTreeOptions@@UEAAKXZ @ 0x18043DEC0 (-Release@CRegTreeOptions@@UEAAKXZ.c)
 */

__int64 __fastcall CRegTreeOptions_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  char *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (char *)operator new(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v5 + 8));
    *v7 = &CRegTreeOptions::`vftable'{for `CObjectWithSite'};
    *v6 = &CRegTreeOptions::`vftable'{for `IRegTreeOptions'};
    v6[6] = 0LL;
    v6[8] = 0LL;
    v6[5] = 0LL;
    *((_DWORD *)v6 + 6) = 1;
    v8 = QISearch(v6, &stru_1806409D0, a2, a3);
    CRegTreeOptions::Release((CRegTreeOptions *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
