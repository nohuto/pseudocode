/*
 * XREFs of ?_IsThumbnailCVIStatic@CThumbnailVisual@@AEAA_NXZ
 * Callers:
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 *     ?UpdateSourceRect@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     ?_IsImmersiveIconic@CThumbnailVisual@@AEAA_NXZ
 */

bool __fastcall CThumbnailVisual::_IsThumbnailCVIStatic(CThumbnailVisual *this)
{
  __int64 v1; // rax
  char v2; // bl

  v1 = *((_QWORD *)this + 41);
  v2 = 0;
  if ( v1 && (*(_DWORD *)(v1 + 36) & 0x100000) != 0 && *((_BYTE *)this + 434) )
  {
    return CThumbnailVisual::_IsImmersiveIconic(this) == 0;
  }
  return v2;
}
