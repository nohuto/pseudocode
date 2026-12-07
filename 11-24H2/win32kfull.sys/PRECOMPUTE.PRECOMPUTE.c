/*
 * XREFs of ??0PRECOMPUTE@@QEAA@PEAVSURFACE@@PEAUHDEV__@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 * Callers:
 *     EngLineTo
 * Callees:
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAUHDEV__@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 */

_QWORD *__fastcall PRECOMPUTE::PRECOMPUTE(
        _QWORD *a1,
        SURFACE *a2,
        __int64 a3,
        struct EPATHOBJ *a4,
        __int64 a5,
        struct EPATHOBJ *a6,
        struct EXFORMOBJ *a7,
        char a8,
        unsigned int a9,
        int a10)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  PRECOMPUTE::vInit((__int64)a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
  return a1;
}
