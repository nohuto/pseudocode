/*
 * XREFs of ?StopStream@CStreamInstance@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CStreamInstance::StopStream(__int64 this)
{
  const struct _tlgProvider_t *v2; // rax
  int v3; // eax
  unsigned int v4; // edi
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-108h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v2 = AudioDgTelemetryProvider::Provider(this);
  CPerfTracker::CPerfTracker(&PerformanceCount, v2, "SrvStreamInstance_StopStream", 0LL);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 216));
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(this - 8) + 32LL))(this - 8)
    && ((*(void (__fastcall **)(__int64))(*(_QWORD *)(this - 8) + 48LL))(this - 8),
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(this + 96) + 192LL))(
               *(_QWORD *)(this + 96),
               this & -(__int64)(this != 8)),
        v4 = v3,
        v3 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      445LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v3);
    if ( this != -216 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(this + 216));
    }
  }
  else
  {
    if ( this != -216 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(this + 216));
    }
    v4 = 0;
  }
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v4;
}
