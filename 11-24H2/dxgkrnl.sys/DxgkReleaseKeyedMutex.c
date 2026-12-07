/*
 * XREFs of DxgkReleaseKeyedMutex
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGKEYEDMUTEXBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGKEYEDMUTEX@@@Z
 *     ??1DXGKEYEDMUTEXBYHANDLE@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseSync@DXGKEYEDMUTEX@@QEAAJI_K0PEAXI_N@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkReleaseKeyedMutex(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rbx
  struct _KTHREAD **Current; // rdi
  struct DXGKEYEDMUTEX *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  size_t Size; // [rsp+28h] [rbp-80h]
  int v14; // [rsp+50h] [rbp-58h] BYREF
  __int64 v15; // [rsp+58h] [rbp-50h]
  char v16; // [rsp+60h] [rbp-48h]
  struct DXGKEYEDMUTEX *v17; // [rsp+68h] [rbp-40h] BYREF
  DXGKEYEDMUTEX *v18; // [rsp+70h] [rbp-38h] BYREF
  __int128 Destination; // [rsp+78h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+88h] [rbp-20h]

  v3 = (const volatile void *)a1;
  v14 = -1;
  v15 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v16 = 1;
    v14 = 2055;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2055);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v14, 2055);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3957;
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
LABEL_11:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
    if ( v16 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v14);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  v20 = 0LL;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 0x18uLL);
  v17 = 0LL;
  DXGKEYEDMUTEXBYHANDLE::DXGKEYEDMUTEXBYHANDLE((DXGKEYEDMUTEXBYHANDLE *)&v18, Destination, Current, &v17);
  v5 = v17;
  if ( !v17 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 3982;
    DXGKEYEDMUTEXBYHANDLE::~DXGKEYEDMUTEXBYHANDLE(&v18);
    goto LABEL_11;
  }
  LODWORD(Size) = 0;
  v9 = DXGKEYEDMUTEX::ReleaseSync((void **)v17, Destination, *((unsigned __int64 *)&Destination + 1), v20, 0LL, Size, 1);
  v10 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry3(2LL, (unsigned int)Destination, (__int64)v5, v9);
    WdLogGlobalForLineNumber = 4000;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hKeyedMutex = 0x%I64x failed to release pKeyedMutex 0x%I64x returning 0x%I64x",
      (unsigned int)Destination,
      (__int64)v5,
      v10,
      0LL,
      0LL);
  }
  DXGKEYEDMUTEXBYHANDLE::~DXGKEYEDMUTEXBYHANDLE(&v18);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( v16 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v14);
  }
  return (unsigned int)v10;
}
