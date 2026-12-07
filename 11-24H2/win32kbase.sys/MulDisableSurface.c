/*
 * XREFs of ?MulDisableSurface@@YAXPEAUDHPDEV__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     EngDeleteClip
 *     EngDeleteSurface
 *     EngUnlockSurface
 */

void __fastcall MulDisableSurface(struct DHPDEV__ *a1)
{
  EngDeleteClip(*((CLIPOBJ **)a1 + 7));
  EngUnlockSurface(*((SURFOBJ **)a1 + 6));
  EngDeleteSurface(*((HSURF *)a1 + 3));
}
