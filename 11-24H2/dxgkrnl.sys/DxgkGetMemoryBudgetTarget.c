/*
 * XREFs of DxgkGetMemoryBudgetTarget
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOADAPTERLISTLOCK@@QEAA@AEAVDXGADAPTERLISTLOCK@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOADAPTERLISTLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?CheckTokenForResourceManagerAccess@@YA_NXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetMemoryBudgetTarget(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int *v8; // rax
  size_t v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  const volatile void *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v16; // rax
  _DWORD *v17; // rcx
  _DWORD *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // [rsp+20h] [rbp-68h] BYREF
  __int64 v22; // [rsp+28h] [rbp-60h]
  char v23; // [rsp+30h] [rbp-58h]
  unsigned int v24; // [rsp+38h] [rbp-50h]
  DXGADAPTERLISTLOCK *v25; // [rsp+40h] [rbp-48h] BYREF
  int v26; // [rsp+48h] [rbp-40h]
  _BYTE v27[16]; // [rsp+50h] [rbp-38h] BYREF
  __int128 Destination; // [rsp+60h] [rbp-28h] BYREF

  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2144;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2144);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2144);
  if ( CheckTokenForResourceManagerAccess() )
  {
    Destination = 0LL;
    v8 = (unsigned int *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v8 = (unsigned int *)MmUserProbeAddress;
    }
    v24 = *v8;
    v9 = v24;
    if ( v24 >= 0x10 )
    {
      if ( v24 > 0x10 )
      {
        v9 = 16LL;
      }
      v24 = v9;
      v12 = (const volatile void *)a1;
      if ( a1 >= MmUserProbeAddress )
      {
        v12 = (const volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&Destination, v12, v9);
      if ( DWORD1(Destination) )
      {
        WdLogSingleEntry1(3LL, -1073741811LL);
        WdLogGlobalForLineNumber = 5405;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
        if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v21);
        }
        return 3221225485LL;
      }
      else
      {
        Global = DXGGLOBAL::GetGlobal();
        DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK(
          (DXGAUTOADAPTERLISTLOCK *)&v25,
          (struct DXGGLOBAL *)((char *)Global + 672));
        v16 = DXGGLOBAL::GetGlobal();
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v27, (struct DXGGLOBAL *)((char *)v16 + 304808), 0);
        if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
        {
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v27);
        }
        else
        {
          DXGADAPTERLISTLOCK::AcquireExclusive(v25);
          v26 = 2;
        }
        *((_QWORD *)&Destination + 1) = *(_QWORD *)((char *)DXGGLOBAL::GetGlobal() + 304860);
        if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
        {
          DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v27);
        }
        else
        {
          DXGAUTOADAPTERLISTLOCK::Release((DXGAUTOADAPTERLISTLOCK *)&v25);
        }
        v17 = (_DWORD *)(a1 + 8);
        if ( a1 + 8 >= MmUserProbeAddress )
        {
          v17 = (_DWORD *)MmUserProbeAddress;
        }
        *v17 = DWORD2(Destination);
        v18 = (_DWORD *)(a1 + 12);
        if ( a1 + 12 >= MmUserProbeAddress )
        {
          v18 = (_DWORD *)MmUserProbeAddress;
        }
        *v18 = HIDWORD(Destination);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
        DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)&v25);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
        if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v21);
        }
        return 0LL;
      }
    }
    else
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 5383;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
      if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v21);
      }
      return 3221225485LL;
    }
  }
  else
  {
    Current = DXGPROCESS::GetCurrent();
    WdLogSingleEntry2(3LL, (__int64)Current, -1073741790LL);
    WdLogGlobalForLineNumber = 5360;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v21);
      }
    }
    return 3221225506LL;
  }
}
