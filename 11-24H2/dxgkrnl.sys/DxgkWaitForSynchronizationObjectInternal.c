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
  bool v3; // r15
  const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2 *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rsi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // r8
  D3DKMT_HANDLE *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 CurrentProcess; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // [rsp+60h] [rbp-128h] BYREF
  __int64 v25; // [rsp+68h] [rbp-120h]
  char v26; // [rsp+70h] [rbp-118h]
  struct DXGPROCESS *v27; // [rsp+78h] [rbp-110h]
  _OWORD Destination[13]; // [rsp+80h] [rbp-108h] BYREF

  v3 = a3;
  v5 = a1;
  v24 = -1;
  v25 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2043;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2043);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 2043);
  Current = DXGPROCESS::GetCurrent();
  v27 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    v14 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 1059;
    v23 = PsGetCurrentProcess(v22, v21);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v23,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_18:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v24);
    }
    return (unsigned int)v14;
  }
  memset(Destination, 0, 0xC8uLL);
  if ( a2 )
  {
    if ( (unsigned __int64)v5 >= MmUserProbeAddress )
    {
      v5 = (const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2 *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v5, 0xC8uLL);
    if ( !DWORD1(Destination[0]) )
    {
      WdLogSingleEntry2(2LL, LODWORD(Destination[0]), -1073741811LL);
      WdLogGlobalForLineNumber = 1076;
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
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
      if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v24);
      }
      return 3221225485LL;
    }
    if ( DWORD1(Destination[0]) > 0x20 )
    {
      WdLogSingleEntry3(2LL, LODWORD(Destination[0]), DWORD1(Destination[0]), -1073741811LL);
      WdLogGlobalForLineNumber = 1085;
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
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
      if ( v26 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v24);
        }
      }
      return 3221225485LL;
    }
  }
  else
  {
    Destination[0] = *(_OWORD *)&v5->hContext;
    Destination[1] = *(_OWORD *)&v5->ObjectHandleArray[2];
    Destination[2] = *(_OWORD *)&v5->ObjectHandleArray[6];
    Destination[3] = *(_OWORD *)&v5->ObjectHandleArray[10];
    Destination[4] = *(_OWORD *)&v5->ObjectHandleArray[14];
    Destination[5] = *(_OWORD *)&v5->ObjectHandleArray[18];
    Destination[6] = *(_OWORD *)&v5->ObjectHandleArray[22];
    Destination[7] = *(_OWORD *)&v5->ObjectHandleArray[26];
    v17 = &v5->ObjectHandleArray[30];
    Destination[8] = *(_OWORD *)v17;
    Destination[9] = *((_OWORD *)v17 + 1);
    Destination[10] = *((_OWORD *)v17 + 2);
    Destination[11] = *((_OWORD *)v17 + 3);
    *(_QWORD *)&Destination[12] = *((_QWORD *)v17 + 8);
  }
  v14 = WaitForSynchronizationObjectFromGpu(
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
  if ( v14 < 0 )
  {
    goto LABEL_18;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v24);
  }
  return 0LL;
}
