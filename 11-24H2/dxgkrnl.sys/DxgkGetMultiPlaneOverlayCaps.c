/*
 * XREFs of DxgkGetMultiPlaneOverlayCaps
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetMultiPlaneOverlayCaps@ADAPTER_DISPLAY@@QEAAJIPEAI00PEAU_D3DKMT_MULTIPLANE_OVERLAY_CAPS@@PEAM2@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetMultiPlaneOverlayCaps(ULONG64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v4; // rdx
  struct _KTHREAD **Current; // rax
  struct DXGADAPTER *v6; // rsi
  int PairingAdapters; // r14d
  ADAPTER_DISPLAY **v8; // rdi
  struct DXGADAPTER *v9; // r14
  int v10; // eax
  unsigned int MultiPlaneOverlayCaps; // r15d
  volatile void *v12; // rcx
  volatile void *v13; // rcx
  volatile void *v14; // rcx
  volatile void *v15; // rcx
  volatile void *v16; // rcx
  volatile void *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // [rsp+50h] [rbp-128h] BYREF
  __int64 v28; // [rsp+58h] [rbp-120h]
  char v29; // [rsp+60h] [rbp-118h]
  struct DXGADAPTER *v30; // [rsp+68h] [rbp-110h] BYREF
  struct DXGADAPTER *v31; // [rsp+70h] [rbp-108h] BYREF
  struct DXGADAPTER *v32; // [rsp+78h] [rbp-100h] BYREF
  unsigned __int64 v33; // [rsp+80h] [rbp-F8h] BYREF
  DXGADAPTER *v34; // [rsp+88h] [rbp-F0h] BYREF
  unsigned __int64 v35; // [rsp+98h] [rbp-E0h] BYREF
  __int128 Destination; // [rsp+A0h] [rbp-D8h] BYREF
  __int128 Source; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v38[144]; // [rsp+C0h] [rbp-B8h] BYREF

  v27 = -1;
  v28 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 2145;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2145);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 2145);
  Destination = 0LL;
  Source = 0LL;
  v4 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v4, 0x20uLL);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( Current )
  {
    v32 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v34, Destination, Current, &v32, 1);
    v6 = v32;
    if ( v32 )
    {
      v31 = 0LL;
      v30 = 0LL;
      v33 = 0LL;
      v35 = 0LL;
      PairingAdapters = DxgkpGetPairingAdapters(v32, DWORD1(Destination), &v31, &v33, &v30, &v35, 0);
      if ( PairingAdapters < 0 )
      {
        v8 = 0LL;
        v30 = 0LL;
        PairingAdapters = DxgkpGetPairingAdapters(v6, DWORD1(Destination), &v31, &v33, 0LL, 0LL, 0);
      }
      else
      {
        v8 = (ADAPTER_DISPLAY **)v30;
      }
      if ( PairingAdapters < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)v6, DWORD1(Destination));
        WdLogGlobalForLineNumber = 12016;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x!",
          (__int64)v6,
          DWORD1(Destination),
          0LL,
          0LL,
          0LL);
        if ( v34 )
        {
          DXGADAPTER::ReleaseReference(v34);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
        if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v27);
        }
        return (unsigned int)PairingAdapters;
      }
      else
      {
        if ( v8 && !v8[396] )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 12022;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsDisplayAdapter())",
            12022LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v9 = v31;
        if ( !v31 || !*((_QWORD *)v31 + 397) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 12024;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pRenderAdapter != NULL) && (pRenderAdapter->IsRenderAdapter())",
            12024LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v38, v9, (struct DXGADAPTER *const)v8);
        DXGADAPTER::ReleaseReference(v9);
        if ( v8 )
        {
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v8);
        }
        v10 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v38, 0LL);
        MultiPlaneOverlayCaps = v10;
        if ( v10 < 0 )
        {
          WdLogSingleEntry4(3LL, v10, (__int64)v6, (__int64)v9, (__int64)v8);
          WdLogGlobalForLineNumber = 12044;
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
          if ( v34 )
          {
            DXGADAPTER::ReleaseReference(v34);
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
          if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v27);
          }
          return 0LL;
        }
        else
        {
          if ( v8 )
          {
            MultiPlaneOverlayCaps = ADAPTER_DISPLAY::GetMultiPlaneOverlayCaps(
                                      v8[396],
                                      DWORD1(Destination),
                                      (unsigned int *)&Destination + 2,
                                      (unsigned int *)&Destination + 3,
                                      (unsigned int *)&Source,
                                      (struct _D3DKMT_MULTIPLANE_OVERLAY_CAPS *)&Source + 1,
                                      (float *)&Source + 2,
                                      (float *)&Source + 3);
          }
          else
          {
            *((_QWORD *)&Destination + 1) = 1LL;
            *(_QWORD *)&Source = 0LL;
            *((_QWORD *)&Source + 1) = 0x3F8000003F800000LL;
          }
          v12 = (volatile void *)(a1 + 8);
          if ( a1 + 8 >= MmUserProbeAddress )
          {
            v12 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v12, (char *)&Destination + 8, 4uLL);
          v13 = (volatile void *)(a1 + 12);
          if ( a1 + 12 >= MmUserProbeAddress )
          {
            v13 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v13, (char *)&Destination + 12, 4uLL);
          v14 = (volatile void *)(a1 + 16);
          if ( a1 + 16 >= MmUserProbeAddress )
          {
            v14 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v14, &Source, 4uLL);
          v15 = (volatile void *)(a1 + 20);
          if ( a1 + 20 >= MmUserProbeAddress )
          {
            v15 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v15, (char *)&Source + 4, 4uLL);
          v16 = (volatile void *)(a1 + 24);
          if ( a1 + 24 >= MmUserProbeAddress )
          {
            v16 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v16, (char *)&Source + 8, 4uLL);
          v17 = (volatile void *)(a1 + 28);
          if ( a1 + 28 >= MmUserProbeAddress )
          {
            v17 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v17, (char *)&Source + 12, 4uLL);
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
          if ( v34 )
          {
            DXGADAPTER::ReleaseReference(v34);
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
          if ( v29 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v27);
            }
          }
          return MultiPlaneOverlayCaps;
        }
      }
    }
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 11985;
    if ( v34 )
    {
      DXGADAPTER::ReleaseReference(v34);
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 11974;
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
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v27);
  }
  return 3221225485LL;
}
