/*
 * XREFs of RtlNtStatusToDosErrorNoTeb
 * Callers:
 *     LdrpRedirectDelayloadFailure
 *     RtlAllocateHeap
 *     RtlCompactHeap
 *     RtlDebugAllocateHeap
 *     RtlDebugCompactHeap
 *     RtlDebugCreateTagHeap
 *     RtlDebugFreeHeap
 *     RtlDebugGetUserInfoHeap
 *     RtlDebugQueryTagHeap
 *     RtlDebugReAllocateHeap
 *     RtlDebugSetUserFlagsHeap
 *     RtlDebugSetUserValueHeap
 *     RtlDebugSizeHeap
 *     RtlDebugWalkHeap
 *     RtlFreeHeap
 *     RtlGetUserInfoHeap
 *     RtlpAllocateHeap
 *     RtlpFreeHeap
 *     RtlpFreeNTHeapInternal
 *     RtlpHpTagAllocateHeap
 *     RtlpHpTagFreeHeap
 *     RtlpReAllocateHeap
 *     RtlpReAllocateHeapInternal
 *     RtlpWnfWalkUserSubscriptionList
 *     RtlQueryUnbiasedInterruptTime
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlSizeHeap
 *     RtlValidateHeap
 *     TppSetTimer
 * Callees:
 *     DbgPrint
 */

ULONG RtlNtStatusToDosErrorNoTeb(NTSTATUS Status)
{
  ULONG result; // eax
  unsigned int v2; // r11d
  unsigned __int32 v3; // edx
  unsigned int v4; // r10d
  __int64 v5; // rcx
  __int64 v6; // r9
  unsigned int v7; // eax
  unsigned int v8; // r8d
  int v9; // eax

  if ( !Status )
  {
    return 0;
  }
  if ( Status == STATUS_PENDING )
  {
    return 997;
  }
  result = Status;
  if ( (Status & 0x20000000) == 0 )
  {
    if ( (Status & 0xFF0000) != 0x70000 || ((HIBYTE(Status) - 128) & 0xFFFFFFBF) != 0 )
    {
      v2 = 343;
      v3 = Status & 0xCFFFFFFF;
      if ( (Status & 0xF0000000) != 0xD0000000 )
      {
        v3 = Status;
      }
      v4 = 0;
      do
      {
        v5 = (v4 + v2) >> 1;
        v6 = 2 * v5;
        v7 = RtlpRunTable[2 * v5];
        v8 = v3 - v7;
        if ( v3 < v7 )
        {
          v2 = v5 - 1;
        }
        else
        {
          if ( v8 < LOBYTE(RtlpRunTable[v6 + 1]) )
          {
            v9 = HIWORD(RtlpRunTable[v6 + 1]);
            if ( BYTE1(RtlpRunTable[v6 + 1]) == 1 )
            {
              return (unsigned __int16)RtlpStatusTable[v8 + v9];
            }
            else
            {
              return (unsigned __int16)RtlpStatusTable[2 * v8 + v9] | ((unsigned __int16)RtlpStatusTable[2 * v8 + 1 + v9] << 16);
            }
          }
          v4 = v5 + 1;
        }
      }
      while ( v4 <= v2 );
      if ( (v3 & 0xFFFF0000) == 0xC0010000 )
      {
        return (unsigned __int16)v3;
      }
      else
      {
        DbgPrint("RTL: RtlNtStatusToDosError(0x%lx): No Valid Win32 Error Mapping\n", v3);
        DbgPrint("RTL: Edit ntos\\rtl\\generr.c to correct the problem\n");
        DbgPrint("RTL: ERROR_MR_MID_NOT_FOUND is being returned\n");
        return 317;
      }
    }
    else
    {
      return (unsigned __int16)Status;
    }
  }
  return result;
}
