/*
 * XREFs of DxgkGetProcessDeviceRemovalSupport
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?GetDeviceRemovalSupport@DXGPROCESS@@QEAAXPEBU_LUID@@PEAE@Z
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkGetProcessDeviceRemovalSupport(ULONG64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v4; // rdx
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  DXGPROCESS *Process; // rax
  _BYTE *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int8 v13; // [rsp+20h] [rbp-A8h] BYREF
  int v14; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+30h] [rbp-98h]
  char v16; // [rsp+38h] [rbp-90h]
  __int128 Destination; // [rsp+40h] [rbp-88h] BYREF
  __int64 v18; // [rsp+50h] [rbp-78h]
  _BYTE v19[80]; // [rsp+60h] [rbp-68h] BYREF

  v14 = -1;
  v15 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v16 = 1;
    v14 = 2156;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2156);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v14, 2156);
  Destination = 0LL;
  v18 = 0LL;
  v4 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v4, 0x18uLL);
  v13 = 1;
  DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v19, (void *)Destination, 4096);
  v5 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v19, 0);
  if ( v5 >= 0 )
  {
    Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v19);
    DXGPROCESS::GetDeviceRemovalSupport(Process, (const struct _LUID *)&Destination + 1, (bool *)&v13);
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v19);
    v10 = (_BYTE *)(a1 + 16);
    if ( a1 + 16 >= MmUserProbeAddress )
    {
      v10 = (_BYTE *)MmUserProbeAddress;
    }
    *v10 = v13;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
    if ( v16 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v14);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(3LL, Destination);
    WdLogGlobalForLineNumber = 5560;
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v19);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
    if ( v16 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v14);
      }
    }
    return (unsigned int)v5;
  }
}
