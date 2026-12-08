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
  struct DXGADAPTER *Current; // rdi
  __int64 CurrentProcess; // rax
  __int64 v7; // rax
  int *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // edi
  struct DXGADAPTER *v12; // rdi
  UINT v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  size_t v19; // r8
  const void *v20; // rdx
  ULONG64 v21; // rcx
  unsigned int active; // esi
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // [rsp+50h] [rbp-128h] BYREF
  __int64 v26; // [rsp+58h] [rbp-120h]
  char v27; // [rsp+60h] [rbp-118h]
  DXGADAPTER *v28[2]; // [rsp+68h] [rbp-110h] BYREF
  __int128 Destination; // [rsp+78h] [rbp-100h] BYREF
  size_t Size; // [rsp+88h] [rbp-F0h]
  _BYTE v31[8]; // [rsp+90h] [rbp-E8h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v32; // [rsp+98h] [rbp-E0h]
  struct DXGADAPTER *v33[4]; // [rsp+A0h] [rbp-D8h] BYREF
  _BYTE v34[144]; // [rsp+C0h] [rbp-B8h] BYREF

  v31[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v31, 0LL, 0x2Cu, 0);
  v4 = v32;
  v25 = -1;
  v26 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2037;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2037);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v25, 2037);
  Current = DXGPROCESS::GetCurrent();
  v33[1] = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 6820;
    v7 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x 0x%I64x encountered exception",
      -1073741811LL,
      v7,
      0LL,
      0LL,
      0LL);
LABEL_19:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v25);
      }
    }
    v11 = -1073741811;
LABEL_28:
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v31);
    return (unsigned int)v11;
  }
  Destination = 0LL;
  Size = 0LL;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, a1, 0x18uLL);
  v33[0] = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v28, Destination, (struct _KTHREAD **)Current, v33, 1);
  v8 = (int *)v33[0];
  if ( !v33[0] )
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
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v28);
    goto LABEL_19;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v34, v33[0], 0LL);
  v11 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v34, 0LL);
  if ( v11 < 0 )
  {
LABEL_25:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v28);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v25);
    }
    goto LABEL_28;
  }
  if ( v8[763] > 1000 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v10, v9) + 24) = v8;
    WdLogGlobalForLineNumber = 6866;
LABEL_17:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
    goto LABEL_18;
  }
  v12 = 0LL;
  v13 = Size;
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
    v12 = (struct DXGADAPTER *)operator new[]((unsigned int)Size, 0x4B677844u, POOL_FLAG_PAGED);
    v33[2] = v12;
    if ( !v12 )
    {
      v11 = -1073741801;
      WdLogSingleEntry1(3LL, -1073741801LL);
      WdLogGlobalForLineNumber = 6892;
      goto LABEL_25;
    }
    v19 = (unsigned int)Size;
    v20 = (const void *)*((_QWORD *)&Destination + 1);
    v21 = *((_QWORD *)&Destination + 1) + (unsigned int)Size;
    if ( v21 < *((_QWORD *)&Destination + 1) || v21 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v12, v20, v19);
    v13 = Size;
  }
  active = DmmInvalidateActiveVidPn((DXGADAPTER *)v8, 2LL, v12, v13, v4);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v12);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v28);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v25);
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v31);
  return active;
}
