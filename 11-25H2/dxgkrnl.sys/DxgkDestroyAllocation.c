/*
 * XREFs of DxgkDestroyAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?DxgkDestroyAllocationHelper@@YAJPEAVDXGPROCESS@@IIPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkDestroyAllocation(const volatile void *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v4; // rsi
  struct DXGPROCESS *Current; // rdi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v10; // [rsp+50h] [rbp-68h] BYREF
  __int64 v11; // [rsp+58h] [rbp-60h]
  char v12; // [rsp+60h] [rbp-58h]
  _BYTE v13[8]; // [rsp+68h] [rbp-50h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v14; // [rsp+70h] [rbp-48h] BYREF
  __int128 Destination; // [rsp+78h] [rbp-40h] BYREF
  unsigned int v16[2]; // [rsp+88h] [rbp-30h]
  GUID v17; // [rsp+90h] [rbp-28h] BYREF

  v13[0] = 0;
  v17 = 0LL;
  EtwActivityIdControl(3u, &v17);
  DisplayScenarioContextEnsureAndAssociate((__int64)&v17, 51LL, 0LL, (__int64)&v14, (__int64)v13);
  v4 = v14;
  v10 = -1;
  v11 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v12 = 1;
    v10 = 2006;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2006);
    }
  }
  else
  {
    v12 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v10, 2006);
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    Destination = 0LL;
    *(_QWORD *)v16 = 0LL;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, a1, 0x18uLL);
    v6 = DxgkDestroyAllocationHelper(
           Current,
           Destination,
           DWORD1(Destination),
           *((unsigned int **)&Destination + 1),
           v16[0],
           0,
           v4,
           1);
  }
  else
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 10781;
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
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v10);
  if ( v12 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v10);
  }
  if ( v13[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v14);
  }
  return v6;
}
