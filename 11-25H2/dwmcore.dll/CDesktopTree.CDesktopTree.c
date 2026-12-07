/*
 * XREFs of ??0CDesktopTree@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CDesktopTree@@KAJPEAVCComposition@@PEAVCVisual@@U_LUID@@PEAPEAV1@@Z
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0COcclusionContext@@QEAA@XZ
 *     ??0CVisualTree@@IEAA@PEAVCComposition@@PEAVCVisual@@@Z
 */

CDesktopTree *__fastcall CDesktopTree::CDesktopTree(CDesktopTree *this, struct CComposition *a2)
{
  __int64 v3; // r8
  CDesktopTree *result; // rax

  CVisualTree::CVisualTree(this, a2, 0LL);
  *(_QWORD *)this = &CDesktopTree::`vftable';
  *((_QWORD *)this + 330) = 0LL;
  COcclusionContext::COcclusionContext((CDesktopTree *)((char *)this + 2648));
  *((_QWORD *)this + 556) = v3;
  *((_QWORD *)this + 557) = (char *)this + 4480;
  *((_QWORD *)this + 558) = (char *)this + 4480;
  *((_QWORD *)this + 559) = (char *)this + 4512;
  *((_QWORD *)this + 564) = v3;
  *((_QWORD *)this + 565) = (char *)this + 4544;
  *((_QWORD *)this + 566) = (char *)this + 4544;
  *((_QWORD *)this + 567) = (char *)this + 5184;
  *((_QWORD *)this + 648) = (char *)this + 5208;
  *((_QWORD *)this + 649) = (char *)this + 5208;
  *((_QWORD *)this + 650) = (char *)this + 5336;
  result = this;
  *((_QWORD *)this + 667) = v3;
  *((_QWORD *)this + 668) = v3;
  *((_QWORD *)this + 669) = v3;
  return result;
}
