/*
 * XREFs of ??0CAccent@@IEAA@XZ
 * Callers:
 *     ?Create@CAccent@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CCanvasVisual@@IEAA@XZ
 */

CAccent *__fastcall CAccent::CAccent(CAccent *this)
{
  CCanvasVisual::CCanvasVisual(this);
  *((_DWORD *)this + 79) = 0xFFFFFF;
  *(_QWORD *)this = &CAccent::`vftable';
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *(_WORD *)((char *)this + 333) = 0;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_BYTE *)this + 332) = 0;
  *((_QWORD *)this + 42) = 0LL;
  return this;
}
