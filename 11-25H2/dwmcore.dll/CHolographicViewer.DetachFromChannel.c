/*
 * XREFs of ?DetachFromChannel@CHolographicViewer@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachFromChannel@CResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?Dispose@CHolographicViewer@@UEAAJXZ
 *     ?RemoveHolographicViewer@CHolographicManager@@QEAAXPEAVCHolographicViewer@@@Z
 */

void __fastcall CHolographicViewer::DetachFromChannel(CHolographicViewer *this, struct CChannelContext *a2)
{
  RTL_SRWLOCK *v3; // rcx

  v3 = (RTL_SRWLOCK *)*((_QWORD *)this + 22);
  if ( v3 && *((_BYTE *)this + 168) )
  {
    CHolographicManager::RemoveHolographicViewer(v3, this);
  }
  CHolographicViewer::Dispose((CHolographicViewer *)((char *)this + 80));
  CResource::DetachFromChannel(this, a2);
}
