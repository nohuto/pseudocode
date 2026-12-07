/*
 * XREFs of ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z
 * Callers:
 *     ?RecordFeatureError@details@wil@@YAXIAEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z
 * Callees:
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z
 *     ?GetModuleInformationFromAddress@details@wil@@YA_NPEAXPEAIPEAD_K@Z
 *     ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
struct DiagnosticsInfo *__fastcall wil::details::StagingFailureInformation::StagingFailureInformation(
        struct DiagnosticsInfo *this,
        const struct wil::FailureInfo *a2,
        const WCHAR **a3,
        void *a4)
{
  char *v7; // rsi
  DWORD LastError; // r13d
  char *v9; // r9
  char ModuleInformation; // al
  char *v11; // r9

  v7 = (char *)&this[13];
  memset_0(&this[13], 0, 0x40uLL);
  memset_0(&this[21], 0, 0x40uLL);
  memset_0(&this[29], 0, 0x40uLL);
  memset_0(&this[37], 0, 0x60uLL);
  LastError = GetLastError();
  memset_0(this, 0, 0x68uLL);
  this->cost = *((_DWORD *)a2 + 2);
  LOWORD(this->flags) = *((_WORD *)a2 + 32);
  this[1] = *(struct DiagnosticsInfo *)((char *)a2 + 56);
  if ( v7 )
  {
    *v7 = 0;
  }
  ModuleInformation = (char)wil::details::g_pfnGetModuleInformation;
  if ( wil::details::g_pfnGetModuleInformation )
  {
    if ( (char *)wil::details::g_pfnGetModuleInformation == (char *)wil::details::GetModuleInformation )
    {
      ModuleInformation = wil::details::GetModuleInformation(0LL, 0LL, v7, (char *)0x40);
    }
    else
    {
      ModuleInformation = wil::details::g_pfnGetModuleInformation(0LL, 0LL, v7, 64LL);
    }
  }
  if ( ModuleInformation )
  {
    this[2] = (struct DiagnosticsInfo)v7;
  }
  this[3] = *(struct DiagnosticsInfo *)((char *)a2 + 128);
  if ( wil::details::GetModuleInformationFromAddress(*((const WCHAR **)a2 + 18), &this[4], (char *)&this[21], v9) )
  {
    this[5] = (struct DiagnosticsInfo)&this[21];
  }
  v11 = (char *)*((_QWORD *)a2 + 3);
  if ( v11 && *(_WORD *)v11 )
  {
    wil::details::StringCchPrintfA((wil::details *)&this[37], (char *)0x60, "%ws", v11);
    this[6] = (struct DiagnosticsInfo)&this[37];
  }
  LOWORD(this[7].cost) = *((_WORD *)a3 + 12);
  this[8] = (struct DiagnosticsInfo)a3[1];
  if ( wil::details::g_pfnGetModuleName )
  {
    this[9] = (struct DiagnosticsInfo)wil::details::g_pfnGetModuleName();
  }
  if ( wil::details::GetModuleInformationFromAddress(*a3, &this[10], (char *)&this[29], v11) )
  {
    this[11] = (struct DiagnosticsInfo)&this[29];
  }
  this[12] = (struct DiagnosticsInfo)a3[2];
  SetLastError(LastError);
  return this;
}
