/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCAutoDestItemsList@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180213930
 * Callers:
 *     ??1CProperTreeHost@@EEAA@XZ @ 0x18016428C (--1CProperTreeHost@@EEAA@XZ.c)
 *     ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ @ 0x18018F100 (-EnsureNeededFolders@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoDestItemsList@@QEAA@XZ @ 0x18036F538 (--1CAutoDestItemsList@@QEAA@XZ.c)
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
