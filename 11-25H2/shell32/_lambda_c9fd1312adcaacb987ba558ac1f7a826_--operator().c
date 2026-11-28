/*
 * XREFs of _lambda_c9fd1312adcaacb987ba558ac1f7a826_::operator() @ 0x18050A178
 * Callers:
 *     DeleteSpotlightRegistryForReOnboarding @ 0x18050AC2C (DeleteSpotlightRegistryForReOnboarding.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022107C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_c9fd1312adcaacb987ba558ac1f7a826_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4)
{
  LSTATUS v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = SHDeleteValueW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
         a4);
  v5 = v4;
  if ( (v4 & 0xFFFFFFFD) == 0 )
    return 0LL;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0x227,
    (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
    (const char *)v5);
  return v5;
}
