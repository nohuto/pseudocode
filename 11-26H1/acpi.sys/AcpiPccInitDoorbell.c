/*
 * XREFs of AcpiPccInitDoorbell
 * Callers:
 *     AcpiPccInitType0Subspace
 *     AcpiPccInitType1Subspace
 *     AcpiPccInitType2Subspace
 *     AcpiPccInitType34Subspace
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 *     AcpiPccInitMapRegister
 */

__int64 __fastcall AcpiPccInitDoorbell(char *DeferredContext, _QWORD *Buffer, __int64 a3, __int64 a4, char a5)
{
  __int64 result; // rax
  int v10; // eax
  PKDEFERRED_ROUTINE DeferredRoutine[5]; // [rsp+20h] [rbp-28h] BYREF

  DeferredRoutine[0] = 0LL;
  if ( !DeferredContext )
  {
    return 3221225485LL;
  }
  if ( RtlIsZeroMemory(Buffer, 0xCuLL) )
  {
    if ( a5 )
    {
      return 0LL;
    }
    goto LABEL_6;
  }
  if ( (a3 & a4) != 0 )
  {
LABEL_6:
    result = 3221225485LL;
    goto LABEL_7;
  }
  v10 = *((_DWORD *)Buffer + 2);
  *((_QWORD *)DeferredContext + 13) = *Buffer;
  *((_DWORD *)DeferredContext + 28) = v10;
  *((_QWORD *)DeferredContext + 11) = a3;
  *((_QWORD *)DeferredContext + 10) = a4;
  result = AcpiPccInitMapRegister(DeferredContext + 104, (_QWORD *)DeferredContext + 12);
  if ( (int)result >= 0 )
  {
    AcpiGetDriverProxyWrappedEndpoint(DeferredRoutine, (__int64)AcpiPccRingDoorbell);
    KeInitializeDpc((PRKDPC)(DeferredContext + 496), DeferredRoutine[0], DeferredContext);
    KeSetImportanceDpc((PRKDPC)(DeferredContext + 496), MediumHighImportance);
    return 0LL;
  }
LABEL_7:
  *((_DWORD *)DeferredContext + 204) = 3;
  return result;
}
