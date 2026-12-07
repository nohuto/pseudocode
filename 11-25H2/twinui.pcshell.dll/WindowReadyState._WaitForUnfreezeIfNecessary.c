/*
 * XREFs of ?_WaitForUnfreezeIfNecessary@WindowReadyState@@AEAAXXZ
 * Callers:
 *     ?HandlePresentationReadinessChange@WindowWrapperBase@@UEAAX_K@Z
 *     ?SetWindow@WindowReadyState@@QEAAXPEAUHWND__@@W4WindowCreatedType@@@Z
 *     ?VisibilityChanged@WindowReadyState@@QEAAXW4EventPhase@@W4Visibility@@@Z
 * Callees:
 *     ?IsReadyForPresentation@WindowReadyState@@QEAA_NXZ
 *     ?Set@WaitFlags@WindowReadyState@@QEAAXPEBV2@W4WindowReadinessWaitFlags@@@Z
 */

void __fastcall WindowReadyState::_WaitForUnfreezeIfNecessary(WindowReadyState *this)
{
  HWND *v2; // rcx
  HWND v3; // rcx
  int pvAttribute; // [rsp+38h] [rbp+10h] BYREF

  if ( WindowReadyState::IsReadyForPresentation(this) )
  {
    v3 = *v2;
    pvAttribute = 0;
    DwmGetWindowAttribute(v3, 0xFu, &pvAttribute, 4u);
    if ( pvAttribute )
    {
      WindowReadyState::WaitFlags::Set((int *)this + 2, (__int64 *)this, 4);
    }
  }
}
