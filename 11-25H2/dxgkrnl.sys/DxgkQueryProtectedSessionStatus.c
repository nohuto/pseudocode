/*
 * XREFs of DxgkQueryProtectedSessionStatus
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROTECTEDSESSIONMUTEX@@QEAA@PEAVDXGGLOBAL@@_N@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkQueryProtectedSessionStatus(ULONG64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  struct DXGPROCESS *Current; // r15
  const volatile void *v5; // rdx
  struct DXGGLOBAL *Global; // rax
  unsigned int v7; // ebx
  unsigned int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // ecx
  int v12; // ecx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  volatile void *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  _BYTE v20[16]; // [rsp+50h] [rbp-58h] BYREF
  int v21; // [rsp+60h] [rbp-48h] BYREF
  __int64 v22; // [rsp+68h] [rbp-40h]
  char v23; // [rsp+70h] [rbp-38h]
  int Source; // [rsp+B8h] [rbp+10h] BYREF
  __int64 Destination; // [rsp+C0h] [rbp+18h] BYREF

  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 459;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetCurrentThreadPreviousMode() == UserMode",
      459LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v21 = -1;
  v22 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2150;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2150);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2150);
  Current = DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 468;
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
LABEL_20:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v21);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  v5 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v5 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v5, 8uLL);
  Global = DXGGLOBAL::GetGlobal();
  DXGPROTECTEDSESSIONMUTEX::DXGPROTECTEDSESSIONMUTEX((DXGPROTECTEDSESSIONMUTEX *)v20, Global);
  v7 = Destination;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v8 = (v7 >> 6) & 0xFFFFFF;
  v9 = v7 >> 30;
  if ( v8 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_17;
  }
  v10 = *((_QWORD *)Current + 35);
  v11 = *(_DWORD *)(v10 + 16LL * v8 + 8);
  if ( v9 != ((v11 >> 5) & 3) )
  {
    goto LABEL_17;
  }
  if ( (v11 & 0x2000) != 0 )
  {
    goto LABEL_17;
  }
  v12 = v11 & 0x1F;
  if ( !v12 )
  {
    goto LABEL_17;
  }
  if ( v12 != 14 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_17:
    v13 = 0LL;
    goto LABEL_18;
  }
  v13 = *(_QWORD *)(v10 + 16LL * v8);
LABEL_18:
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v13 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 498;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
    goto LABEL_20;
  }
  Source = *(_DWORD *)(v13 + 148);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
  v17 = (volatile void *)(a1 + 4);
  if ( a1 + 4 >= MmUserProbeAddress )
  {
    v17 = (volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(v17, &Source, 4uLL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v21);
  }
  return 0LL;
}
