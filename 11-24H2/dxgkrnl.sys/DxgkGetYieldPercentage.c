/*
 * XREFs of DxgkGetYieldPercentage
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

__int64 __fastcall DxgkGetYieldPercentage(ULONG64 a1, __int64 a2, __int64 a3)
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
  struct DXGGLOBAL *v17; // rax
  _DWORD *v18; // rcx
  volatile void *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // [rsp+20h] [rbp-68h] BYREF
  __int64 v23; // [rsp+28h] [rbp-60h]
  char v24; // [rsp+30h] [rbp-58h]
  unsigned int v25; // [rsp+38h] [rbp-50h]
  DXGADAPTERLISTLOCK *v26; // [rsp+40h] [rbp-48h] BYREF
  int v27; // [rsp+48h] [rbp-40h]
  _BYTE v28[16]; // [rsp+50h] [rbp-38h] BYREF
  __int128 Destination; // [rsp+60h] [rbp-28h] BYREF

  v22 = -1;
  v23 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2142;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2142);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v22, 2142);
  if ( CheckTokenForResourceManagerAccess() )
  {
    Destination = 0LL;
    v8 = (unsigned int *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v8 = (unsigned int *)MmUserProbeAddress;
    }
    v25 = *v8;
    v9 = v25;
    if ( v25 >= 0x10 )
    {
      if ( v25 > 0x10 )
      {
        v9 = 16LL;
      }
      v25 = v9;
      v12 = (const volatile void *)a1;
      if ( a1 >= MmUserProbeAddress )
      {
        v12 = (const volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&Destination, v12, v9);
      if ( DWORD1(Destination) )
      {
        WdLogSingleEntry1(3LL, -1073741811LL);
        WdLogGlobalForLineNumber = 5177;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
        if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v22);
        }
        return 3221225485LL;
      }
      else
      {
        Global = DXGGLOBAL::GetGlobal();
        DXGAUTOADAPTERLISTLOCK::DXGAUTOADAPTERLISTLOCK(
          (DXGAUTOADAPTERLISTLOCK *)&v26,
          (struct DXGGLOBAL *)((char *)Global + 672));
        v16 = DXGGLOBAL::GetGlobal();
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v28, (struct DXGGLOBAL *)((char *)v16 + 304808), 0);
        if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
        {
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v28);
        }
        else
        {
          DXGADAPTERLISTLOCK::AcquireExclusive(v26);
          v27 = 2;
        }
        v17 = DXGGLOBAL::GetGlobal();
        DWORD2(Destination) = DWORD2(Destination) & 0xFFFFFFFE | *((_DWORD *)v17 + 76217) & 1;
        HIDWORD(Destination) = *((_DWORD *)v17 + 76214);
        if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
        {
          DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v28);
        }
        else
        {
          DXGAUTOADAPTERLISTLOCK::Release((DXGAUTOADAPTERLISTLOCK *)&v26);
        }
        v18 = (_DWORD *)(a1 + 12);
        if ( a1 + 12 >= MmUserProbeAddress )
        {
          v18 = (_DWORD *)MmUserProbeAddress;
        }
        *v18 = HIDWORD(Destination);
        v19 = (volatile void *)(a1 + 8);
        if ( a1 + 8 >= MmUserProbeAddress )
        {
          v19 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v19, (char *)&Destination + 8, 4uLL);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v28);
        DXGAUTOADAPTERLISTLOCK::~DXGAUTOADAPTERLISTLOCK((DXGAUTOADAPTERLISTLOCK *)&v26);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
        if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v22);
        }
        return 0LL;
      }
    }
    else
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 5155;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
      if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v22);
      }
      return 3221225485LL;
    }
  }
  else
  {
    Current = DXGPROCESS::GetCurrent();
    WdLogSingleEntry2(3LL, (__int64)Current, -1073741790LL);
    WdLogGlobalForLineNumber = 5131;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v22);
      }
    }
    return 3221225506LL;
  }
}
