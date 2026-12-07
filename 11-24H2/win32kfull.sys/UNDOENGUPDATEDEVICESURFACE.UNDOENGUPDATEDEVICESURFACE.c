/*
 * XREFs of ??0UNDOENGUPDATEDEVICESURFACE@@QEAA@XZ
 * Callers:
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

UNDOENGUPDATEDEVICESURFACE *__fastcall UNDOENGUPDATEDEVICESURFACE::UNDOENGUPDATEDEVICESURFACE(
        UNDOENGUPDATEDEVICESURFACE *this,
        __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rax

  CurrentThread = GreGetCurrentThread((__int64)this, a2);
  *((_QWORD *)this + 1) = CurrentThread;
  if ( CurrentThread )
  {
    *(_BYTE *)this = *((_BYTE *)CurrentThread + 344) & 1;
    *((_DWORD *)CurrentThread + 86) &= ~1u;
  }
  return this;
}
