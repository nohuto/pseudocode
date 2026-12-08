/*
 * XREFs of ?DxgkCddEnable@@YAJIIPEBU_CDDDXGK_INTERFACE@@IPEBU_D3DKMT_DISPLAYMODE@@PEAPEAXPEA_KPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCddShadowPitch@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDoDCddShadowSection@ADAPTER_DISPLAY@@QEBAPEAXIPEAI@Z
 *     ?IsIdenticalMode@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetCddInterface@ADAPTER_DISPLAY@@QEAAXIQEBU_CDDDXGK_INTERFACE@@@Z
 *     ?SetPartOfDesktop@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddEnable(
        __int64 a1,
        int a2,
        const struct _CDDDXGK_INTERFACE *a3,
        unsigned int a4,
        const struct _D3DKMT_DISPLAYMODE *a5,
        void **a6,
        unsigned __int64 *a7,
        unsigned int *a8)
{
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // r8
  struct DXGPROCESS *Current; // rax
  __int64 v15; // r14
  __int64 CurrentProcess; // rax
  unsigned int v17; // edi
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  bool v21; // zf
  volatile signed __int32 *v22; // rdi
  unsigned int v23; // eax
  __int64 v24; // r8
  int v25; // edx
  __int64 v26; // rbx
  __int64 v27; // r9
  int v28; // eax
  __int64 v29; // rdi
  _QWORD *v30; // r14
  ADAPTER_DISPLAY *v31; // rcx
  void *DoDCddShadowSection; // rax
  unsigned __int64 v33; // rcx
  unsigned int CddShadowPitch; // eax
  __int64 v35; // rcx
  __int64 v36; // r8
  int v37; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h]
  char v39; // [rsp+60h] [rbp-A0h]
  unsigned int v40[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int *v41; // [rsp+70h] [rbp-90h]
  struct _CDDDXGK_INTERFACE *v42; // [rsp+78h] [rbp-88h]
  _BYTE v43[160]; // [rsp+80h] [rbp-80h] BYREF

  v37 = -1;
  *(_QWORD *)v40 = a6;
  v41 = a8;
  v42 = a3;
  v10 = (unsigned int)a1;
  v38 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v39 = 1;
    v37 = 3002;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 3002);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v37, 3002);
  if ( (a2 & 0x40000000) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 451;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(OLD_MODE_CHANGE & Win32kCommand) == 0",
      451LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v37);
      }
    }
    return 3221225659LL;
  }
  Current = DXGPROCESS::GetCurrent();
  v15 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    v17 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 460;
    v18 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v18,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    v21 = v39 == 0;
    goto LABEL_22;
  }
  v22 = (volatile signed __int32 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v23 = ((unsigned int)v10 >> 6) & 0xFFFFFF;
  if ( v23 < *(_DWORD *)(v15 + 296)
    && (v24 = *(_QWORD *)(v15 + 280), (((unsigned int)v10 >> 25) & 0x60) == (*(_BYTE *)(v24 + 16LL * v23 + 8) & 0x60))
    && (*(_DWORD *)(v24 + 16LL * v23 + 8) & 0x2000) == 0
    && (v25 = *(_DWORD *)(v24 + 16LL * v23 + 8) & 0x1F) != 0 )
  {
    if ( v25 == 3 )
    {
      v26 = *(_QWORD *)(v24 + 16LL * v23);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v26 = 0LL;
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v26 = 0LL;
  }
  _InterlockedDecrement(v22 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v22, 0);
  KeLeaveCriticalRegion();
  if ( !v26 )
  {
    v17 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v10, v15);
    WdLogGlobalForLineNumber = 469;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v10,
      v15,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    v21 = v39 == 0;
    goto LABEL_22;
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v43, v26, 1, v27, 0);
  v28 = COREDEVICEACCESS::AcquireExclusive((__int64)v43, 2);
  v17 = v28;
  if ( v28 < 0 )
  {
    WdLogSingleEntry3(4LL, v28, v26, v15);
    WdLogGlobalForLineNumber = 480;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v43);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    v21 = v39 == 0;
LABEL_22:
    if ( !v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v37);
    }
    return v17;
  }
  v29 = *(_QWORD *)(v26 + 1896);
  if ( !v29 || !*(_QWORD *)(v29 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 487;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter != NULL) && (pDisplayAdapter->IsDisplayAdapter())",
      487LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_QWORD *)(v26 + 1896) != *(_QWORD *)(*(_QWORD *)(v26 + 16) + 16LL) )
  {
    v30 = *(_QWORD **)v40;
    if ( !**(_QWORD **)v40 && (*(_BYTE *)(v26 + 1917) & 1) == 0 )
    {
      if ( !a7 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 505;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(ppDoDShadowSession != NULL) && (pDoDShadowSize != NULL)",
          505LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( ADAPTER_DISPLAY::IsIdenticalMode(*(ADAPTER_DISPLAY **)(v29 + 3168), a4) )
      {
        v31 = *(ADAPTER_DISPLAY **)(v29 + 3168);
        v40[0] = 0;
        DoDCddShadowSection = ADAPTER_DISPLAY::GetDoDCddShadowSection(v31, a4, v40);
        v33 = v40[0];
        if ( *a7 > v40[0] )
        {
          if ( DoDCddShadowSection )
          {
            ObfDereferenceObject(DoDCddShadowSection);
          }
        }
        else
        {
          *v30 = DoDCddShadowSection;
          *a7 = v33;
        }
      }
    }
  }
  CddShadowPitch = ADAPTER_DISPLAY::GetCddShadowPitch(*(ADAPTER_DISPLAY **)(v29 + 3168), a4);
  *v41 = CddShadowPitch;
  ADAPTER_DISPLAY::SetPartOfDesktop(*(PERESOURCE ***)(v29 + 3168), a4, 1);
  ADAPTER_DISPLAY::SetCddInterface(*(ADAPTER_DISPLAY **)(v29 + 3168), a4, v42);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v43);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
  if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v37);
  }
  return 0LL;
}
