/*
 * XREFs of ?OnAnimationComplete@CThumbnailTransition@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?StopAnimation@CThumbnailTransition@@QEAAXXZ
 */

__int64 __fastcall CThumbnailTransition::OnAnimationComplete(CThumbnailTransition *this, int a2)
{
  CBaseObject *v3; // rbx
  CThumbnailTransition *v4; // rcx

  if ( *((_DWORD *)this + 4) == a2 )
  {
    v3 = (CThumbnailTransition *)((char *)this - 16);
    CMILRefCountBase::AddRef((CThumbnailTransition *)((char *)this - 16));
    CThumbnailTransition::StopAnimation(v4);
    *((_DWORD *)this + 4) = -1;
    CBaseObject::Release(v3);
  }
  return 0LL;
}
