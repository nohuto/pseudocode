/*
 * XREFs of DxgkSetYieldPercentage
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

__int64 __fastcall DxgkSetYieldPercentage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rdi
  unsigned int *v4; // rax
  unsigned int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  struct DXGPROCESS *Current; // rax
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
    v16 = 2139;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2139);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v16, 2139);
  if ( CheckTokenForResourceManagerAccess() )
  {
    Destination = 0LL;
    v4 = v3;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v4 = (unsigned int *)MmUserProbeAddress;
    }
    v19 = *v4;
    v5 = v19;
    if ( v19 < 0x10 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 4719;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
      if ( v18 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v16);
        }
      }
      return 3221225485LL;
    }
    if ( v19 > 0x10 )
    {
      v5 = 16;
    }
    v19 = v5;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (unsigned int *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v3, v5);
    if ( (unsigned int)(HIDWORD(Destination) - 1) > 0x62 )
    {
      WdLogSingleEntry2(3LL, HIDWORD(Destination), -1073741811LL);
      WdLogGlobalForLineNumber = 4743;
    }
    else if ( (DWORD2(Destination) & 0xFFFFFFFE) != 0 )
    {
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 4749;
    }
    else
    {
      if ( !DWORD1(Destination) )
      {
        ApplyResourceManagerPolicyToRenderAdapters(0, (__int64)&Destination);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
        if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v16);
        }
        return 0LL;
      }
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 4755;
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
    if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v16);
    }
    return 3221225485LL;
  }
  else
  {
    Current = DXGPROCESS::GetCurrent();
    WdLogSingleEntry2(3LL, (__int64)Current, -1073741790LL);
    WdLogGlobalForLineNumber = 4695;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
    if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v16);
    }
    return 3221225506LL;
  }
}
