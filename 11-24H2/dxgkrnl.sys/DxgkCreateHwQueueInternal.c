/*
 * XREFs of DxgkCreateHwQueueInternal
 * Callers:
 *     ?VmBusCreateHwQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCreateHwQueue
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@E$0BA@@@QEAAPEAEI@Z
 *     ?CreateHwQueue@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAXPEAPEAVDXGHWQUEUE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCreateHwQueueInternal(__int64 a1, char a2, __int64 a3)
{
  struct _D3DKMT_CREATEHWQUEUE *v4; // r12
  _DWORD *pPrivateDriverData; // r15
  const volatile void *v6; // rdx
  struct _D3DKMT_CREATEHWQUEUE *v7; // rsi
  unsigned int *p_PrivateDriverDataSize; // rax
  PVOID v9; // rax
  size_t PrivateDriverDataSize; // r8
  char *v11; // rdx
  PVOID v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct _KTHREAD **Current; // r8
  DXGCONTEXT *v21; // r13
  struct DXGDEVICE *v22; // rbx
  __int64 v23; // r9
  int v24; // ebx
  struct DXGHWQUEUE *v25; // rdx
  __int64 v26; // rax
  size_t v27; // r8
  void *v28; // rcx
  ULONG64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 CurrentProcess; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  int v39; // [rsp+58h] [rbp-190h] BYREF
  __int64 v40; // [rsp+60h] [rbp-188h]
  char v41; // [rsp+68h] [rbp-180h]
  struct DXGCONTEXT *v42; // [rsp+70h] [rbp-178h] BYREF
  struct _D3DKMT_CREATEHWQUEUE *v43; // [rsp+78h] [rbp-170h]
  PVOID v44; // [rsp+80h] [rbp-168h]
  struct DXGHWQUEUE *v45; // [rsp+88h] [rbp-160h] BYREF
  _BYTE v46[16]; // [rsp+90h] [rbp-158h] BYREF
  _BYTE v47[16]; // [rsp+A0h] [rbp-148h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-138h]
  char *v49; // [rsp+B8h] [rbp-130h]
  PVOID v50; // [rsp+C0h] [rbp-128h]
  _OWORD Destination[3]; // [rsp+C8h] [rbp-120h] BYREF
  PVOID P; // [rsp+F8h] [rbp-F0h] BYREF
  _BYTE v53[16]; // [rsp+100h] [rbp-E8h] BYREF
  int v54; // [rsp+110h] [rbp-D8h]
  _BYTE v55[160]; // [rsp+120h] [rbp-C8h] BYREF

  v4 = (struct _D3DKMT_CREATEHWQUEUE *)a1;
  v39 = -1;
  v40 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v41 = 1;
    v39 = 2153;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2153);
    }
  }
  else
  {
    v41 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v39, 2153);
  memset(Destination, 0, sizeof(Destination));
  v43 = 0LL;
  P = 0LL;
  v54 = 0;
  pPrivateDriverData = 0LL;
  v44 = 0LL;
  if ( a2 )
  {
    v6 = v4;
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v6 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(Destination, v6, 0x30uLL);
    v7 = (struct _D3DKMT_CREATEHWQUEUE *)Destination;
    v43 = (struct _D3DKMT_CREATEHWQUEUE *)Destination;
  }
  else
  {
    v7 = v4;
    v43 = v4;
  }
  p_PrivateDriverDataSize = &v7->PrivateDriverDataSize;
  if ( !v7->pPrivateDriverData )
  {
    if ( !*p_PrivateDriverDataSize )
    {
      goto LABEL_11;
    }
LABEL_18:
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 949;
    if ( P != v53 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v54 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v39);
    }
    return 3221225485LL;
  }
  if ( !*p_PrivateDriverDataSize )
  {
    goto LABEL_18;
  }
LABEL_11:
  if ( !*p_PrivateDriverDataSize )
  {
    goto LABEL_36;
  }
  if ( !a2 )
  {
    pPrivateDriverData = v7->pPrivateDriverData;
    v44 = pPrivateDriverData;
    goto LABEL_36;
  }
  v9 = PagedPoolZeroedArray<unsigned char,16>::AllocateElements(&P, *p_PrivateDriverDataSize);
  PrivateDriverDataSize = v7->PrivateDriverDataSize;
  if ( v9 )
  {
    v48 = v7->PrivateDriverDataSize;
    v11 = (char *)v7->pPrivateDriverData;
    v49 = v11;
    v12 = P;
    v50 = P;
    if ( &v11[PrivateDriverDataSize] < v11 || (unsigned __int64)&v11[PrivateDriverDataSize] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v12, v11, PrivateDriverDataSize);
    pPrivateDriverData = P;
    v44 = P;
LABEL_36:
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
    if ( !Current )
    {
      CurrentProcess = PsGetCurrentProcess(v19, v18);
      WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
      WdLogGlobalForLineNumber = 993;
      v37 = PsGetCurrentProcess(v36, v35);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"unexpected process 0x%I64x, returning 0x%I64x",
        v37,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_62;
    }
    if ( (v7->Flags.Value & 8) != 0 && !g_OSTestSigningEnabled )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1000;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NoKmdAccess can be used only with testsigning",
        1000LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_62:
      if ( P != v53 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v54 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
      if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v39);
      }
      return 3221225485LL;
    }
    v42 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v46, v7->hHwContext, Current, &v42, 0, 1);
    v21 = v42;
    if ( v42 )
    {
      if ( (*((_DWORD *)v42 + 98) & 0x10) != 0 )
      {
        v22 = (struct DXGDEVICE *)*((_QWORD *)v42 + 2);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v47, v22);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v55, (__int64)v22, 0, v23, 0);
        v24 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v55, 0LL);
        if ( v24 >= 0 )
        {
          v45 = 0LL;
          v24 = DXGCONTEXT::CreateHwQueue(v21, v7, pPrivateDriverData, &v45);
          if ( v24 >= 0 )
          {
            v25 = v45;
            if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v45 + 2) + 16LL) + 16LL) + 16LL) + 209LL)
              && (v7->Flags.Value & 0x10) == 0 )
            {
              v7->hHwQueueProgressFence = *(_DWORD *)(*((_QWORD *)v45 + 6) + 40LL);
              v7->HwQueueProgressFenceCPUVirtualAddress = *(void **)(*((_QWORD *)v25 + 6) + 56LL);
              v7->HwQueueProgressFenceGPUVirtualAddress = *(_QWORD *)(*((_QWORD *)v25 + 6) + 48LL);
            }
            v7->hHwQueue = *((_DWORD *)v25 + 6);
            if ( a2 )
            {
              if ( (unsigned __int64)v4 >= MmUserProbeAddress )
              {
                v4 = (struct _D3DKMT_CREATEHWQUEUE *)MmUserProbeAddress;
              }
              RtlCopyVolatileMemory(v4, v7, 0x30uLL);
              v26 = v7->PrivateDriverDataSize;
              if ( (_DWORD)v26 )
              {
                v27 = (unsigned int)v26;
                v28 = v7->pPrivateDriverData;
                v29 = (ULONG64)v28 + v26;
                if ( v29 <= (unsigned __int64)v28 || v29 > MmUserProbeAddress )
                {
                  *(_BYTE *)MmUserProbeAddress = 0;
                }
                memmove(v28, pPrivateDriverData, v27);
              }
            }
          }
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v47);
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v46);
        if ( P != v53 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v54 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
        if ( v41 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v39);
          }
        }
        return (unsigned int)v24;
      }
      WdLogSingleEntry1(2LL, v7->hHwContext);
      WdLogGlobalForLineNumber = 1018;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Cannot create HW queue on context (0x%x) that doesn't support hardware queues.",
        v7->hHwContext,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry2(2LL, v7->hHwContext, -1073741811LL);
      WdLogGlobalForLineNumber = 1010;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hHwContext (0x%I64x) specified, returning 0x%I64x",
        v7->hHwContext,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v46);
    goto LABEL_62;
  }
  WdLogSingleEntry3(3LL, v7->hHwContext, PrivateDriverDataSize, -1073741801LL);
  WdLogGlobalForLineNumber = 963;
  if ( P != v53 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v54 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
  if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v39);
  }
  return 3221225495LL;
}
