/*
 * XREFs of KiSetForegroundBoost
 * Callers:
 *     KeSetPriorityAndQuantumProcess
 *     KiApplyForegroundBoostThread
 *     KiInitializeForegroundBoostThread
 *     KiSetDisableBoostThread
 * Callees:
 *     <none>
 */

__int16 __fastcall KiSetForegroundBoost(__int64 a1)
{
  int v1; // eax
  int v3; // ecx
  __int16 v4; // dx
  int v5; // r9d
  char v6; // dl
  int v7; // ecx

  v1 = *(_DWORD *)(a1 + 120);
  if ( (v1 & 8) == 0 )
  {
    LOWORD(v1) = *(_WORD *)(a1 + 518) & 0xFFF0;
    v3 = *(char *)(a1 + 870);
    v4 = v1 | PsPrioritySeparation & 0xF;
    *(_WORD *)(a1 + 518) = v4;
    if ( (_BYTE)v3 )
    {
      v1 = *(char *)(a1 + 563);
      v5 = v4 & 0xF;
      v6 = v1 + v5;
      if ( v1 + v5 >= 16 )
      {
        v6 = 15;
      }
      v7 = v5 + v1 + v3;
      if ( v7 >= 16 )
      {
        LOBYTE(v7) = 15;
      }
      *(_BYTE *)(a1 + 870) = v7 - v6;
    }
  }
  return v1;
}
