/*
 * XREFs of ?OnSourceWindowClientMarginsChanged@CThumbnailVisual@@QEAAXXZ
 * Callers:
 *     ?OnClientMarginsChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?SetDirtyFlags@CThumbnailVisual@@UEAAXK@Z
 */

void __fastcall CThumbnailVisual::OnSourceWindowClientMarginsChanged(CThumbnailVisual *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 41);
  if ( v1 )
  {
    if ( *(_DWORD *)(v1 + 77) )
    {
      CThumbnailVisual::SetDirtyFlags(this, 0x4000);
    }
  }
}
