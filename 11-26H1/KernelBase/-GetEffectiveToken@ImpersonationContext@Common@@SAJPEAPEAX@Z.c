/*
 * XREFs of ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800A35A0
 * Callers:
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x1800A1F88 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x180123F70 (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     _lambda_0294065d48ea527d3448105821a0fd7f_::operator() @ 0x180125650 (_lambda_0294065d48ea527d3448105821a0fd7f_--operator().c)
 * Callees:
 *     ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800A365C (-GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 *     OpenProcessToken @ 0x1800A36D0 (OpenProcessToken.c)
 */

signed int __fastcall Common::ImpersonationContext::GetEffectiveToken(PHANDLE TokenHandle)
{
  signed int result; // eax

  if ( NtCurrentTeb()->IsImpersonating )
    return Common::ImpersonationContext::GetThreadImpersonationToken(TokenHandle);
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xCu, TokenHandle) )
    return 0;
  result = NtCurrentTeb()->LastErrorValue;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
