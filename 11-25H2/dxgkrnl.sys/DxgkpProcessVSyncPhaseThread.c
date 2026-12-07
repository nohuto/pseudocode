/*
 * XREFs of ?DxgkpProcessVSyncPhaseThread@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?DdiControlInterrupt2@DXGADAPTER@@QEAAJU_DXGKARG_CONTROLINTERRUPT2@@EI@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgkpProcessVSyncPhaseThread(struct DXGADAPTER *const *a1, __int64 a2, __int64 a3)
{
  struct DXGADAPTER *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // r8
  DXGADAPTER *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // r9d
  __int64 v15; // [rsp+28h] [rbp-79h]
  __int64 v16; // [rsp+30h] [rbp-71h]
  int v17; // [rsp+40h] [rbp-61h] BYREF
  __int64 v18; // [rsp+48h] [rbp-59h]
  char v19; // [rsp+50h] [rbp-51h]
  _BYTE v20[8]; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-41h] BYREF
  DXGADAPTER *v22; // [rsp+70h] [rbp-31h]
  _BYTE v23[16]; // [rsp+A0h] [rbp-1h] BYREF
  DXGADAPTER *v24; // [rsp+B0h] [rbp+Fh]
  char v25; // [rsp+B8h] [rbp+17h]
  __int64 v26; // [rsp+C0h] [rbp+1Fh]

  v17 = -1;
  v18 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v19 = 1;
    v17 = 2209;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2209);
    }
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v17, 2209);
  v4 = *a1;
  v5 = *((unsigned int *)a1 + 2);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v20, *a1, 0LL);
  if ( v25 != (_BYTE)v6 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v23, v6 & v15, v6 & v16);
    WdLogGlobalForLineNumber = 7699;
  }
  v7 = v24;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v24 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v24 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventBlockThread, v9, 72);
      }
      KeWaitForSingleObject((char *)v24 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v24, 0LL);
    v7 = v24;
  }
  v26 = 0LL;
  v25 = 1;
  if ( *((_DWORD *)v7 + 50) != 1 )
  {
    goto LABEL_27;
  }
  if ( v22 != v24 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v21, 0LL);
    if ( *((_DWORD *)v22 + 50) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v21);
LABEL_27:
      COREACCESS::Release((COREACCESS *)v23);
      goto LABEL_13;
    }
  }
  v20[1] = 1;
  DXGPUSHLOCK::AcquireExclusive((struct DXGADAPTER *)((char *)v4 + 4400));
  v11 = (_DWORD *)*((_QWORD *)v4 + 544);
  if ( (*((_DWORD *)v4 + 756) & 0x10) != 0 )
  {
    if ( v11[v5] != 1 )
    {
      goto LABEL_12;
    }
  }
  else if ( *v11 != 1 )
  {
LABEL_12:
    *((_QWORD *)v4 + 551) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v4 + 550, 0);
    KeLeaveCriticalRegion();
    goto LABEL_13;
  }
  v14 = v5;
  if ( (*((_DWORD *)v4 + 756) & 0x10) == 0 )
  {
    v14 = -3;
  }
  LOBYTE(v10) = 1;
  DXGADAPTER::DdiControlInterrupt2(v4, (struct _DXGKARG_CONTROLINTERRUPT2)0x200000003LL, v10, v14);
LABEL_13:
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v4 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v4 + 2), v4);
  }
  _InterlockedExchange((volatile __int32 *)(*((_QWORD *)v4 + 549) + 4 * v5), 0);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v20);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
  if ( v19 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v17);
    }
  }
}
