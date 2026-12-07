/*
 * XREFs of ExInitializeResourceLite2
 * Callers:
 *     CcAllocateInitializeBcb
 *     CcPinFileData
 *     CmInitSystem1
 *     DifExInitializeResourceLiteWrapper
 *     ExpInitSystemPhase0
 *     FsRtlInitSystem
 *     IoInitSystemPreDrivers
 *     IopInitializePlugPlayServices
 *     MiInitializeLoadedModuleList
 *     PipDmgInitPhaseZero
 *     PiSwInit
 *     PnpInitPhase0
 *     PoInitSystem
 *     PopDripsWatchdogInitialize
 *     PopInitializeAdpm
 *     PpInitializeBootDDB
 *     RtlpCreateHeap
 *     SepCreateTokenEx
 *     SepInitializeWorkList
 *     SepRmDbInitialization
 *     WMIInitialize
 * Callees:
 *     ExpAddResourceToSystemResourceList
 *     memset_0
 *     PerfLogExecutiveResourceInitialize
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 */

__int64 __fastcall ExInitializeResourceLite2(_QWORD *a1, int a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ecx
  KSPIN_LOCK *v7; // rsi
  unsigned __int16 *v8; // rax
  __int64 v9; // r14
  int RecordedStackTraceIndex; // ebp

  memset_0(a1, 0, 0x68uLL);
  a1[1] = a1;
  *a1 = a1;
  v4 = 0LL;
  a1[4] = 0LL;
  a1[5] = 0LL;
  a1[12] = 0LL;
  if ( (NtGlobalFlag & 0x2000) != 0 )
  {
    v7 = RtlpStackTraceDatabase;
    if ( RtlpStackTraceDatabase )
    {
      v8 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1);
      v9 = (__int64)v8;
      if ( v8 )
      {
        RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v7, v8);
        if ( !RecordedStackTraceIndex )
        {
          RtlStdReleaseStackTrace((__int64)v7, v9);
        }
      }
      else
      {
        LOWORD(RecordedStackTraceIndex) = 0;
      }
      LOWORD(v4) = RecordedStackTraceIndex;
    }
    v4 = (unsigned __int16)v4;
  }
  v5 = -1;
  a1[11] = v4;
  if ( a2 != -1 )
  {
    v5 = (a2 + 3999) / 0xFA0u;
  }
  *((_DWORD *)a1 + 21) = v5;
  ExpAddResourceToSystemResourceList(a1);
  __incgsdword(0x9058u);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    PerfLogExecutiveResourceInitialize(65544, (__int64)a1, 0, 0);
  }
  return 0LL;
}
