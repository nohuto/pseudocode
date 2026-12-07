/*
 * XREFs of PoTraceSystemTimerResolutionKernel
 * Callers:
 *     ExpUpdateTimerConfigurationWorker
 *     ExSetTimerResolution
 *     KiResetClockInterval
 *     KiResetClockIntervalOneShot
 *     KiSetClockInterval
 *     KiSetClockIntervalOneShot
 *     KiSetClockIntervalToMinimumRequested
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

char __fastcall PoTraceSystemTimerResolutionKernel(int a1, int a2, char a3)
{
  const GUID *ActivityId; // r9
  __int64 *v4; // rax
  const EVENT_DESCRIPTOR *v5; // r10
  __int64 v6; // rcx
  unsigned __int64 Keyword; // r8
  __int64 v8; // rcx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-38h] BYREF
  int *v11; // [rsp+50h] [rbp-28h]
  __int64 v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+80h] [rbp+8h] BYREF
  int v14; // [rsp+88h] [rbp+10h] BYREF

  v14 = a2;
  v13 = a1;
  ActivityId = 0LL;
  v4 = POP_ETW_EVENT_KERNEL_STRS;
  v5 = &POP_ETW_EVENT_KERNEL_STRS_INTERNAL;
  if ( !a3 )
  {
    v5 = (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_KERNEL_STRS;
  }
  if ( PopDiagHandleRegistered && PopDiagHandle )
  {
    if ( (v6 = *(_QWORD *)(PopDiagHandle + 32), Keyword = v5->Keyword, *(_DWORD *)(v6 + 96))
      && ((LOBYTE(v4) = *(_BYTE *)(v6 + 100), v5->Level <= (unsigned __int8)v4) || !(_BYTE)v4)
      && ((LODWORD(v4) = *(_DWORD *)(v6 + 104), ((unsigned __int8)v4 & 0x40) != 0) && !Keyword
       || (Keyword & *(_QWORD *)(v6 + 112)) != 0
       && (v8 = *(_QWORD *)(v6 + 120), LOBYTE(v4) = Keyword & v8, (Keyword & v8) == v8))
      || *(_WORD *)(PopDiagHandle + 102)
      && (LOBYTE(v4) = EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, v5->Level, v5->Keyword), (_BYTE)v4) )
    {
      UserData.Ptr = (ULONGLONG)&v13;
      *(_QWORD *)&UserData.Size = 4LL;
      v11 = &v14;
      v12 = 4LL;
      LOBYTE(v4) = EtwWriteEx(PopDiagHandle, v5, 0LL, (ULONG)ActivityId, ActivityId, ActivityId, 2u, &UserData);
    }
  }
  return (char)v4;
}
