/*
 * XREFs of CProgressDialog_CreateInstance @ 0x1803823F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x180230AA0 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ??0CProgressDialog@@QEAA@XZ @ 0x18037D170 (--0CProgressDialog@@QEAA@XZ.c)
 *     CProgressTimer_CreateInstance @ 0x180382490 (CProgressTimer_CreateInstance.c)
 */

__int64 __fastcall CProgressDialog_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT Instance; // ebx
  CProgressDialog *v6; // rax
  CProgressDialog *v7; // rax
  CProgressDialog *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx

  *a3 = 0LL;
  Instance = -2147024882;
  v6 = (CProgressDialog *)operator new(0x138uLL);
  if ( v6 )
  {
    v7 = CProgressDialog::CProgressDialog(v6);
    v8 = v7;
    if ( v7 )
    {
      SafeRelease<IViewSettings>((__int64 *)v7 + 10);
      Instance = CProgressTimer_CreateInstance(v10, v9, (char *)v8 + 80);
      if ( Instance >= 0 )
        Instance = QISearch(v8, &stru_1806156A0, a2, a3);
      CProgressDialog::Release(v8);
    }
  }
  return (unsigned int)Instance;
}
