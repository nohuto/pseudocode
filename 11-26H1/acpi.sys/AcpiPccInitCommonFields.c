/*
 * XREFs of AcpiPccInitCommonFields
 * Callers:
 *     AcpiPccInitType0Subspace
 *     AcpiPccInitType1Subspace
 *     AcpiPccInitType2Subspace
 *     AcpiPccInitType34Subspace
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 *     RtlULongLongMult
 */

void __fastcall AcpiPccInitCommonFields(
        unsigned int *DeferredContext,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  int v5; // ecx
  unsigned __int64 *v6; // r8
  unsigned __int64 v7; // rdx
  int v8; // eax
  PKDEFERRED_ROUTINE DeferredRoutine; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+8h] BYREF

  if ( DeferredContext )
  {
    DeferredContext[5] = a2;
    v5 = 500;
    DeferredRoutine = 0LL;
    v10 = 0LL;
    PerformanceFrequency.QuadPart = 0LL;
    if ( a2 >= 0x1F4 )
    {
      v5 = a2;
    }
    DeferredContext[6] = v5;
    if ( (DeferredContext[2] & 1) != 0
      && (DeferredContext[3] == 1 || (unsigned __int8)(*(_BYTE *)DeferredContext - 3) <= 1u) )
    {
      DeferredContext[6] = v5 + 500;
    }
    DeferredContext[8] = a4;
    DeferredContext[7] = a3 / 0x3C;
    KeQueryPerformanceCounter(&PerformanceFrequency);
    if ( RtlULongLongMult(DeferredContext[8], PerformanceFrequency.QuadPart, (ULONGLONG *)DeferredContext + 53) < 0 )
    {
      v7 = DeferredContext[8] * (PerformanceFrequency.QuadPart / 1000000);
    }
    else
    {
      v7 = *v6 / 0xF4240;
    }
    *v6 = v7;
    AcpiGetDriverProxyWrappedEndpoint(&DeferredRoutine, (__int64)AcpiPccCallbackDpc);
    KeInitializeDpc((PRKDPC)(DeferredContext + 178), DeferredRoutine, DeferredContext);
    KeSetImportanceDpc((PRKDPC)(DeferredContext + 178), MediumHighImportance);
    if ( (DeferredContext[2] & 1) != 0
      && (DeferredContext[3] == 1 || (unsigned __int8)(*(_BYTE *)DeferredContext - 3) <= 1u)
      || *(_BYTE *)DeferredContext == 0xFF )
    {
      v8 = 0;
    }
    else
    {
      v8 = 4;
    }
    DeferredContext[176] = v8;
    AcpiGetDriverProxyWrappedEndpoint(&v10, (__int64)AcpiPccWatchdog);
    KeInitializeTimer2((__int64)(DeferredContext + 142), v10, (__int64)DeferredContext, DeferredContext[176]);
    KeInitializeTimer((PKTIMER)(DeferredContext + 108));
    KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 100);
    *((_QWORD *)DeferredContext + 46) = DeferredContext + 90;
    *((_QWORD *)DeferredContext + 45) = DeferredContext + 90;
  }
}
