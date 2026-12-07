/*
 * XREFs of ?ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::ShowFlyout(__int64 a1, _OWORD *a2)
{
  HWND v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  int v7[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)v7 = *a2;
  *(_DWORD *)(*(_QWORD *)(a1 + 48) + 132LL) = IsCredentialReset() != 0 ? 18 : 4;
  v4 = CBaseTrayFlyoutExperienceManager::ShowFlyout(
         *(CBaseTrayFlyoutExperienceManager **)(a1 + 48),
         (const struct Windows::Foundation::Rect *)v7,
         v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    78LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\traymtcuvcflyoutexperience.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
