/*
 * XREFs of DxgkGetProcessSchedulingPriorityBand
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?CheckTokenForResourceManagerAccess@@YA_NXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?GetProcessSchedulingPriorityBand@DXGPROCESS@@QEAA?AW4_D3DKMT_SCHEDULING_PRIORITYBAND@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetProcessSchedulingPriorityBand(ULONG64 a1, __int64 a2, __int64 a3)
{
  struct DXGPROCESS *Current; // rax
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int *v9; // rax
  size_t v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  const volatile void *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  struct DXGPROCESS *Process; // r14
  int ProcessSchedulingPriorityBand; // edx
  _DWORD *v19; // rcx
  int v20; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+28h] [rbp-A0h]
  char v22; // [rsp+30h] [rbp-98h]
  unsigned int v23; // [rsp+38h] [rbp-90h]
  int v24; // [rsp+3Ch] [rbp-8Ch]
  __int128 Destination; // [rsp+40h] [rbp-88h] BYREF
  __int64 v26; // [rsp+50h] [rbp-78h]
  _BYTE v27[80]; // [rsp+60h] [rbp-68h] BYREF

  v20 = -1;
  v21 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2143;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2143);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v20, 2143);
  if ( !CheckTokenForResourceManagerAccess() )
  {
    Current = DXGPROCESS::GetCurrent();
    v5 = -1073741790;
    WdLogSingleEntry2(3LL, (__int64)Current, -1073741790LL);
    WdLogGlobalForLineNumber = 5245;
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v20);
      }
    }
    return v5;
  }
  if ( !*((_DWORD *)DXGGLOBAL::GetGlobal() + 416) )
  {
    v5 = -1073741823;
    WdLogSingleEntry1(3LL, -1073741823LL);
    WdLogGlobalForLineNumber = 5251;
    goto LABEL_7;
  }
  Destination = 0LL;
  v26 = 0LL;
  v9 = (unsigned int *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v9 = (unsigned int *)MmUserProbeAddress;
  }
  v23 = *v9;
  v10 = v23;
  if ( v23 >= 0x18 )
  {
    if ( v23 > 0x18 )
    {
      v10 = 24LL;
    }
    v23 = v10;
    v13 = (const volatile void *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v13 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v13, v10);
    if ( !DWORD1(Destination) )
    {
      DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE(
        (DXGPROCESSMUTEXBYHANDLE *)v27,
        *((void **)&Destination + 1),
        0x2000);
      v16 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v27, 0);
      v5 = v16;
      if ( v16 >= 0 )
      {
        Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v27);
        ProcessSchedulingPriorityBand = DXGPROCESS::GetProcessSchedulingPriorityBand((__int64)Process);
        v24 = ProcessSchedulingPriorityBand;
        if ( ProcessSchedulingPriorityBand == 3 )
        {
          v5 = -1073741595;
          WdLogSingleEntry2(3LL, (__int64)Process, -1073741595LL);
          WdLogGlobalForLineNumber = 5322;
        }
        else
        {
          v19 = (_DWORD *)(a1 + 16);
          if ( a1 + 20 > MmUserProbeAddress || a1 + 20 <= (unsigned __int64)v19 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          *v19 = ProcessSchedulingPriorityBand;
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, *((__int64 *)&Destination + 1), v16);
        WdLogGlobalForLineNumber = 5310;
      }
      DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v27);
      goto LABEL_7;
    }
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5298;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v20);
    }
    return 3221225485LL;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 5276;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v20);
    }
    return 3221225485LL;
  }
}
