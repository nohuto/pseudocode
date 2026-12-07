/*
 * XREFs of EngDeleteClip
 * Callers:
 *     ?MulDisableSurface@@YAXPEAUDHPDEV__@@@Z
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     EngCreateClip
 * Callees:
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     EngFreeMem
 */

void __stdcall EngDeleteClip(CLIPOBJ *pco)
{
  if ( pco )
  {
    RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&pco[2].rclBounds.top);
    EngFreeMem(pco);
  }
}
