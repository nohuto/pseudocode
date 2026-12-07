/*
 * XREFs of ??0CBaseExpression@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ??0CConditionalExpression@@QEAA@PEAVCComposition@@@Z
 *     ??0CExpression@@QEAA@PEAVCComposition@@@Z
 *     ??0CKeyframeAnimation@@QEAA@PEAVCComposition@@@Z
 *     ??0CNaturalAnimation@@QEAA@PEAVCComposition@@@Z
 *     ??0CScrollAnimation@@QEAA@PEAVCComposition@@@Z
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     memset_0
 */

CBaseExpression *__fastcall CBaseExpression::CBaseExpression(CBaseExpression *this, struct CComposition *a2)
{
  *(_QWORD *)this = &CBaseAnimation::`vftable'{for `IAnimationResource'};
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 10) = 0;
  memset_0((char *)this + 80, 0, 0x40uLL);
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 0;
  *((_BYTE *)this + 224) |= 1u;
  *((_QWORD *)this + 21) = -1LL;
  *((_QWORD *)this + 22) = -1LL;
  *((_QWORD *)this + 26) = -1LL;
  *((_DWORD *)this + 66) = 0;
  *((_QWORD *)this + 30) = (char *)this + 272;
  *((_QWORD *)this + 31) = (char *)this + 272;
  *((_DWORD *)this + 64) = 2;
  *((_DWORD *)this + 65) = 2;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = &CSparseStorage::s_defaultEmptyAllocatedStorage;
  return this;
}
