/*
 * XREFs of ?GetModuleInformationFromAddress@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x180130890
 * Callers:
 *     ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x1801306C8 (--0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall wil::details::GetModuleInformationFromAddress(
        const WCHAR *this,
        _DWORD *a2,
        unsigned int *a3,
        char *a4,
        unsigned __int64 a5)
{
  bool result; // al

  if ( a3 )
    *(_BYTE *)a3 = 0;
  if ( a2 )
    *a2 = 0;
  result = (char)wil::details::g_pfnGetModuleInformation;
  if ( wil::details::g_pfnGetModuleInformation )
  {
    if ( (char *)wil::details::g_pfnGetModuleInformation == (char *)wil::details::GetModuleInformation )
      return wil::details::GetModuleInformation(this, a2, a3, (char *)0x40, a5);
    else
      return wil::details::g_pfnGetModuleInformation(this, a2, a3, 64LL);
  }
  return result;
}
