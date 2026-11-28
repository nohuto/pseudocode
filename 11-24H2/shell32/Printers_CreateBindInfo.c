/*
 * XREFs of Printers_CreateBindInfo @ 0x1802604F8
 * Callers:
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18025F4C4 (-CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHELL32_Printers_CreateBindInfo @ 0x180303E50 (SHELL32_Printers_CreateBindInfo.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CPrintersBindInfo@@QEAA@KHPEAX@Z @ 0x18025F49C (--0CPrintersBindInfo@@QEAA@KHPEAX@Z.c)
 *     ?Release@CPrintersBindInfo@@UEAAKXZ @ 0x18025FB30 (-Release@CPrintersBindInfo@@UEAAKXZ.c)
 */

__int64 __fastcall Printers_CreateBindInfo(__int64 a1, int a2, int a3, void *a4, void **ppv)
{
  CPrintersBindInfo *v8; // rax
  CPrintersBindInfo *v9; // rax
  CPrintersBindInfo *v10; // rdi
  unsigned int v11; // ebx

  *ppv = 0LL;
  v8 = (CPrintersBindInfo *)operator new(0x20uLL);
  if ( v8 && (v9 = CPrintersBindInfo::CPrintersBindInfo(v8, a2, a3, a4), (v10 = v9) != 0LL) )
  {
    v11 = QISearch(v9, &stru_18063AE58, &GUID_4ef59929_6c53_4934_b4f4_af65ec42aab4, ppv);
    CPrintersBindInfo::Release(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
