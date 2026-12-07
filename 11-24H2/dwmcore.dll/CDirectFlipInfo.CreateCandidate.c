/*
 * XREFs of ?CreateCandidate@CDirectFlipInfo@@SAXAEBV1@PEAPEAV1@@Z
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 * Callees:
 *     ??0CDirectFlipInfo@@QEAA@AEBV0@@Z
 *     ??1?$unique_ptr@VCDirectFlipInfo@@U?$default_delete@VCDirectFlipInfo@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

void __fastcall CDirectFlipInfo::CreateCandidate(const struct CDirectFlipInfo *a1, struct CDirectFlipInfo **a2)
{
  CDirectFlipInfo *v4; // rax
  CDirectFlipInfo *v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = (CDirectFlipInfo *)operator new(0x70uLL);
  if ( v4 )
  {
    v4 = CDirectFlipInfo::CDirectFlipInfo(v4, a1);
  }
  v5 = 0LL;
  *((_DWORD *)v4 + 12) = 2;
  *a2 = v4;
  std::unique_ptr<CDirectFlipInfo>::~unique_ptr<CDirectFlipInfo>(&v5);
}
