/*
 * XREFs of HalpInterruptApplyOverrides
 * Callers:
 *     HalDisableInterrupt
 *     HalpInterruptConnect
 *     HalpInterruptMaskAcpi
 *     HalpInterruptRemap
 *     HalpInterruptRestoreClock
 *     HalpInterruptSetDestinationInternal
 *     HalpTimerConfigureInterrupt
 *     HalpTimerInitializeHypervisorTimer
 *     HalpTimerUnmapInterrupt
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpInterruptFindLinesForGsiRange
 *     HalpReleaseHighLevelLock
 */

void __fastcall HalpInterruptApplyOverrides(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  char v4; // di
  unsigned __int8 v7; // al
  __int64 *v8; // r9
  __int64 *v9; // rdx
  unsigned int v10; // edi
  _DWORD *LinesForGsiRange; // rax

  v4 = 0;
  v7 = HalpAcquireHighLevelLock(&HalpInterruptOverridesLock);
  v8 = (__int64 *)HalpInterruptOverrides;
  while ( v8 != &HalpInterruptOverrides )
  {
    v9 = v8;
    v8 = (__int64 *)*v8;
    if ( *((_DWORD *)v9 + 4) == *(_DWORD *)a1 && *((_DWORD *)v9 + 5) == *(_DWORD *)(a1 + 4) )
    {
      *(_QWORD *)a1 = v9[3];
      if ( a2 )
      {
        *a2 = *((_DWORD *)v9 + 9);
      }
      if ( a3 )
      {
        *a3 = *((_DWORD *)v9 + 8);
      }
      v4 = 1;
      break;
    }
  }
  HalpReleaseHighLevelLock((volatile signed __int64 *)&HalpInterruptOverridesLock, v7);
  if ( !v4 && *(_DWORD *)(HalpInterruptController + 240) == 2 && (unsigned int)(*(_DWORD *)a1 - 45056) <= 1 )
  {
    v10 = *(_DWORD *)(a1 + 4) + 8;
    if ( *(_DWORD *)a1 != 45057 )
    {
      v10 = *(_DWORD *)(a1 + 4);
    }
    LinesForGsiRange = HalpInterruptFindLinesForGsiRange(v10, v10 + 1);
    if ( LinesForGsiRange )
    {
      *(_DWORD *)(a1 + 4) = v10 + LinesForGsiRange[5] - LinesForGsiRange[7];
      *(_DWORD *)a1 = LinesForGsiRange[4];
    }
  }
}
