/*
 * XREFs of ??0CCursorSizes@@QEAA@XZ
 * Callers:
 *     EditionInitGlobalCursorSizes
 * Callees:
 *     ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 */

CCursorSizes *__fastcall CCursorSizes::CCursorSizes(CCursorSizes *this)
{
  *(_DWORD *)this = 32;
  *((_DWORD *)this + 1) = 32;
  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_OWORD *)((char *)this + 24) = 0LL;
  *(_OWORD *)((char *)this + 40) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  CCursorSizes::zzzRefreshSizes(this);
  return this;
}
