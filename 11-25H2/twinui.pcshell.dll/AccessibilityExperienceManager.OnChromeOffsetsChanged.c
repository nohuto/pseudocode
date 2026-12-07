/*
 * XREFs of ?OnChromeOffsetsChanged@AccessibilityExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFrameRect@AccessibilityViewInfo@@QEBAJPEAUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetNoActivate@AccessibilityExperienceManager@@UEAAJH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AccessibilityExperienceManager::OnChromeOffsetsChanged(
        AccessibilityExperienceManager *this,
        struct IApplicationFrame *a2)
{
  int v3; // edi
  __int64 v4; // rcx
  int FrameRect; // esi
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  v4 = *((_QWORD *)this + 32);
  if ( !v4 || !(*(unsigned int (__fastcall **)(__int64, struct IApplicationFrame *))(*(_QWORD *)v4 + 24LL))(v4, a2) )
  {
    return 2147942487LL;
  }
  FrameRect = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 32) + 96LL))(*((_QWORD *)this + 32));
  if ( FrameRect < 0 )
  {
    v7 = 305LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
      (const char *)(unsigned int)FrameRect);
    return (unsigned int)FrameRect;
  }
  FrameRect = AccessibilityViewInfo::GetFrameRect(
                (AccessibilityExperienceManager *)((char *)this + 248),
                (struct tagRECT *)this + 20);
  if ( FrameRect < 0 )
  {
    v7 = 307LL;
    goto LABEL_7;
  }
  LOBYTE(v3) = *((_DWORD *)this + 89) == 0x8000000;
  AccessibilityExperienceManager::SetNoActivate((AccessibilityExperienceManager *)((char *)this + 24), v3);
  return 0LL;
}
