/*
 * XREFs of ??_G?$CComObject@VCClientExtractIconCB@@@ATL@@QEAAPEAXI@Z @ 0x180410160
 * Callers:
 *     ?Release@?$CComObject@VCClientExtractIconCB@@@ATL@@UEAAKXZ @ 0x180410EF0 (-Release@-$CComObject@VCClientExtractIconCB@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall ATL::CComObject<CClientExtractIconCB>::`scalar deleting destructor'(_DWORD *a1)
{
  a1[2] = 1;
  *(_QWORD *)a1 = &ATL::CComObject<CClientExtractIconCB>::`vftable';
  _InterlockedDecrement(&dword_18075FF48);
  operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
