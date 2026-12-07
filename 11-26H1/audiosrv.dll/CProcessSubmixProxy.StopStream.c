/*
 * XREFs of ?StopStream@CProcessSubmixProxy@@UEAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfExA@@YAJPEAD_KPEAPEADPEA_KKPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CProcessSubmixProxy::StopStream(unsigned __int64 this, struct IStreamInstance *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  size_t v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h]
  LARGE_INTEGER Frequency; // [rsp+50h] [rbp-B0h] BYREF
  char pszDest[64]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v14[128]; // [rsp+98h] [rbp-68h] BYREF
  STRSAFE_LPSTR v15; // [rsp+118h] [rbp+18h] BYREF
  size_t cbDest[2]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v2 = (_RTL_CRITICAL_SECTION *)(this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 48));
  v5 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  PerformanceCount.QuadPart = 0LL;
  v11 = 0LL;
  Frequency.QuadPart = 0LL;
  memset_0(pszDest, 0, sizeof(pszDest));
  memset_0(v14, 0, sizeof(v14));
  cbDest[1] = v5;
  StringCchPrintfExA(pszDest, 0x40uLL, &v15, cbDest, 0, "%s", "ProcessSubmix_StreamStop");
  StringCchPrintfExA(v15, cbDest[0], 0LL, 0LL, 0, "-Start");
  QueryPerformanceCounter(&PerformanceCount);
  QueryPerformanceFrequency(&Frequency);
  v6 = (*(__int64 (__fastcall **)(struct IStreamInstance *))(*(_QWORD *)a2 + 48LL))(a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3847LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v6);
    CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return v7;
  }
  else
  {
    v8 = *(_DWORD *)(this - 8 + 128);
    *(_DWORD *)(this - 8 + 128) = v8 - 1;
    if ( v8 == 1 )
    {
      (*(void (__fastcall **)(_QWORD, unsigned __int64))(**(_QWORD **)(this - 8 + 200) + 352LL))(
        *(_QWORD *)(this - 8 + 200),
        this & -(__int64)(this != 8));
    }
    CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 0LL;
  }
}
