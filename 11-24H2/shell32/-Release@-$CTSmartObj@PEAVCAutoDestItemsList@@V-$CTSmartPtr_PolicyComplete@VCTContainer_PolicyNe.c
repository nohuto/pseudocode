/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCAutoDestItemsList@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1802167E0
 * Callers:
 *     ??1CProperTreeHost@@EEAA@XZ @ 0x18016B55C (--1CProperTreeHost@@EEAA@XZ.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x1801959D0 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoDestItemsList@@QEAA@XZ @ 0x180367FA8 (--1CAutoDestItemsList@@QEAA@XZ.c)
 */

void __fastcall CTSmartObj<CAutoDestItemsList *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CAutoDestItemsList **a1)
{
  CAutoDestItemsList *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CAutoDestItemsList::~CAutoDestItemsList(v1);
    operator delete(v1, (const struct std::nothrow_t *)0x48);
  }
}
