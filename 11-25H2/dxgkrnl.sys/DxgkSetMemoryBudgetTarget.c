/*
 * XREFs of DxgkSetMemoryBudgetTarget
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyResourceManagerPolicyToRenderAdapters@@YAXW4_GLOBAL_RM_POLICY_TYPE@@PEAX@Z
 *     ?CheckTokenForResourceManagerAccess@@YA_NXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkSetMemoryBudgetTarget(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rbx
  struct DXGPROCESS *Current; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int *v8; // rax
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+28h] [rbp-40h]
  char v18; // [rsp+30h] [rbp-38h]
  unsigned int v19; // [rsp+38h] [rbp-30h]
  __int128 Destination; // [rsp+40h] [rbp-28h] BYREF

  v3 = (unsigned int *)a1;
  v16 = -1;
  v17 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 2141;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2141);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v16, 2141);
  if ( !CheckTokenForResourceManagerAccess() )
  {
    Current = DXGPROCESS::GetCurrent();
    WdLogSingleEntry2(3LL, (__int64)Current, -1073741790LL);
    WdLogGlobalForLineNumber = 4991;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
    if ( v18 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v16);
      }
    }
    return 3221225506LL;
  }
  Destination = 0LL;
  v8 = v3;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v8 = (unsigned int *)MmUserProbeAddress;
  }
  v19 = *v8;
  v9 = v19;
  if ( v19 < 0x10 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 5016;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
    if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v16);
    }
    return 3221225485LL;
  }
  if ( v19 > 0x10 )
  {
    v9 = 16;
  }
  v19 = v9;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (unsigned int *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, v9);
  if ( !DWORD2(Destination) || !HIDWORD(Destination) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5040;
LABEL_34:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
    if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v16);
    }
    return 3221225485LL;
  }
  if ( DWORD2(Destination) >= 0x64
    || HIDWORD(Destination) >= 0x64
    || (unsigned int)(HIDWORD(Destination) + DWORD2(Destination)) >= 0x64 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5050;
    goto LABEL_34;
  }
  if ( DWORD1(Destination) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5056;
    goto LABEL_34;
  }
  ApplyResourceManagerPolicyToRenderAdapters(1u, (__int64)&Destination);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v16);
  }
  return 0LL;
}
