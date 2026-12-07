/*
 * XREFs of DxgkCacheHybridQueryValue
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

__int64 __fastcall DxgkCacheHybridQueryValue(__int64 a1, __int64 a2, __int64 a3)
{
  volatile void *v3; // r14
  struct DXGPROCESS *Current; // rbx
  const volatile void *v5; // rdx
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v7; // rax
  struct DXGADAPTER *v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdi
  int GpuPreferenceDListState; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // [rsp+50h] [rbp-88h] BYREF
  __int64 v20; // [rsp+58h] [rbp-80h]
  char v21; // [rsp+60h] [rbp-78h]
  _BYTE v22[16]; // [rsp+68h] [rbp-70h] BYREF
  unsigned __int64 v23; // [rsp+78h] [rbp-60h] BYREF
  _BYTE v24[8]; // [rsp+80h] [rbp-58h] BYREF
  struct DXGADAPTER *v25; // [rsp+88h] [rbp-50h]
  char v26; // [rsp+90h] [rbp-48h]
  __int128 Destination; // [rsp+98h] [rbp-40h] BYREF
  int v28; // [rsp+A8h] [rbp-30h]

  v3 = (volatile void *)a1;
  v19 = -1;
  v20 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 2091;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2091);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 2091);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4042;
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
    goto LABEL_27;
  }
  Destination = 0LL;
  v28 = 0;
  v5 = v3;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v5 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v5, 0x14uLL);
  DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v22, Current);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
  if ( v28 )
  {
    if ( v28 == 1 )
    {
      v16 = *((_DWORD *)Current + 131);
      if ( !v16 )
      {
        *((_DWORD *)Current + 131) = Destination;
        goto LABEL_17;
      }
    }
    else
    {
      if ( v28 != 2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4156;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Invalid D3DKMT_HYBRID_LIST QueryType!",
          4156LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_17;
      }
      v16 = *((_DWORD *)Current + 130);
      if ( !v16 )
      {
        *((_DWORD *)Current + 130) = Destination;
        goto LABEL_17;
      }
    }
    LODWORD(Destination) = v16;
LABEL_17:
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v3, &Destination, 4uLL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v19);
      }
    }
    return 0LL;
  }
  v23 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v7 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)((char *)&Destination + 4), &v23);
  v8 = v7;
  if ( v7 )
  {
    v25 = v7;
    v26 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
    DXGADAPTER::ReleaseReference(v8);
    if ( *((_QWORD *)v8 + 397) )
    {
      if ( *((_DWORD *)v8 + 50) == 1 )
      {
        v9 = *((_QWORD *)v8 + 397);
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v9 + 72), 0);
        *(_QWORD *)(v9 + 80) = KeGetCurrentThread();
        v10 = *((unsigned int *)v8 + 60);
        GpuPreferenceDListState = DXGPROCESS::GetGpuPreferenceDListState(Current, v10);
        if ( GpuPreferenceDListState )
        {
          LODWORD(Destination) = GpuPreferenceDListState;
        }
        else
        {
          v12 = *(_QWORD *)(*((_QWORD *)Current + 6) + 8 * v10);
          if ( v12 )
          {
            *(_DWORD *)(v12 + 104) = Destination;
          }
          else
          {
            WdLogSingleEntry1(3LL, (unsigned int)v10);
            WdLogGlobalForLineNumber = 1007;
          }
        }
        *(_QWORD *)(v9 + 80) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v9 + 72), 0);
        KeLeaveCriticalRegion();
      }
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
      goto LABEL_17;
    }
    WdLogSingleEntry2(2LL, SDWORD2(Destination), DWORD1(Destination));
    WdLogGlobalForLineNumber = 4092;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"D3DKMTCacheHybridQueryValue called with a display-only adapter with LUID (0x%I64x%08I64x).",
      SDWORD2(Destination),
      DWORD1(Destination),
      0LL,
      0LL,
      0LL);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
  }
  else
  {
    WdLogSingleEntry2(2LL, SDWORD2(Destination), DWORD1(Destination));
    WdLogGlobalForLineNumber = 4076;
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
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
LABEL_27:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v19);
  }
  return 3221225485LL;
}
