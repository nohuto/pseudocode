/*
 * XREFs of VidSchiCheckYieldExitCondition
 * Callers:
 *     VidSchiProcessDpcCompletedPacket
 * Callees:
 *     ?VidSchiStopNodeYield@@YAXPEAU_VIDSCH_NODE@@@Z
 */

void __fastcall VidSchiCheckYieldExitCondition(signed __int64 a1, unsigned __int64 a2, char *a3)
{
  char v3; // r10
  __int64 v5; // r8

  v3 = 0;
  if ( *(_BYTE *)(a1 + 2152) )
  {
    v5 = *(_QWORD *)(a1 + 2128);
    if ( v5 )
    {
      if ( a2 > v5 + *(_QWORD *)(a1 + 2136) )
      {
        VidSchiStopNodeYield(a1, a2, v5);
        v3 = 1;
      }
    }
  }
  *a3 = v3;
}
