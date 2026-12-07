/*
 * XREFs of LdrpInitMuiCrits
 * Callers:
 *     LdrAddLoadAsDataTable
 *     LdrpGetFileSizeFromLoadAsDataTable
 *     LdrpGetLoadAsEntry
 *     LdrRemoveLoadAsDataTable
 * Callees:
 *     RtlInitializeCriticalSectionEx
 *     RtlpRunOnceWaitForInit
 *     RtlReportCriticalFailure
 *     RtlRunOnceComplete
 */

void __fastcall LdrpInitMuiCrits(__int64 a1, __int64 a2)
{
  signed __int64 Value; // rax
  signed __int64 v3; // rcx
  signed __int64 v4; // rcx
  NTSTATUS v5; // eax
  char v6; // cl
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  Value = LdrpInitOnceLoadAsDataCrits.Value;
  LOBYTE(v7) = 0;
  if ( ((__int64)LdrpInitOnceLoadAsDataCrits.Ptr & 3) != 2 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v3 = Value & 3;
        if ( (Value & 3) != 0 )
        {
          break;
        }
        v4 = Value;
        Value = _InterlockedCompareExchange64((volatile signed __int64 *)&LdrpInitOnceLoadAsDataCrits, 1LL, Value);
        if ( Value == v4 )
        {
          RtlInitializeCriticalSectionEx(&LoadAsDataCrits, 0, 0);
          v5 = RtlRunOnceComplete(&LdrpInitOnceLoadAsDataCrits, 0, 0LL);
          if ( v5 >= 0 )
          {
            return;
          }
          v6 = 1;
          goto LABEL_9;
        }
      }
      if ( v3 != 1 )
      {
        break;
      }
      Value = RtlpRunOnceWaitForInit(Value, (volatile signed __int64 *)&LdrpInitOnceLoadAsDataCrits);
    }
    if ( v3 != 3 )
    {
      return;
    }
    v5 = STATUS_INVALID_PARAMETER_2;
    v6 = 0;
LABEL_9:
    LOBYTE(v7) = v6;
    RtlReportCriticalFailure(v5, (unsigned __int64)&v7, 1);
  }
}
