/*
 * XREFs of ?AddInertiaInfo@CInertiaManager@@QEAA_NPEAUtagTHREADINFO@@_KPEAVCInputDest@@PEAUtagInputRoutingInfo@@HHHAEBUINERTIA_INFO@@NPEBUtagRECT@@PEBU_D3DMATRIX@@@Z
 * Callers:
 *     NtUserReportInertia
 * Callees:
 *     ?AddInertiaInfo@Inertia@InputTraceLogging@@SAXAEBUINERTIA_INFO_INTERNAL@@@Z
 *     ?GetDelegateThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ApiSetEditionEdgyProcessInertia
 */

char __fastcall CInertiaManager::AddInertiaInfo(
        CInertiaManager *this,
        struct tagTHREADINFO *a2,
        __int64 a3,
        struct CInputDest *a4,
        struct tagInputRoutingInfo *a5,
        int a6,
        int a7,
        int a8,
        const struct INERTIA_INFO *a9,
        double a10,
        const struct tagRECT *a11,
        const struct _D3DMATRIX *a12)
{
  __int64 v12; // r15
  LARGE_INTEGER PerformanceCounter; // r12
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  LONGLONG v22; // rbx
  unsigned int v24; // r9d
  CInputDest *v25; // rcx
  struct tagTHREADINFO *DelegateThreadInfo; // rax
  int v27; // r9d
  int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9

  v12 = *((_QWORD *)a2 + 58);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( !*(_QWORD *)(W32GetUserSessionState(v19, v18) + 18216) )
  {
    v22 = 100 * gliQpcFreq.QuadPart / 1000;
    *(_QWORD *)(W32GetUserSessionState(
                  (unsigned __int64)((unsigned __int128)(100 * gliQpcFreq.QuadPart * (__int128)0x20C49BA5E353F7CFLL) >> 64) >> 63,
                  (unsigned __int128)(100 * gliQpcFreq.QuadPart * (__int128)0x20C49BA5E353F7CFLL) >> 64)
              + 18216) = v22;
  }
  if ( (*((_DWORD *)this + 48) & 1) != 0
    && *((_QWORD *)this + 1) == v12
    && PerformanceCounter.QuadPart - *((_QWORD *)this + 23) <= *(_QWORD *)(W32GetUserSessionState(v21, v20) + 18216)
    && !a8
    && a10 <= *((double *)this + 5) )
  {
    return 0;
  }
  *((_QWORD *)this + 1) = v12;
  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 3) = *(_QWORD *)a9;
  *((_DWORD *)this + 8) = *((_DWORD *)a9 + 2);
  *((double *)this + 5) = a10;
  *((LARGE_INTEGER *)this + 23) = PerformanceCounter;
  v24 = (32 * a8) ^ ((8 * a6) ^ (16 * a7)) & 0xFFFFFFCF ^ ((16 * a7) ^ (32 * a8)) & 0xFFFFFFDF ^ (*((_DWORD *)this + 48) ^ (8 * a6)) & 0xFFFFFFC7;
  *((_DWORD *)this + 48) = v24;
  if ( a7 || !a4 )
  {
    *((_QWORD *)this + 16) = 0LL;
    v29 = v24 & 0xFFFFFFFD;
  }
  else
  {
    *((_QWORD *)this + 16) = CInputDest::GetWindowHandle(a4);
    DelegateThreadInfo = CInputDest::GetDelegateThreadInfo(v25);
    v28 = 2;
    if ( a2 != DelegateThreadInfo )
    {
      v28 = 0;
    }
    v29 = v27 & 0xFFFFFFFD | v28;
  }
  *((_DWORD *)this + 48) = v29;
  if ( a11 )
  {
    v30 = v29 | 4;
    *((struct tagRECT *)this + 3) = *a11;
    *((struct _D3DMATRIX *)this + 1) = *a12;
  }
  else
  {
    v30 = v29 & 0xFFFFFFFB;
  }
  *((_DWORD *)this + 48) = v30;
  if ( a5 )
  {
    v30 |= 0x40u;
    *(_OWORD *)((char *)this + 136) = *(_OWORD *)a5;
    *(_OWORD *)((char *)this + 152) = *((_OWORD *)a5 + 1);
    *(_OWORD *)((char *)this + 168) = *((_OWORD *)a5 + 2);
  }
  *((_DWORD *)this + 48) = v30 | 1;
  InputTraceLogging::Inertia::AddInertiaInfo((CInertiaManager *)((char *)this + 8));
  ApiSetEditionEdgyProcessInertia((__int64)this + 8, v31, v32, v33);
  return 1;
}
