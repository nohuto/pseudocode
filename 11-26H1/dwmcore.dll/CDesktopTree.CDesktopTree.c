/*
 * XREFs of ??0CDesktopTree@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0COcclusionContext@@QEAA@XZ
 *     ??0CVisualTree@@IEAA@PEAVCComposition@@PEAVCVisual@@@Z
 */

CDesktopTree *__fastcall CDesktopTree::CDesktopTree(CDesktopTree *this, struct CComposition *a2)
{
  __int64 v3; // r8

  CVisualTree::CVisualTree(this, a2, 0LL);
  *(_QWORD *)this = &CDesktopTree::`vftable';
  *((_QWORD *)this + 330) = 0LL;
  COcclusionContext::COcclusionContext((CDesktopTree *)((char *)this + 2648));
  *((_QWORD *)this + 504) = v3;
  *((_QWORD *)this + 505) = (char *)this + 4064;
  *((_QWORD *)this + 506) = (char *)this + 4064;
  *((_QWORD *)this + 507) = (char *)this + 4096;
  *((_QWORD *)this + 512) = v3;
  *((_QWORD *)this + 513) = (char *)this + 4128;
  *((_QWORD *)this + 514) = (char *)this + 4128;
  *((_QWORD *)this + 515) = (char *)this + 4768;
  *((_QWORD *)this + 596) = (char *)this + 4792;
  *((_QWORD *)this + 597) = (char *)this + 4792;
  *((_QWORD *)this + 598) = (char *)this + 4920;
  return this;
}
