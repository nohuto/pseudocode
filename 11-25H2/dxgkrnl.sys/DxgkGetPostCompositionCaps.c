/*
 * XREFs of DxgkGetPostCompositionCaps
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
 *     ?GetPostCompositionCaps@ADAPTER_DISPLAY@@QEAAJIPEAM0@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetPostCompositionCaps(ULONG64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v4; // rdx
  struct _KTHREAD **Current; // rax
  struct DXGADAPTER *v6; // r14
  int PairingAdapters; // esi
  struct DXGADAPTER *v8; // rdi
  struct DXGADAPTER *v9; // rsi
  volatile void *v10; // rcx
  volatile void *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // [rsp+50h] [rbp-118h] BYREF
  __int64 v18; // [rsp+58h] [rbp-110h]
  char v19; // [rsp+60h] [rbp-108h]
  struct DXGADAPTER *v20; // [rsp+68h] [rbp-100h] BYREF
  struct DXGADAPTER *v21; // [rsp+70h] [rbp-F8h] BYREF
  struct DXGADAPTER *v22; // [rsp+78h] [rbp-F0h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp-E8h] BYREF
  DXGADAPTER *v24; // [rsp+88h] [rbp-E0h] BYREF
  unsigned __int64 v25; // [rsp+98h] [rbp-D0h] BYREF
  __int128 Destination; // [rsp+A0h] [rbp-C8h] BYREF
  _BYTE v27[144]; // [rsp+B0h] [rbp-B8h] BYREF

  v17 = -1;
  v18 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v19 = 1;
    v17 = 2146;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2146);
    }
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v17, 2146);
  Destination = 0LL;
  v4 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v4, 0x10uLL);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( Current )
  {
    v22 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v24, Destination, Current, &v22, 1);
    v6 = v22;
    if ( v22 )
    {
      v21 = 0LL;
      v20 = 0LL;
      v23 = 0LL;
      v25 = 0LL;
      PairingAdapters = DxgkpGetPairingAdapters(v22, DWORD1(Destination), &v21, &v23, &v20, &v25, 0);
      if ( PairingAdapters < 0 )
      {
        v8 = 0LL;
        v20 = 0LL;
        PairingAdapters = DxgkpGetPairingAdapters(v6, DWORD1(Destination), &v21, &v23, 0LL, 0LL, 0);
      }
      else
      {
        v8 = v20;
      }
      if ( PairingAdapters < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)v6, DWORD1(Destination));
        WdLogGlobalForLineNumber = 12169;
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
      }
      else
      {
        if ( v8 && !*((_QWORD *)v8 + 396) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 12175;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsDisplayAdapter())",
            12175LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v9 = v21;
        if ( !v21 || !*((_QWORD *)v21 + 397) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 12177;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pRenderAdapter != NULL) && (pRenderAdapter->IsRenderAdapter())",
            12177LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v27, v9, v8);
        DXGADAPTER::ReleaseReference(v9);
        if ( v8 )
        {
          DXGADAPTER::ReleaseReference(v8);
        }
        PairingAdapters = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v27, 0LL);
        if ( PairingAdapters >= 0 )
        {
          if ( !v8 || (**((_DWORD **)v8 + 382) & 0x800000) != 0 )
          {
            *((_QWORD *)&Destination + 1) = 0x3F8000003F800000LL;
          }
          else
          {
            PairingAdapters = ADAPTER_DISPLAY::GetPostCompositionCaps(
                                *((ADAPTER_DISPLAY **)v8 + 396),
                                DWORD1(Destination),
                                (float *)&Destination + 2,
                                (float *)&Destination + 3);
          }
          v10 = (volatile void *)(a1 + 8);
          if ( a1 + 8 >= MmUserProbeAddress )
          {
            v10 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v10, (char *)&Destination + 8, 4uLL);
          v11 = (volatile void *)(a1 + 12);
          if ( a1 + 12 >= MmUserProbeAddress )
          {
            v11 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v11, (char *)&Destination + 12, 4uLL);
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
      }
      if ( v24 )
      {
        DXGADAPTER::ReleaseReference(v24);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
      if ( v19 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v17);
        }
      }
      return (unsigned int)PairingAdapters;
    }
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 12137;
    if ( v24 )
    {
      DXGADAPTER::ReleaseReference(v24);
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 12126;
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
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v17);
  }
  return 3221225485LL;
}
