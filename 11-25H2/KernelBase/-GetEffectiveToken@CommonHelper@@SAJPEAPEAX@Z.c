/*
 * XREFs of ?GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z @ 0x1800F512C
 * Callers:
 *     _lambda_fa0e14e32fcee8091200e5dec73485df_::operator() @ 0x180141A14 (_lambda_fa0e14e32fcee8091200e5dec73485df_--operator().c)
 * Callees:
 *     OpenProcessToken @ 0x18001C2E0 (OpenProcessToken.c)
 *     ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800F5184 (-GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 */

signed int __fastcall CommonHelper::GetEffectiveToken(PHANDLE TokenHandle)
{
  signed int result; // eax

  if ( NtCurrentTeb()->IsImpersonating )
    return Common::ImpersonationContext::GetThreadImpersonationToken(TokenHandle);
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, TokenHandle) )
    return 0;
  result = NtCurrentTeb()->LastErrorValue;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
