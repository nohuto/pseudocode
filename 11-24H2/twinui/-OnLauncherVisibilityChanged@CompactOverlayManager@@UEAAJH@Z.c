/*
 * XREFs of ?OnLauncherVisibilityChanged@CompactOverlayManager@@UEAAJH@Z @ 0x180037E00
 * Callers:
 *     _lambda_1b08ee219366cd8da7b3ee438e2a541f_::operator() @ 0x1800665C0 (_lambda_1b08ee219366cd8da7b3ee438e2a541f_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x180037E4C (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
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
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17E,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)updated);
  return v3;
}
