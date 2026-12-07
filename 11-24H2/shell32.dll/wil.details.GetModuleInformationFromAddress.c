/*
 * XREFs of ?GetModuleInformationFromAddress@details@wil@@YA_NPEAXPEAIPEAD_K@Z
 * Callers:
 *     ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z
 * Callees:
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall wil::details::GetModuleInformationFromAddress(const WCHAR *this, _DWORD *a2, char *a3, char *a4)
{
  char result; // al

  if ( a3 )
  {
    *a3 = 0;
  }
  if ( a2 )
  {
    *a2 = 0;
  }
  result = (char)wil::details::g_pfnGetModuleInformation;
  if ( wil::details::g_pfnGetModuleInformation )
  {
    if ( (char *)wil::details::g_pfnGetModuleInformation == (char *)wil::details::GetModuleInformation )
    {
      return wil::details::GetModuleInformation(this, a2, a3, (char *)0x40);
    }
    else
    {
      return wil::details::g_pfnGetModuleInformation(this, a2, a3, 64LL);
    }
  }
  return result;
}
