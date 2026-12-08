/*
 * XREFs of PfSnCaptureParamBlockString
 * Callers:
 *     PfSnScanCommandLine
 * Callees:
 *     <none>
 */

__int64 __fastcall PfSnCaptureParamBlockString(struct _LIST_ENTRY *a1, _OWORD *a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned int v4; // edx

  *(_OWORD *)a3 = *a2;
  v3 = *(_QWORD *)(a3 + 8);
  v4 = 0;
  if ( v3 && *(_WORD *)a3 )
  {
    if ( ((__int64)a1->Blink & 1) == 0 )
    {
      *(_QWORD *)(a3 + 8) = (char *)a1 + v3;
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v4;
}
