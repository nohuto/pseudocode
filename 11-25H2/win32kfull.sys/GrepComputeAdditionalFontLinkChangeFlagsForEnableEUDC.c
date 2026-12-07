/*
 * XREFs of ?GrepComputeAdditionalFontLinkChangeFlagsForEnableEUDC@@YAK_N@Z
 * Callers:
 *     GreEnableEUDC
 * Callees:
 *     <none>
 */

__int64 __fastcall GrepComputeAdditionalFontLinkChangeFlagsForEnableEUDC(unsigned __int8 a1)
{
  int v1; // edi
  __int64 CSRSSProcess; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  v1 = a1;
  CSRSSProcess = UserGetCSRSSProcess();
  if ( PsGetCurrentProcess(v4, v3, v5, v6) == CSRSSProcess )
  {
    return 0LL;
  }
  else
  {
    return (v1 ^ 1u) + 1;
  }
}
