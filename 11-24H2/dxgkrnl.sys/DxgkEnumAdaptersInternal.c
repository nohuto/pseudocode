/*
 * XREFs of ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 * Callers:
 *     ?DxgkEnumAdapters2Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS2@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdapters3Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS3@@DEW4_KWAIT_REASON@@@Z
 *     ?DxgkEnumAdaptersImpl@@YAJPEAU_D3DKMT_ENUMADAPTERS@@DEW4_KWAIT_REASON@@@Z
 * Callees:
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGUSERCRIT@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     DxgkWaitForPnPTransitionDone
 *     Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkEnumAdaptersInternal(
        struct ENUMADAPTERSINTERNAL *a1,
        KPROCESSOR_MODE a2,
        __int64 a3,
        KWAIT_REASON a4)
{
  char v5; // bl
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int ProcessSessionId; // eax
  int v14; // eax
  __int64 v15; // rbx
  bool v16; // si
  int v17; // eax
  __int64 v18; // r14
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v20; // rax
  struct DXGGLOBAL *v21; // rax
  struct DXGPROCESS *v22; // rbx
  __int64 v23; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // [rsp+50h] [rbp-30h] BYREF
  __int64 v28; // [rsp+58h] [rbp-28h]
  char v29; // [rsp+60h] [rbp-20h]
  char v30[8]; // [rsp+68h] [rbp-18h] BYREF
  struct DXGPROCESS *v31; // [rsp+70h] [rbp-10h]
  char v32; // [rsp+78h] [rbp-8h]
  bool v33; // [rsp+B0h] [rbp+30h] BYREF

  v27 = -1;
  v5 = a3;
  v28 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 2078;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2078);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 2078);
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1606;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pEnumAdapters != NULL", 1606LL, 0LL, 0LL, 0LL, 0LL);
  }
  Current = DXGPROCESS::GetCurrent();
  v9 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1612;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v27);
      }
    }
    return 3221225485LL;
  }
  if ( v5 )
  {
    ProcessSessionId = PsGetProcessSessionId(*((_QWORD *)Current + 7));
    v14 = DxgkWaitForPnPTransitionDone(a4, a2, ProcessSessionId, 0);
    if ( v14 < 0 )
    {
      v15 = v14;
      WdLogSingleEntry1(2LL, v14);
      WdLogGlobalForLineNumber = 1629;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to wait for PnP notification on current session (ntStatus = 0x%I64x).",
        v15,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  v31 = v9;
  v16 = 0;
  v32 = 0;
  v33 = 0;
  if ( !(unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a2 == 1 )
    {
      DXGUSERCRIT::Acquire((DXGUSERCRIT *)v30, 0);
    }
    goto LABEL_20;
  }
  v17 = DxgkAcquireSessionModeChangeLock(0);
  v18 = v17;
  v16 = v17 >= 0;
  v33 = v17 >= 0;
  if ( v17 >= 0 )
  {
LABEL_20:
    *(_DWORD *)a1 = 0;
    *((_DWORD *)a1 + 2) = 0;
    Global = DXGGLOBAL::GetGlobal();
    LODWORD(v18) = DXGGLOBAL::IterateAdaptersWithCallback(
                     (__int64)Global,
                     (__int64 (__fastcall *)(_QWORD *, void *))EnumAdaptersCallback,
                     a1,
                     4);
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1683;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->AdaptersBufferCount",
        1683LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 2) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1684;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->RequiredAdaptersBufferCount",
        1684LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (int)v18 < 0 )
    {
      goto LABEL_35;
    }
    v20 = DXGGLOBAL::GetGlobal();
    LODWORD(v18) = DXGGLOBAL::IterateAdaptersWithCallback(
                     (__int64)v20,
                     (__int64 (__fastcall *)(_QWORD *, void *))EnumAdaptersCallback,
                     a1,
                     3);
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1696;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->AdaptersBufferCount",
        1696LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 2) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1697;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->RequiredAdaptersBufferCount",
        1697LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (int)v18 < 0 )
    {
      goto LABEL_35;
    }
    v21 = DXGGLOBAL::GetGlobal();
    LODWORD(v18) = DXGGLOBAL::IterateAdaptersWithCallback(
                     (__int64)v21,
                     (__int64 (__fastcall *)(_QWORD *, void *))EnumAdaptersCallback,
                     a1,
                     5);
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 1) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1710;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->AdaptersBufferCount",
        1710LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *(_DWORD *)a1 > *((_DWORD *)a1 + 2) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1711;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pEnumAdapters->NumAdapters <= pEnumAdapters->RequiredAdaptersBufferCount",
        1711LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (int)v18 < 0 )
    {
LABEL_35:
      WdLogSingleEntry1(2LL, (int)v18);
      WdLogGlobalForLineNumber = 1717;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to iterate all the adapters (ntStatus = 0x%I64x).",
        (int)v18,
        0LL,
        0LL,
        0LL,
        0LL);
      v22 = DXGPROCESS::GetCurrent();
      while ( *(_DWORD *)a1 )
      {
        v23 = *((_QWORD *)a1 + 2);
        v24 = *(_DWORD *)a1 - 1;
        *(_DWORD *)a1 = v24;
        DXGADAPTER::DestroyHandle(v22, *(_DWORD *)(v23 + 20LL * v24));
      }
    }
    if ( v16 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    if ( v32 )
    {
      DXGUSERCRIT::Release((DXGUSERCRIT *)v30);
    }
    goto LABEL_42;
  }
  WdLogSingleEntry1(2LL, v17);
  WdLogGlobalForLineNumber = 1646;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
    v18,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v33);
  DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v30);
LABEL_42:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
  if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v27);
  }
  return (unsigned int)v18;
}
