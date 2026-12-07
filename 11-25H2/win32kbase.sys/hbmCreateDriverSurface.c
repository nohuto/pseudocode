/*
 * XREFs of ?hbmCreateDriverSurface@@YAPEAUHBITMAP__@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 * Callers:
 *     EngCreateBitmap
 *     EngCreateDeviceBitmap
 *     EngCreateDeviceSurface
 * Callees:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 */

__int64 __fastcall hbmCreateDriverSurface(
        int a1,
        struct DHSURF__ *a2,
        struct tagSIZE a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        void *a7)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  struct _BASEOBJECT *v12[3]; // [rsp+40h] [rbp-18h] BYREF

  CreateDriverSurfMem((__int64)v12, a1, (__int64)a2, *(_QWORD *)&a3, a4, a5, a6, a7);
  v10 = 0LL;
  if ( v12[0] )
  {
    v10 = *((_QWORD *)v12[0] + 4);
  }
  SURFMEM::~SURFMEM(v12, v7, v8, v9);
  return v10;
}
