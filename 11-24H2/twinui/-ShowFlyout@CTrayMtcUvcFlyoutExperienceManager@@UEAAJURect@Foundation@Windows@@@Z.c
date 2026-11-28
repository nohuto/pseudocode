/*
 * XREFs of ?ShowFlyout@CTrayMtcUvcFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x18020EA60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ @ 0x18001743C (-IsCredentialReset@@YA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z @ 0x180212790 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z.c)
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
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4E,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\traymtcuvcflyoutexperience.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
