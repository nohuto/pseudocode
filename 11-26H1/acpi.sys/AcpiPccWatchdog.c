/*
 * XREFs of AcpiPccWatchdog
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTracePccCommandTimeout
 *     AcpiPccCommandComplete
 *     AcpiPccIsCommandCompleteSet
 */

char __fastcall AcpiPccWatchdog(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a2 + 560);
  if ( v2 )
  {
    if ( AcpiPccIsCommandCompleteSet((unsigned __int8 *)a2) )
    {
LABEL_5:
      LOBYTE(v2) = AcpiPccCommandComplete(a2, 1);
      return v2;
    }
    if ( ++*(_DWORD *)(a2 + 776) > (unsigned int)AcpiPccWatchdogRetryCount )
    {
      AcpiDiagTracePccCommandTimeout(
        (_QWORD *)(a2 + 792),
        (_DWORD *)(a2 + 784),
        *(_DWORD *)(a2 + 4),
        ++*(_DWORD *)(a2 + 780),
        *(_DWORD *)(a2 + 784),
        *(_QWORD *)(a2 + 792));
      goto LABEL_5;
    }
    LOBYTE(v2) = KeSetTimer2(a2 + 568, -10LL * *(unsigned int *)(a2 + 24), 0LL, 0LL);
  }
  return v2;
}
