/*
 * XREFs of DxgkSetVidPnSourceHwProtection
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSetVidPnSourceHwProtection(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rbx
  struct _KTHREAD **Current; // rsi
  struct DXGADAPTER *v5; // rbx
  int v6; // r8d
  int v7; // eax
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned int v15; // edx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-E0h]
  char v23; // [rsp+60h] [rbp-D8h]
  DXGADAPTER *v24[2]; // [rsp+68h] [rbp-D0h] BYREF
  struct DXGADAPTER *v25; // [rsp+78h] [rbp-C0h] BYREF
  __int64 Destination; // [rsp+80h] [rbp-B8h] BYREF
  int v27; // [rsp+88h] [rbp-B0h]
  _BYTE v28[144]; // [rsp+90h] [rbp-A8h] BYREF

  v3 = (const volatile void *)a1;
  v21 = -1;
  v22 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2130;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2130);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2130);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 11384;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 11384LL, 0LL, 0LL, 0LL, 0LL);
LABEL_37:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v21);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  v27 = 0;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0xCuLL);
  v25 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v24, Destination, Current, &v25, 1);
  v5 = v25;
  if ( !v25 )
  {
    WdLogSingleEntry2(2LL, (__int64)Current, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 11408;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid adapter, pDxgProcess=0x%I64x, hAdapter=0x%8x",
      (__int64)Current,
      (unsigned int)Destination,
      0LL,
      0LL,
      0LL);
LABEL_36:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v24);
    goto LABEL_37;
  }
  if ( !*((_QWORD *)v25 + 396) )
  {
    WdLogSingleEntry2(3LL, (__int64)v25, -1073741811LL);
    WdLogGlobalForLineNumber = 11417;
    goto LABEL_36;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v28, v25, 0LL);
  v7 = COREADAPTERACCESS::AcquireExclusive((__int64)v28, v6 + 1, v6);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( HIDWORD(Destination) >= *(_DWORD *)(*((_QWORD *)v5 + 396) + 96LL) )
    {
      WdLogSingleEntry2(3LL, HIDWORD(Destination), -1073741811LL);
      WdLogGlobalForLineNumber = 11437;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
      goto LABEL_36;
    }
    if ( (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 4) != 0 )
    {
      *(_BYTE *)(4032LL * HIDWORD(Destination) + *(_QWORD *)(*((_QWORD *)v5 + 396) + 128LL) + 1160) = v27 != 0;
      v14 = *((_QWORD *)v5 + 396);
      if ( v27 )
      {
        *(_BYTE *)(v14 + 476) = 1;
      }
      else
      {
        *(_BYTE *)(v14 + 476) = 0;
        v15 = 0;
        v16 = *((_QWORD *)v5 + 396);
        while ( v15 < *(_DWORD *)(v16 + 96) )
        {
          if ( *(_BYTE *)(4032LL * v15 + *(_QWORD *)(v16 + 128) + 1160) )
          {
            *(_BYTE *)(v16 + 476) = 1;
            break;
          }
          ++v15;
        }
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v24);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
      if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v21);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(3LL, -1073741790LL);
      WdLogGlobalForLineNumber = 11444;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v24);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
      if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v21);
      }
      return 3221225506LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 11428;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed in acquiring adapter core access lock, (Status == 0x%I64x)!",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v24);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v21);
    }
    return (unsigned int)v8;
  }
}
