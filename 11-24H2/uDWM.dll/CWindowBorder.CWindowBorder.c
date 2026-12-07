/*
 * XREFs of ??0CWindowBorder@@IEAA@XZ
 * Callers:
 *     ?Create@CWindowBorder@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CContainerVisual@@IEAA@XZ
 */

CWindowBorder *__fastcall CWindowBorder::CWindowBorder(CWindowBorder *this)
{
  CContainerVisual::CContainerVisual(this);
  *(_QWORD *)this = &CWindowBorder::`vftable';
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  return this;
}
