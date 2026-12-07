/*
 * XREFs of DxgkInvalidateActiveVidPn
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DmmInvalidateActiveVidPn@@YAJQEAXW4_DXGK_ACTIVE_VIDPN_INVALIDATION_REASON@@PEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkInvalidateActiveVidPn(const volatile void *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGADAPTER *Current; // rdi
  __int64 CurrentProcess; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  int *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // edi
  struct DXGADAPTER *v16; // rdi
  UINT v17; // r9d
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  size_t v23; // r8
  const void *v24; // rdx
  ULONG64 v25; // rcx
  unsigned int active; // esi
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // [rsp+50h] [rbp-128h] BYREF
  __int64 v30; // [rsp+58h] [rbp-120h]
  char v31; // [rsp+60h] [rbp-118h]
  DXGADAPTER *v32[2]; // [rsp+68h] [rbp-110h] BYREF
  __int128 Destination; // [rsp+78h] [rbp-100h] BYREF
  size_t Size; // [rsp+88h] [rbp-F0h]
  _BYTE v35[8]; // [rsp+90h] [rbp-E8h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v36; // [rsp+98h] [rbp-E0h]
  struct DXGADAPTER *v37[4]; // [rsp+A0h] [rbp-D8h] BYREF
  _BYTE v38[144]; // [rsp+C0h] [rbp-B8h] BYREF

  v35[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v35, 0LL, 0x2Cu, 0);
  v4 = v36;
  v29 = -1;
  v30 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2037;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2037);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 2037);
  Current = DXGPROCESS::GetCurrent();
  v37[1] = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 6820;
    v11 = PsGetCurrentProcess(v10, v9);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v11,
      0LL,
      0LL,
      0LL);
LABEL_19:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v29);
      }
    }
    v15 = -1073741811;
LABEL_28:
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v35);
    return (unsigned int)v15;
  }
  Destination = 0LL;
  Size = 0LL;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, a1, 0x18uLL);
  v37[0] = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v32, Destination, (struct _KTHREAD **)Current, v37, 1);
  v12 = (int *)v37[0];
  if ( !v37[0] )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)Current, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 6845;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Status=0x%I64x DXGPROCESS=0x%I64x Invalid hAdapter (0x%I64x) specified",
      -1073741811LL,
      (__int64)Current,
      (unsigned int)Destination,
      0LL,
      0LL);
LABEL_18:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v32);
    goto LABEL_19;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v38, v37[0], 0LL);
  v15 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v38, 0LL);
  if ( v15 < 0 )
  {
LABEL_25:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v32);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v29);
    }
    goto LABEL_28;
  }
  if ( v12[763] > 1000 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v14, v13) + 24) = v12;
    WdLogGlobalForLineNumber = 6866;
LABEL_17:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
    goto LABEL_18;
  }
  v16 = 0LL;
  v17 = Size;
  if ( (_DWORD)Size )
  {
    if ( !*((_QWORD *)&Destination + 1) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 6878;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver data size is not zero for a NULL driver data buffer.",
        6878LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_17;
    }
    v16 = (struct DXGADAPTER *)operator new[]((unsigned int)Size, 0x4B677844u, POOL_FLAG_PAGED);
    v37[2] = v16;
    if ( !v16 )
    {
      v15 = -1073741801;
      WdLogSingleEntry1(3LL, -1073741801LL);
      WdLogGlobalForLineNumber = 6892;
      goto LABEL_25;
    }
    v23 = (unsigned int)Size;
    v24 = (const void *)*((_QWORD *)&Destination + 1);
    v25 = *((_QWORD *)&Destination + 1) + (unsigned int)Size;
    if ( v25 < *((_QWORD *)&Destination + 1) || v25 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v16, v24, v23);
    v17 = Size;
  }
  active = DmmInvalidateActiveVidPn((DXGADAPTER *)v12, 2LL, v16, v17, v4);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v32);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v29);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v35);
  return active;
}
