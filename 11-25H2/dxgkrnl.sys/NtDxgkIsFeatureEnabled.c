/*
 * XREFs of NtDxgkIsFeatureEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DpiIsFeatureEnabled
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkIsFeatureEnabled(ULONG64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v4; // rdx
  BOOL v5; // ebx
  int IsFeatureEnabled; // esi
  struct _KTHREAD **Current; // rax
  __int64 v8; // rdi
  __int64 CurrentProcess; // rax
  __int64 v10; // rax
  struct DXGADAPTER *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  int PairingAdapters; // edi
  __int64 v16; // rcx
  __int64 v17; // r8
  struct DXGADAPTER *v18; // rdi
  DXGADAPTER *v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // r8
  volatile void *v22; // rcx
  int v23; // [rsp+50h] [rbp-128h] BYREF
  __int64 v24; // [rsp+58h] [rbp-120h]
  char v25; // [rsp+60h] [rbp-118h]
  struct DXGADAPTER *v26; // [rsp+68h] [rbp-110h] BYREF
  struct DXGADAPTER *v27; // [rsp+70h] [rbp-108h] BYREF
  DXGADAPTER *v28[2]; // [rsp+78h] [rbp-100h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp-F0h] BYREF
  _BYTE v30[24]; // [rsp+90h] [rbp-E8h] BYREF
  __int64 Destination; // [rsp+A8h] [rbp-D0h] BYREF
  _DWORD Source[4]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v33[144]; // [rsp+C0h] [rbp-B8h] BYREF

  v23 = -1;
  v24 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2224;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2224);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 2224);
  Destination = 0LL;
  Source[0] = 0;
  v4 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v4, 0xCuLL);
  v5 = g_ClearDatabaseCacheOnQuery;
  if ( !(_DWORD)Destination )
  {
    IsFeatureEnabled = DpiIsFeatureEnabled(0LL, HIDWORD(Destination), g_ClearDatabaseCacheOnQuery, Source);
    goto LABEL_39;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v8 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry1(2LL, CurrentProcess);
    WdLogGlobalForLineNumber = 54;
    v10 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"NtDxgkIsFeatureEnabled: Failed to get DXGPROCESS, EPROCESS=0x%.16x",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_13;
  }
  v27 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v28, Destination, Current, &v27, 1);
  v11 = v27;
  if ( !v27 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)Destination, v8);
    WdLogGlobalForLineNumber = 64;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v28);
LABEL_13:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v23);
    }
    return 3221225485LL;
  }
  v26 = 0LL;
  v29 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v27, 0, &v26, &v29, 0LL, 0LL, 0);
  if ( PairingAdapters >= 0 )
  {
    IsFeatureEnabled = -1071775484;
    if ( (unsigned int)Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !v5 )
      {
        v18 = v26;
        if ( *((_BYTE *)v26 + 213) )
        {
          if ( !*((_BYTE *)v26 + 209) )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v30, v26, 1);
            if ( *((_DWORD *)v18 + 50) == 1 )
            {
              IsFeatureEnabled = DpiIsFeatureEnabled(
                                   *((struct _DEVICE_OBJECT **)v26 + 27),
                                   HIDWORD(Destination),
                                   2,
                                   Source);
            }
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v30);
          }
        }
      }
    }
    if ( IsFeatureEnabled == -1071775484 )
    {
      v19 = v26;
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v33, v26, 0LL);
      IsFeatureEnabled = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v33, 0LL);
      DXGADAPTER::ReleaseReference(v19);
      if ( IsFeatureEnabled < 0 )
      {
        WdLogSingleEntry1(3LL, (__int64)v19);
        WdLogGlobalForLineNumber = 119;
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
        DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v28);
LABEL_32:
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
        if ( v25 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v23);
          }
        }
        return (unsigned int)IsFeatureEnabled;
      }
      IsFeatureEnabled = DpiIsFeatureEnabled(*((struct _DEVICE_OBJECT **)v26 + 27), HIDWORD(Destination), v5, Source);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v33);
    }
    else
    {
      DXGADAPTER::ReleaseReference(v26);
    }
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v28);
LABEL_39:
    if ( IsFeatureEnabled >= 0 )
    {
      v22 = (volatile void *)(a1 + 8);
      if ( a1 + 8 >= MmUserProbeAddress )
      {
        v22 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v22, Source, 4uLL);
    }
    goto LABEL_32;
  }
  WdLogSingleEntry1(3LL, (__int64)v11);
  WdLogGlobalForLineNumber = 75;
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v28);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v23);
  }
  return (unsigned int)PairingAdapters;
}
