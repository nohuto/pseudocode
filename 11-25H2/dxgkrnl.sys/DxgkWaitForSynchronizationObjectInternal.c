/*
 * XREFs of ?DxgkWaitForSynchronizationObjectInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2@@H_N@Z
 * Callers:
 *     ?DxgkCddWaitForSynchronizationObject@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2@@@Z
 *     DxgkWaitForSynchronizationObject
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkWaitForSynchronizationObjectInternal(
        const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2 *a1,
        int a2,
        __int64 a3)
{
  char v3; // r15
  _OWORD *p_hContext; // rdi
  struct DXGPROCESS *Current; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // r8
  _OWORD *v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 CurrentProcess; // rax
  __int64 v19; // rax
  int v20; // [rsp+60h] [rbp-128h] BYREF
  __int64 v21; // [rsp+68h] [rbp-120h]
  char v22; // [rsp+70h] [rbp-118h]
  struct DXGPROCESS *v23; // [rsp+78h] [rbp-110h]
  _OWORD Destination[13]; // [rsp+80h] [rbp-108h] BYREF

  v3 = a3;
  p_hContext = &a1->hContext;
  v20 = -1;
  v21 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2043;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2043);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v20, 2043);
  Current = DXGPROCESS::GetCurrent();
  v23 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    v12 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 1051;
    v19 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v19,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_18:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v20);
    }
    return (unsigned int)v12;
  }
  memset(Destination, 0, 0xC8uLL);
  if ( a2 )
  {
    if ( (unsigned __int64)p_hContext >= MmUserProbeAddress )
    {
      p_hContext = (_OWORD *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, p_hContext, 0xC8uLL);
    if ( !DWORD1(Destination[0]) )
    {
      WdLogSingleEntry2(2LL, LODWORD(Destination[0]), -1073741811LL);
      WdLogGlobalForLineNumber = 1068;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hContext 0x%I64x can't wait on zero object, returning 0x%I64x",
        LODWORD(Destination[0]),
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
      if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v20);
      }
      return 3221225485LL;
    }
    if ( DWORD1(Destination[0]) > 0x20 )
    {
      WdLogSingleEntry3(2LL, LODWORD(Destination[0]), DWORD1(Destination[0]), -1073741811LL);
      WdLogGlobalForLineNumber = 1077;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hContext 0x%I64x waiting on too many objects %I64d, returning 0x%I64x",
        LODWORD(Destination[0]),
        DWORD1(Destination[0]),
        -1073741811LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
      if ( v22 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v20);
        }
      }
      return 3221225485LL;
    }
  }
  else
  {
    Destination[0] = *p_hContext;
    Destination[1] = p_hContext[1];
    Destination[2] = p_hContext[2];
    Destination[3] = p_hContext[3];
    Destination[4] = p_hContext[4];
    Destination[5] = p_hContext[5];
    Destination[6] = p_hContext[6];
    Destination[7] = p_hContext[7];
    v15 = p_hContext + 8;
    Destination[8] = *v15;
    Destination[9] = v15[1];
    Destination[10] = v15[2];
    Destination[11] = v15[3];
    *(_QWORD *)&Destination[12] = *((_QWORD *)v15 + 8);
  }
  v12 = WaitForSynchronizationObjectFromGpu(
          DWORD1(Destination[0]),
          (unsigned int *)Destination + 2,
          0LL,
          *((unsigned __int64 *)&Destination[8] + 1),
          Destination[0],
          Current,
          a2 != 0,
          0,
          0,
          0,
          v3);
  if ( v12 < 0 )
  {
    goto LABEL_18;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v20);
  }
  return 0LL;
}
