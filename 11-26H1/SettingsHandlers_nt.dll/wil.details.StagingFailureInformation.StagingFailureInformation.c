/*
 * XREFs of ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z
 * Callers:
 *     ?ReportFeatureCaughtException@details@wil@@YAXAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@PEAX@Z
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?GetModuleInformationFromAddress@details@wil@@YA_NPEAXPEAIPEAD_K@Z
 *     ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
struct DiagnosticsInfo *__fastcall wil::details::StagingFailureInformation::StagingFailureInformation(
        struct DiagnosticsInfo *this,
        const struct wil::FailureInfo *a2,
        const struct DiagnosticsInfo *a3,
        void *a4)
{
  unsigned int *v7; // r12
  char *v8; // r9
  char *v9; // r9
  __int64 v10; // rcx
  char *v11; // r9
  void *v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = a4;
  v7 = (unsigned int *)&this[13];
  memset_0(&this[13], 0, 0x40uLL);
  memset_0(&this[21], 0, 0x40uLL);
  memset_0(&this[29], 0, 0x40uLL);
  memset_0(&this[37], 0, 0x60uLL);
  wil::last_error_context::last_error_context((wil::last_error_context *)&v13);
  memset_0(this, 0, 0x68uLL);
  this->cost = *((_DWORD *)a2 + 2);
  LOWORD(this->flags) = *((_WORD *)a2 + 32);
  this[1] = *(struct DiagnosticsInfo *)((char *)a2 + 56);
  if ( (unsigned __int8)wil::details::GetModuleInformationFromAddress(0LL, 0LL, v7, v8) )
  {
    this[2] = (struct DiagnosticsInfo)v7;
  }
  this[3] = *(struct DiagnosticsInfo *)((char *)a2 + 128);
  if ( (unsigned __int8)wil::details::GetModuleInformationFromAddress(
                          *((wil::details **)a2 + 18),
                          &this[4],
                          (unsigned int *)&this[21],
                          v9) )
  {
    this[5] = (struct DiagnosticsInfo)&this[21];
  }
  v11 = (char *)*((_QWORD *)a2 + 3);
  if ( v11 && *(_WORD *)v11 )
  {
    wil::details::StringCchPrintfA((wil::details *)&this[37], (char *)0x60, (unsigned __int64)"%ws", v11);
    this[6] = (struct DiagnosticsInfo)&this[37];
  }
  LOWORD(this[7].cost) = a3[3].cost;
  this[8] = a3[1];
  if ( wil::details::g_pfnGetModuleName )
  {
    this[9] = (struct DiagnosticsInfo)wil::details::g_pfnGetModuleName(v10);
  }
  if ( (unsigned __int8)wil::details::GetModuleInformationFromAddress(
                          *(wil::details **)a3,
                          &this[10],
                          (unsigned int *)&this[29],
                          v11) )
  {
    this[11] = (struct DiagnosticsInfo)&this[29];
  }
  this[12] = a3[2];
  wil::last_error_context::~last_error_context((wil::last_error_context *)&v13);
  return this;
}
