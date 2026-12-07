/*
 * XREFs of SleepStall
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     LogError
 *     PrintDebugMessage
 *     SleepQueueRequest
 *     ValidateArgTypes
 */

__int64 __fastcall SleepStall(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  unsigned __int64 v6; // rax
  unsigned int v8; // ecx

  v4 = ValidateArgTypes(a1, *(_QWORD *)(a2 + 80), 0, (__int64)"I");
  if ( !v4 )
  {
    v5 = *(_QWORD *)(a2 + 80);
    v6 = *(_QWORD *)(v5 + 16);
    if ( *(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL) != 8795 )
    {
      if ( v6 <= 0xFF )
      {
        KeStallExecutionProcessor(v6);
        return v4;
      }
      v4 = -1072431089;
      LogError(-1072431089);
      AcpiDiagTraceAmlError(a1, -1072431089);
      v8 = 178;
LABEL_11:
      PrintDebugMessage(v8, *(const void **)(*(_QWORD *)(a2 + 80) + 16LL), 0LL, 0LL, 0LL);
      return v4;
    }
    if ( v6 > 0xFFFF )
    {
      v4 = -1072431089;
      LogError(-1072431089);
      AcpiDiagTraceAmlError(a1, -1072431089);
      v8 = 177;
      goto LABEL_11;
    }
    if ( v6 )
    {
      v4 = SleepQueueRequest(a1, *(_DWORD *)(v5 + 16));
      if ( !v4 )
      {
        return 32772;
      }
    }
  }
  return v4;
}
