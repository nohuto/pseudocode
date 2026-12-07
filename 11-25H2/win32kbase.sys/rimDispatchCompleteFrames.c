/*
 * XREFs of rimDispatchCompleteFrames
 * Callers:
 *     rimDispatchCompleteFrame
 *     rimProcessAnyQueuedCompleteFrames
 * Callees:
 *     GreDeleteFastMutex
 *     HMAssignmentLock
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimSignalReadComplete
 *     rimStackAttachAndProcessInput
 */

__int64 __fastcall rimDispatchCompleteFrames(
        struct RawInputManagerObject *a1,
        struct RIMDEV *a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        unsigned int a5)
{
  __int64 v5; // r14
  __int64 v6; // r13
  struct RawInputManagerObject *v8; // rdi
  unsigned __int64 v9; // r12
  LARGE_INTEGER *v10; // rsi
  LARGE_INTEGER *v11; // r15
  LARGE_INTEGER v12; // rax
  char *v13; // rcx
  __int64 result; // rax
  struct _IO_STATUS_BLOCK v15; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v17[3]; // [rsp+50h] [rbp-18h] BYREF

  v5 = (__int64)a4;
  v15.Pointer = 0LL;
  v6 = a3;
  v15.Information = a5;
  v8 = a1;
  v9 = (unsigned __int64)a4 + a5;
  v10 = a4;
  if ( (unsigned __int64)a4 < v9 )
  {
    do
    {
      v11 = v10;
      v10 = (LARGE_INTEGER *)((char *)v10 + v10->LowPart);
      if ( (*((_DWORD *)a2 + 42) & 0x2000) != 0 )
      {
        v12 = v11[4];
        if ( v12.QuadPart != *((_QWORD *)a2 + 3) && v12.QuadPart != *((_QWORD *)a2 + 41) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 580);
        }
        if ( !v11[24].LowPart )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 581);
        }
      }
      v11[25].LowPart = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      v11[26] = KeQueryPerformanceCounter(0LL);
    }
    while ( (unsigned __int64)v10 < v9 );
    v8 = a1;
    v5 = (__int64)a4;
    v6 = a3;
  }
  rimStackAttachAndProcessInput((__int64)v8, (__int64)a2, v5, (__m128i *)&v15, 1);
  if ( !*((_QWORD *)v8 + 104) && !*((_BYTE *)v8 + 776) && *((_QWORD *)a2 + 3) )
  {
    v16[1] = a2;
    v16[0] = (char *)v8 + 48;
    HMAssignmentLock((__int64)v16, 0LL);
    v17[0] = (char *)v8 + 56;
    v17[1] = *((_QWORD *)a2 + 60);
    HMAssignmentLock((__int64)v17, 0LL);
  }
  rimSignalReadComplete(v8, a2, &v15);
  v13 = *(char **)(*((_QWORD *)a2 + 60) + 1080LL);
  if ( v13 )
  {
    GreDeleteFastMutex(v13);
  }
  if ( *(_QWORD *)(v6 + 8) != v6 + 8 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131080, 635);
  }
  result = *((_QWORD *)a2 + 60);
  *(_QWORD *)(result + 1080) = v6;
  return result;
}
