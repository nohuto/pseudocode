/*
 * XREFs of PpmParkReportUnparkedCores
 * Callers:
 *     <none>
 * Callees:
 *     ?KiSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     KeCountSetBitsAffinityEx
 *     KeGetPrcb
 *     PpmPerfQueueAction
 */

char PpmParkReportUnparkedCores()
{
  int v1; // eax
  unsigned __int64 v2; // rsi
  __int64 v3; // rbx
  unsigned __int64 v4; // rdx
  __int64 Prcb; // rax

  if ( !PpmIsParkingEnabled
    || !(unsigned int)KiSubtractAffinityEx(
                        &PpmPerfChangedCoreParkingMask,
                        &PpmPerfNewCoreParkingMask,
                        &PpmPerfNewUnparkedMask,
                        PpmPerfNewUnparkedMask.Size) )
  {
    return 1;
  }
  v1 = KeCountSetBitsAffinityEx(&PpmPerfNewUnparkedMask.Count);
  v2 = PpmPerfNewUnparkedMask.Bitmap[0];
  LOWORD(v3) = 0;
  PpmCheckCount = v1;
  while ( 1 )
  {
    while ( v2 )
    {
      _BitScanForward64(&v4, v2);
      v2 &= ~(1LL << v4);
      Prcb = KeGetPrcb(*((_DWORD *)qword_140F23818 + 64 * (unsigned __int16)v3 + (unsigned __int8)v4));
      PpmPerfQueueAction(Prcb, 1);
    }
    v3 = (unsigned __int16)(v3 + 1);
    if ( (unsigned int)v3 >= PpmPerfNewUnparkedMask.Count )
    {
      break;
    }
    v2 = PpmPerfNewUnparkedMask.Bitmap[v3];
  }
  return 0;
}
