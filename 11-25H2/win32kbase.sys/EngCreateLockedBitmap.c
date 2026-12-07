/*
 * XREFs of ?EngCreateLockedBitmap@@YAPEAU_SURFOBJ@@UtagSIZE@@JKKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 *     EngLockSurface
 */

struct _SURFOBJ *__fastcall EngCreateLockedBitmap(struct tagSIZE a1, unsigned int a2, int a3, int a4, void *a5)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  SURFOBJ *v8; // rbx
  struct _BASEOBJECT *v10[3]; // [rsp+40h] [rbp-18h] BYREF

  CreateDriverSurfMem((__int64)v10, 0, 0LL, *(_QWORD *)&a1, a2, a3, a4, a5);
  v8 = 0LL;
  if ( v10[0] )
  {
    v8 = EngLockSurface(*((HSURF *)v10[0] + 4));
  }
  SURFMEM::~SURFMEM(v10, v5, v6, v7);
  return v8;
}
