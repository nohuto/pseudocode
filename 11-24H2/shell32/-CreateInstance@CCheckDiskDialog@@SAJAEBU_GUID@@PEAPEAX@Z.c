/*
 * XREFs of ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180261C98
 * Callers:
 *     CCheckDiskDialog_CreateInstance @ 0x180266B40 (CCheckDiskDialog_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x1802640B0 (-Release@CCheckDiskDialog@@UEAAKXZ.c)
 *     InitCommonControlsEx @ 0x18057BBCC (InitCommonControlsEx.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCheckDiskDialog::CreateInstance(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  _DWORD *v5; // rbx
  INITCOMMONCONTROLSEX picce; // [rsp+28h] [rbp-30h] BYREF

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = operator new(0x130uLL);
  if ( v5 )
  {
    *(_QWORD *)v5 = &CCheckDiskDialog::`vftable';
    v5[2] = 1;
    v5[10] = -2147418113;
    v5[19] = 0;
    v5[20] = 0;
    v5[21] = 0;
    v5[22] = 0;
    v5[23] = 0;
    *((_QWORD *)v5 + 12) = 0LL;
    *((_QWORD *)v5 + 13) = 0LL;
    *((_QWORD *)v5 + 14) = 0LL;
    v5[30] = 0;
    v5[32] = 0;
    picce.dwSize = 8;
    picce.dwICC = 32;
    InitCommonControlsEx(&picce);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v4 = QISearch(v5, &`CCheckDiskDialog::QueryInterface'::`2'::qit, riid, ppv);
    CCheckDiskDialog::Release((CCheckDiskDialog *)v5);
  }
  return v4;
}
