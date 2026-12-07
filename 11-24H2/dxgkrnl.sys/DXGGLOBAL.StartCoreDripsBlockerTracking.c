/*
 * XREFs of ?StartCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEBDPEAU_EPROCESS@@@Z
 * Callers:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddProcessEntry@DripsBlockerTrackingHelper@@QEAAJ_KPEBDPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?GetFirstProfilerInterface@DXGGLOBAL@@SA?AW4_DXGKETW_PROFILER_TYPE@@XZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGGLOBAL::StartCoreDripsBlockerTracking(
        DXGGLOBAL *this,
        __int64 a2,
        const char *a3,
        struct _EPROCESS *a4)
{
  struct _KTHREAD **v8; // rdx
  int FirstProfilerInterface; // eax
  struct _KTHREAD **v10; // [rsp+50h] [rbp-18h] BYREF
  char v11; // [rsp+58h] [rbp-10h]

  if ( a2 )
  {
    if ( a4 )
    {
      if ( *((_DWORD *)this + 522) && *((_BYTE *)this + 304344) )
      {
        v8 = (struct _KTHREAD **)((char *)this + 2096);
        v11 = 0;
        v10 = (struct _KTHREAD **)((char *)this + 2096);
        if ( this == (DXGGLOBAL *)-2096LL )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 637;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
          v8 = v10;
        }
        if ( v8[3] == KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 644;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
        }
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v10);
        FirstProfilerInterface = DXGGLOBAL::GetFirstProfilerInterface();
        DripsBlockerTrackingHelper::AddProcessEntry(
          (DXGGLOBAL *)((char *)this + 2264),
          a2,
          a3,
          a4,
          FirstProfilerInterface);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v10);
      }
    }
    else
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 510;
    }
  }
  else
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 504;
  }
}
