/*
 * XREFs of CTryHarderFactory_CreateInstance @ 0x18028A210
 * Callers:
 *     ?_AddTryHarderPinnedItems@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z @ 0x1802F3540 (-_AddTryHarderPinnedItems@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CTryHarderFactory@@QEAA@XZ @ 0x180280054 (--0CTryHarderFactory@@QEAA@XZ.c)
 *     ?Release@CTryHarderFactory@@UEAAKXZ @ 0x1802881E0 (-Release@CTryHarderFactory@@UEAAKXZ.c)
 */

__int64 __fastcall CTryHarderFactory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CTryHarderFactory *v6; // rax
  CTryHarderFactory *v7; // rax
  CTryHarderFactory *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTryHarderFactory *)operator new(0x20uLL);
  if ( v6 )
  {
    v7 = CTryHarderFactory::CTryHarderFactory(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CTryHarderFactory::QueryInterface'::`2'::qit, a2, a3);
      CTryHarderFactory::Release(v8);
    }
  }
  return v5;
}
