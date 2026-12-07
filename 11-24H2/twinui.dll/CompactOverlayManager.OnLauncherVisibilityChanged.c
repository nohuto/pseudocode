/*
 * XREFs of ?OnLauncherVisibilityChanged@CompactOverlayManager@@UEAAJH@Z
 * Callers:
 *     _lambda_1b08ee219366cd8da7b3ee438e2a541f_::operator()
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ
 */

__int64 __fastcall CompactOverlayManager::OnLauncherVisibilityChanged(CompactOverlayManager *this, int a2)
{
  int updated; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 616) = a2 != 0;
  updated = CompactOverlayManager::UpdateElevatedZOrder((CompactOverlayManager *)((char *)this - 104));
  v3 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    382LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)updated);
  return v3;
}
