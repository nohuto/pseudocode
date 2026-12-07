/*
 * XREFs of ??0CAtlasedRectsVisual@@IEAA@XZ
 * Callers:
 *     ??0CButton@@IEAA@XZ
 *     ?Create@CAtlasedRectsVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CTopLevelAtlasedRectsVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??0CContainerVisual@@IEAA@XZ
 */

CAtlasedRectsVisual *__fastcall CAtlasedRectsVisual::CAtlasedRectsVisual(CAtlasedRectsVisual *this)
{
  __int64 v2; // rdx

  CContainerVisual::CContainerVisual(this);
  *(_QWORD *)this = &CAtlasedRectsVisual::`vftable';
  DynArrayImpl<0>::DynArrayImpl<0>((__int64)this + 200, 0LL, 0);
  *((_QWORD *)this + 29) &= v2;
  return this;
}
