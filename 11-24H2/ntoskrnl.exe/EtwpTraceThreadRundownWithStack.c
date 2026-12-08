/*
 * XREFs of EtwpTraceThreadRundownWithStack
 * Callers:
 *     EtwpThreadEnumCallback
 * Callees:
 *     __security_check_cookie
 *     EtwpAdjustThreadStackRundownPriorityFloorVoteCount
 *     EtwpTraceThreadRundown
 *     EtwTraceKernelEvent
 *     Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline
 *     KeAdjustPriorityFloor
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     KeQueryPriorityThread
 *     KeRemoveQueueApc
 *     KeWaitForSingleObject
 *     memset_0
 */

NTSTATUS __fastcall EtwpTraceThreadRundownWithStack(__int64 BugCheckParameter1, __int64 a2)
{
  KPRIORITY v4; // r14d
  _KTHREAD *CurrentThread; // rsi
  KPRIORITY PriorityThread; // esi
  __int64 v7; // rcx
  NTSTATUS result; // eax
  KPRIORITY v9; // eax
  __int128 Object; // [rsp+40h] [rbp-79h] BYREF
  char *v11; // [rsp+50h] [rbp-69h]
  LARGE_INTEGER Timeout; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v13[96]; // [rsp+60h] [rbp-59h] BYREF
  __int128 v14; // [rsp+C0h] [rbp+7h] BYREF
  _QWORD v15[2]; // [rsp+D0h] [rbp+17h] BYREF

  memset_0(v13, 0, 0x58uLL);
  Timeout.QuadPart = 0LL;
  Object = 0LL;
  v11 = 0LL;
  v4 = 0;
  v14 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( (_KTHREAD *)BugCheckParameter1 == CurrentThread
    || (*(_BYTE *)(BugCheckParameter1 + 1448) & 4) != 0
    || *(_BYTE *)(a2 + 67) )
  {
    return (unsigned int)EtwpTraceThreadRundown(BugCheckParameter1, a2);
  }
  v11 = (char *)&Object + 8;
  *((_QWORD *)&Object + 1) = (char *)&Object + 8;
  LOWORD(Object) = 1;
  BYTE2(Object) = 6;
  DWORD1(Object) = 0;
  KeInitializeApc(
    (__int64)v13,
    (struct _KTHREAD *)BugCheckParameter1,
    0,
    (__int64)EtwpThreadRundownApc,
    0LL,
    0LL,
    0,
    0LL);
  if ( (unsigned int)Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)(a2 + 72) = 0;
    *(_BYTE *)(a2 + 76) = 0;
    PriorityThread = KeQueryPriorityThread(CurrentThread);
    v4 = KeQueryPriorityThread((PKTHREAD)BugCheckParameter1);
    if ( *(void (__fastcall **)(_QWORD *))(BugCheckParameter1 + 1376) == MiBackgroundZeroNodePages
      || !*(_BYTE *)(BugCheckParameter1 + 563) )
    {
      return (unsigned int)EtwpTraceThreadRundown(BugCheckParameter1, a2);
    }
    if ( PriorityThread < 16 && EtwpAdjustThreadStackRundownPriorityFloorVoteCount(BugCheckParameter1, 1) )
    {
      *(_DWORD *)(a2 + 72) = PriorityThread;
      *(_BYTE *)(a2 + 76) = 1;
      KeAdjustPriorityFloor(v7, 0, PriorityThread);
    }
  }
  if ( (unsigned __int8)KeInsertQueueApc((__int64)v13, (__int64)&Object, a2, 0LL) )
  {
    Timeout.QuadPart = EtwpOneMs * (unsigned int)EtwpStackCaptureTimeout;
    result = KeWaitForSingleObject(&Object, WrExecutive, 0, 0, &Timeout);
    if ( result != STATUS_TIMEOUT )
    {
      return result;
    }
    if ( !KeRemoveQueueApc((__int64)v13) )
    {
      return KeWaitForSingleObject(&Object, WrExecutive, 0, 0, 0LL);
    }
    if ( (unsigned int)Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline()
      && *(_BYTE *)(a2 + 76) )
    {
      KeAdjustPriorityFloor(BugCheckParameter1, *(_DWORD *)(a2 + 72), 0);
      *(_BYTE *)(a2 + 76) = 0;
      EtwpAdjustThreadStackRundownPriorityFloorVoteCount(BugCheckParameter1, 0);
    }
    if ( (unsigned int)Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline() )
    {
      LODWORD(v14) = *(_DWORD *)(BugCheckParameter1 + 1296);
      DWORD1(v14) = *(_DWORD *)(BugCheckParameter1 + 1288);
      v9 = *(_DWORD *)(a2 + 72);
      *((_QWORD *)&v14 + 1) = (unsigned int)v4;
      if ( v9 && v4 < v9 )
      {
        HIDWORD(v14) = v9 - v4;
      }
      v15[1] = 16LL;
      v15[0] = &v14;
      EtwTraceKernelEvent((char *)v15, 1u, 2u, 1384, 256);
    }
  }
  else if ( (unsigned int)Feature_EtwThreadStackRundownPriority__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *(_BYTE *)(a2 + 76) )
    {
      KeAdjustPriorityFloor(BugCheckParameter1, *(_DWORD *)(a2 + 72), 0);
      *(_BYTE *)(a2 + 76) = 0;
      EtwpAdjustThreadStackRundownPriorityFloorVoteCount(BugCheckParameter1, 0);
    }
  }
  return (unsigned int)EtwpTraceThreadRundown(BugCheckParameter1, a2);
}
