/*
 * XREFs of ?UpdateTiming@CMonitorClock@@UEAA_KXZ
 * Callers:
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 * Callees:
 *     ?GetCurrentTime@CClockBase@@IEBA_KXZ
 *     ?GetLastMonitorTime@CDDisplayRenderTarget@@UEAA_NPEAVMonitorTime@@0_N@Z
 *     ?GetLastMonitorTime@CLegacyRenderTarget@@UEAA_NPEAVMonitorTime@@0_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

LARGE_INTEGER __fastcall CMonitorClock::UpdateTiming(CMonitorClock *this)
{
  struct MonitorTime *v2; // rdi
  LARGE_INTEGER CurrentTime; // rsi
  CLegacyRenderTarget *v4; // rcx
  __int64 v5; // r9
  bool (__fastcall *v6)(CDDisplayRenderTarget *, struct MonitorTime *, struct MonitorTime *, char); // rax
  bool LastMonitorTime; // al
  struct CComposition *v8; // rax
  char v9; // r10
  unsigned __int64 v10; // r8
  _QWORD *v11; // rcx
  LONGLONG v12; // rbp
  LARGE_INTEGER v13; // rcx
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r9
  LARGE_INTEGER v16; // rdx
  LARGE_INTEGER v17; // r8
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  struct MonitorTime *v22; // rdx
  unsigned __int64 v23; // r9
  _QWORD v24[2]; // [rsp+30h] [rbp-28h] BYREF
  int v25; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp+8h] BYREF

  v24[0] = 0LL;
  v2 = (CMonitorClock *)((char *)this + 88);
  v24[1] = 0LL;
  v25 = 0;
  CurrentTime = CClockBase::GetCurrentTime(this);
  v4 = (CLegacyRenderTarget *)*((_QWORD *)this + 10);
  LOBYTE(v5) = 1;
  v6 = *(bool (__fastcall **)(CDDisplayRenderTarget *, struct MonitorTime *, struct MonitorTime *, char))(*(_QWORD *)v4 + 216LL);
  if ( v6 == CLegacyRenderTarget::GetLastMonitorTime )
  {
    LastMonitorTime = CLegacyRenderTarget::GetLastMonitorTime(v4, v2, (struct MonitorTime *)v24, 1);
  }
  else
  {
    v22 = (CMonitorClock *)((char *)this + 88);
    if ( v6 == CDDisplayRenderTarget::GetLastMonitorTime )
    {
      LastMonitorTime = CDDisplayRenderTarget::GetLastMonitorTime(v4, v22, (struct MonitorTime *)v24, 1);
    }
    else
    {
      LastMonitorTime = v6(v4, v22, (struct MonitorTime *)v24, v5);
    }
  }
  if ( LastMonitorTime )
  {
    v8 = g_pComposition;
    v9 = 0;
    v10 = *((_QWORD *)this + 12);
    *((_QWORD *)this + 3) = v10;
    *((_BYTE *)this + 72) = 0;
    v11 = (_QWORD *)*((_QWORD *)v8 + 82);
    if ( v11[4] - v11[3] != 8LL
      && v10 <= CCommonRegistryData::m_parallelModeDurationThreshold
      && 9 * v10 <= 5LL * v11[2] )
    {
      *((_BYTE *)this + 72) = 1;
      v9 = 1;
    }
    v12 = *(_QWORD *)v2;
    v13 = CurrentTime;
    v14 = *((_QWORD *)this + 12);
    v15 = v10;
    PerformanceCount = CurrentTime;
    if ( !CurrentTime.QuadPart )
    {
      QueryPerformanceCounter(&PerformanceCount);
      v10 = *((_QWORD *)this + 3);
      v9 = *((_BYTE *)this + 72);
      v15 = v10;
      v13 = PerformanceCount;
    }
    if ( v14 + v12 < v13.QuadPart )
    {
      v12 = v13.QuadPart - (v13.QuadPart - v12) % v14;
    }
    v16.QuadPart = v12 + v10 * ((v9 != 0) + 1LL);
  }
  else
  {
    *(_QWORD *)v2 = 0LL;
    *((_DWORD *)this + 26) = 0;
    *((_QWORD *)this + 12) = 0LL;
    v15 = *((_QWORD *)this + 3);
    v10 = v15;
    v16.QuadPart = v15 + CurrentTime.QuadPart;
  }
  *((LARGE_INTEGER *)this + 2) = v16;
  *((_QWORD *)this + 4) = v16.QuadPart + (v10 >> 1);
  if ( v16.QuadPart < (unsigned __int64)CurrentTime.QuadPart )
  {
    ModuleFailFastForHRESULT(0x80070576, retaddr);
  }
  if ( *(&CClockBase::s_prevClock + 1) )
  {
    v17.QuadPart = *(&CClockBase::s_prevClock + 1) < v15
                 ? v15 - *(&CClockBase::s_prevClock + 1)
                 : *(&CClockBase::s_prevClock + 1) - v15;
    if ( v17.QuadPart > (unsigned __int64)g_qpcFrequency.QuadPart )
    {
      ModuleFailFastForHRESULT(0x88980500, retaddr);
    }
  }
  if ( v16.QuadPart < CClockBase::s_prevClock )
  {
    if ( CClockBase::s_prevClock - v16.QuadPart >= (unsigned __int64)g_qpcFrequency.QuadPart )
    {
      ModuleFailFastForHRESULT(0x8898009B, retaddr);
    }
    v23 = CClockBase::s_prevClock + (v15 >> 1);
    *((_QWORD *)this + 2) = CClockBase::s_prevClock;
    *((_QWORD *)this + 4) = v23;
  }
  else
  {
    v18 = *((_OWORD *)this + 1);
    CClockBase::s_prevClockSetTime = CurrentTime.QuadPart;
    v19 = *((_OWORD *)this + 2);
    CClockBase::s_prevClock = v18;
    v20 = *((_OWORD *)this + 3);
    xmmword_18044E290 = v19;
    *(_QWORD *)&v19 = *((_QWORD *)this + 8);
    xmmword_18044E2A0 = v20;
    qword_18044E2B0 = v19;
  }
  return CurrentTime;
}
