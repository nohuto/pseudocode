/*
 * XREFs of DxgkTrimProcessCommitment
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkTrimProcessCommitment(ULONG64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v4; // rax
  size_t v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  const volatile void *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // r8
  struct DXGPROCESS *Process; // rax
  struct DXGGLOBAL *Global; // rax
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+28h] [rbp-D0h]
  char v22; // [rsp+30h] [rbp-C8h]
  unsigned int v23; // [rsp+38h] [rbp-C0h]
  __int128 Destination; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v25; // [rsp+50h] [rbp-A8h]
  __int64 v26; // [rsp+60h] [rbp-98h]
  struct DXGPROCESS *v27; // [rsp+68h] [rbp-90h] BYREF
  int v28; // [rsp+70h] [rbp-88h]
  int v29; // [rsp+74h] [rbp-84h]
  __int64 v30; // [rsp+78h] [rbp-80h]
  __int64 v31; // [rsp+80h] [rbp-78h]
  _BYTE v32[80]; // [rsp+90h] [rbp-68h] BYREF

  v20 = -1;
  v21 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2210;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2210);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v20, 2210);
  Destination = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v4 = (unsigned int *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v4 = (unsigned int *)MmUserProbeAddress;
  }
  v23 = *v4;
  v5 = v23;
  if ( v23 >= 0x28 )
  {
    if ( v23 > 0x28 )
    {
      v5 = 40LL;
    }
    v23 = v5;
    v9 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v9 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v9, v5);
    if ( (v25 & 0xFFFFFFFC) != 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1039;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
      if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v20);
      }
      return 3221225485LL;
    }
    else
    {
      DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE(
        (DXGPROCESSMUTEXBYHANDLE *)v32,
        *((void **)&Destination + 1),
        0x2000);
      v12 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v32, 1);
      if ( v12 >= 0 )
      {
        Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v32);
        v29 = 0;
        v31 = 0LL;
        v27 = Process;
        v28 = v25;
        v30 = *((_QWORD *)&v25 + 1);
        Global = DXGGLOBAL::GetGlobal();
        DXGGLOBAL::IterateAdaptersWithCallback(
          (__int64)Global,
          (__int64 (__fastcall *)(_QWORD *, void *))DxgkTrimProcessCommitmentAdapterCallback,
          &v27,
          2);
        v17 = (_QWORD *)(a1 + 32);
        if ( a1 + 32 >= MmUserProbeAddress )
        {
          v17 = (_QWORD *)MmUserProbeAddress;
        }
        *v17 = v31;
        DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v32);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
        if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v20);
        }
        return 0LL;
      }
      else
      {
        WdLogSingleEntry1(3LL, *((__int64 *)&Destination + 1));
        WdLogGlobalForLineNumber = 1052;
        DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v32);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
        if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v20);
        }
        return (unsigned int)v12;
      }
    }
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1017;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v20);
      }
    }
    return 3221225485LL;
  }
}
