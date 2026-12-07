/*
 * XREFs of ?HasContent@CSpriteVisual@@UEBA_NXZ
 * Callers:
 *     ?CheckVisibilityAndInsertIntoBspTree@CBspPreComputeHelper@@AEAAJPEAVCVisual@@_N@Z
 *     ?PreComputePostSubgraph@CBspPreComputeHelper@@QEAAJPEAVCVisual@@PEBV2@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CSpriteVisual::HasContent(CSpriteVisual *this)
{
  return *((_QWORD *)this + 32) || (**((_DWORD **)this + 29) & 0x20000) != 0;
}
