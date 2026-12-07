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
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r14
  __int64 CurrentProcess; // rax
  unsigned int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  bool v25; // zf
  volatile signed __int32 *v26; // rdi
  unsigned int v27; // eax
  __int64 v28; // r8
  int v29; // edx
  __int64 v30; // rbx
  __int64 v31; // r9
  int v32; // eax
  __int64 v33; // rdi
  _QWORD *v34; // r14
  ADAPTER_DISPLAY *v35; // rcx
  void *DoDCddShadowSection; // rax
  unsigned __int64 v37; // rcx
  unsigned int CddShadowPitch; // eax
  __int64 v39; // rcx
  __int64 v40; // r8
  int v41; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+58h] [rbp-A8h]
  char v43; // [rsp+60h] [rbp-A0h]
  unsigned int v44[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int *v45; // [rsp+70h] [rbp-90h]
  struct _CDDDXGK_INTERFACE *v46; // [rsp+78h] [rbp-88h]
  _BYTE v47[160]; // [rsp+80h] [rbp-80h] BYREF

  v41 = -1;
  *(_QWORD *)v44 = a6;
  v45 = a8;
  v46 = a3;
  v10 = (unsigned int)a1;
  v42 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v43 = 1;
    v41 = 3002;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 3002);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v41, 3002);
  if ( (a2 & 0x40000000) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 450;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(OLD_MODE_CHANGE & Win32kCommand) == 0",
      450LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v41);
      }
    }
    return 3221225659LL;
  }
  Current = DXGPROCESS::GetCurrent();
  v17 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v16, v15);
    v19 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 459;
    v22 = PsGetCurrentProcess(v21, v20);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v22,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    v25 = v43 == 0;
    goto LABEL_22;
  }
  v26 = (volatile signed __int32 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v27 = ((unsigned int)v10 >> 6) & 0xFFFFFF;
  if ( v27 < *(_DWORD *)(v17 + 296)
    && (v28 = *(_QWORD *)(v17 + 280), (((unsigned int)v10 >> 25) & 0x60) == (*(_BYTE *)(v28 + 16LL * v27 + 8) & 0x60))
    && (*(_DWORD *)(v28 + 16LL * v27 + 8) & 0x2000) == 0
    && (v29 = *(_DWORD *)(v28 + 16LL * v27 + 8) & 0x1F) != 0 )
  {
    if ( v29 == 3 )
    {
      v30 = *(_QWORD *)(v28 + 16LL * v27);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v30 = 0LL;
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v30 = 0LL;
  }
  _InterlockedDecrement(v26 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v26, 0);
  KeLeaveCriticalRegion();
  if ( !v30 )
  {
    v19 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v10, v17);
    WdLogGlobalForLineNumber = 468;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v10,
      v17,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    v25 = v43 == 0;
    goto LABEL_22;
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v47, v30, 1, v31, 0);
  v32 = COREDEVICEACCESS::AcquireExclusive((__int64)v47, 2);
  v19 = v32;
  if ( v32 < 0 )
  {
    WdLogSingleEntry3(4LL, v32, v30, v17);
    WdLogGlobalForLineNumber = 479;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    v25 = v43 == 0;
LABEL_22:
    if ( !v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v41);
    }
    return v19;
  }
  v33 = *(_QWORD *)(v30 + 1896);
  if ( !v33 || !*(_QWORD *)(v33 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 486;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter != NULL) && (pDisplayAdapter->IsDisplayAdapter())",
      486LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_QWORD *)(v30 + 1896) != *(_QWORD *)(*(_QWORD *)(v30 + 16) + 16LL) )
  {
    v34 = *(_QWORD **)v44;
    if ( !**(_QWORD **)v44 && (*(_BYTE *)(v30 + 1917) & 1) == 0 )
    {
      if ( !a7 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 504;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(ppDoDShadowSession != NULL) && (pDoDShadowSize != NULL)",
          504LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( ADAPTER_DISPLAY::IsIdenticalMode(*(ADAPTER_DISPLAY **)(v33 + 3168), a4) )
      {
        v35 = *(ADAPTER_DISPLAY **)(v33 + 3168);
        v44[0] = 0;
        DoDCddShadowSection = ADAPTER_DISPLAY::GetDoDCddShadowSection(v35, a4, v44);
        v37 = v44[0];
        if ( *a7 > v44[0] )
        {
          if ( DoDCddShadowSection )
          {
            ObfDereferenceObject(DoDCddShadowSection);
          }
        }
        else
        {
          *v34 = DoDCddShadowSection;
          *a7 = v37;
        }
      }
    }
  }
  CddShadowPitch = ADAPTER_DISPLAY::GetCddShadowPitch(*(ADAPTER_DISPLAY **)(v33 + 3168), a4);
  *v45 = CddShadowPitch;
  ADAPTER_DISPLAY::SetPartOfDesktop(*(PERESOURCE ***)(v33 + 3168), a4, 1);
  ADAPTER_DISPLAY::SetCddInterface(*(ADAPTER_DISPLAY **)(v33 + 3168), a4, v46);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
  if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v41);
  }
  return 0LL;
}
