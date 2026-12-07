/*
 * XREFs of ??0UNDOENGUPDATEDEVICESURFACE@@QEAA@XZ
 * Callers:
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

UNDOENGUPDATEDEVICESURFACE *__fastcall UNDOENGUPDATEDEVICESURFACE::UNDOENGUPDATEDEVICESURFACE(
        UNDOENGUPDATEDEVICESURFACE *this)
{
  struct _GRETHREAD *CurrentThread; // rax

  CurrentThread = GreGetCurrentThread();
  *((_QWORD *)this + 1) = CurrentThread;
  if ( CurrentThread )
  {
    *(_BYTE *)this = *((_BYTE *)CurrentThread + 344) & 1;
    *((_DWORD *)CurrentThread + 86) &= ~1u;
  }
  return this;
}
