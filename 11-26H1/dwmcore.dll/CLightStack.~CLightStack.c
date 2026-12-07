/*
 * XREFs of ??1CLightStack@@QEAA@XZ
 * Callers:
 *     ??1CDrawingContext@@MEAA@XZ
 *     ??1COcclusionContext@@QEAA@XZ
 *     ??1CPreComputeContext@@QEAA@XZ
 * Callees:
 *     ??$ReleaseInterface@VCPolygon@@@@YAXAEAPEAVCPolygon@@@Z
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ?Clear@CLightStack@@QEAAXXZ
 */

void __fastcall CLightStack::~CLightStack(CLightStack *this)
{
  CLightStack::Clear(this);
  ReleaseInterface<CPolygon>((__int64 *)this);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 104);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 8);
}
