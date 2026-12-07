/*
 * XREFs of ?CheckOwnedWindowEligibility@CWindowData@@QEAAXXZ
 * Callers:
 *     ?CheckOwnedWindowEligibilityForOwner@CWindowData@@QEAAXXZ
 *     ?OnVisibilityUpdated@CWindowData@@QEAAJXZ
 *     ?SetOwner@CWindowList@@AEAAJPEAVCWindowData@@0@Z
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?ShouldBeIncludedInOwnerSWR@CWindowData@@AEBA_NXZ
 *     ?UpdateOwnerLists@CWindowData@@QEAAX_N@Z
 */

void __fastcall CWindowData::CheckOwnedWindowEligibility(CWindowData *this)
{
  __int64 v1; // rax
  bool v3; // al

  v1 = *((_QWORD *)this + 75);
  v3 = v1 && *(char *)(v1 + 737) < 0 && CWindowData::ShouldBeIncludedInOwnerSWR(this);
  if ( (*((_BYTE *)this + 738) & 1) != v3 )
  {
    CWindowData::UpdateOwnerLists(this, !(*((_BYTE *)this + 738) & 1));
  }
}
