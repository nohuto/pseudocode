/*
 * XREFs of DxgkGetCachedHybridQueryValue
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetGpuPreferenceDListState@DXGPROCESS@@QEAA?AW4_D3DKMT_GPU_PREFERENCE_QUERY_STATE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetCachedHybridQueryValue(__int64 a1, __int64 a2, __int64 a3)
{
  volatile void *v3; // r14
  struct DXGPROCESS *Current; // rsi
  const volatile void *v5; // rdx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v11; // rax
  struct DXGADAPTER *v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  int Source; // [rsp+50h] [rbp-88h] BYREF
  int v17; // [rsp+58h] [rbp-80h] BYREF
  __int64 v18; // [rsp+60h] [rbp-78h]
  char v19; // [rsp+68h] [rbp-70h]
  _BYTE v20[16]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v21; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v22[8]; // [rsp+88h] [rbp-50h] BYREF
  struct DXGADAPTER *v23; // [rsp+90h] [rbp-48h]
  char v24; // [rsp+98h] [rbp-40h]
  __int128 Destination; // [rsp+A0h] [rbp-38h] BYREF
  int v26; // [rsp+B0h] [rbp-28h]

  v3 = (volatile void *)a1;
  v17 = -1;
  v18 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v19 = 1;
    v17 = 2090;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2090);
    }
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v17, 2090);
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    Destination = 0LL;
    v26 = 0;
    v5 = v3;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v5 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v5, 0x14uLL);
    Source = 0;
    DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v20, Current);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v20);
    if ( v26 )
    {
      if ( v26 == 1 )
      {
        v6 = *((_DWORD *)Current + 131);
      }
      else
      {
        if ( v26 != 2 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4006;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Invalid D3DKMT_HYBRID_LIST QueryType!",
            4006LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_13;
        }
        v6 = *((_DWORD *)Current + 130);
      }
      Source = v6;
LABEL_13:
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v3, &Source, 4uLL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
      if ( v19 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v17);
        }
      }
      return 0LL;
    }
    v21 = 0LL;
    Global = DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)((char *)&Destination + 4), &v21);
    v12 = v11;
    if ( v11 )
    {
      v23 = v11;
      v24 = 0;
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
      DXGADAPTER::ReleaseReference(v12);
      if ( *((_QWORD *)v12 + 397) )
      {
        if ( *((_DWORD *)v12 + 50) == 1 )
        {
          v13 = *((_QWORD *)v12 + 397);
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx((PULONG_PTR)(v13 + 72), 0);
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 88));
          Source = DXGPROCESS::GetGpuPreferenceDListState(Current, *((_DWORD *)v12 + 60));
          _InterlockedDecrement((volatile signed __int32 *)(v13 + 88));
          ExReleasePushLockSharedEx((PULONG_PTR)(v13 + 72), 0);
          KeLeaveCriticalRegion();
        }
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
        goto LABEL_13;
      }
      WdLogSingleEntry2(2LL, SDWORD2(Destination), DWORD1(Destination));
      WdLogGlobalForLineNumber = 3974;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"D3DKMTGetCachedHybridQueryValue called with a display-only adapter with LUID (0x%I64x%08I64x).",
        SDWORD2(Destination),
        DWORD1(Destination),
        0LL,
        0LL,
        0LL);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v22);
    }
    else
    {
      WdLogSingleEntry2(2LL, SDWORD2(Destination), DWORD1(Destination));
      WdLogGlobalForLineNumber = 3958;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to reference adapter by LUID (0x%I64x%08I64x).",
        SDWORD2(Destination),
        DWORD1(Destination),
        0LL,
        0LL,
        0LL);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3922;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
  if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v17);
  }
  return 3221225485LL;
}
