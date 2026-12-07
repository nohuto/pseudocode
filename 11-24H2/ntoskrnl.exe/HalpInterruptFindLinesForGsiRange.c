/*
 * XREFs of HalpInterruptFindLinesForGsiRange
 * Callers:
 *     ExtEnvSetVpptTarget
 *     HalDisableInterrupt
 *     HalEnableInterrupt
 *     HalpInterruptApplyOverrides
 *     HalpInterruptFindControllerAndLineState
 *     HalpInterruptGetApicVersion
 *     HalpInterruptGsiToLine
 *     HalpInterruptPerformDirectedEndOfInterrupt
 *     HalpInterruptRegisterLine
 *     HalpInterruptRequestInterrupt
 *     HalpInterruptServiceActiveBoth
 *     HalpInterruptSetDestination
 *     HalpInterruptSetLineState
 *     HalpInterruptSetRemappedDestinationHv
 *     HalpMaskInterrupt
 *     HalpUnmaskInterrupt
 * Callees:
 *     <none>
 */

_DWORD *__fastcall HalpInterruptFindLinesForGsiRange(unsigned int a1, unsigned int a2)
{
  ULONG_PTR *v2; // r8
  ULONG_PTR *v4; // rdi
  _QWORD **v5; // rdi
  _QWORD *v6; // r10
  _DWORD *v7; // r9
  unsigned int v8; // edx
  unsigned int v9; // eax

  v2 = (ULONG_PTR *)HalpRegisteredInterruptControllers;
  while ( v2 != &HalpRegisteredInterruptControllers )
  {
    v4 = v2;
    v2 = (ULONG_PTR *)*v2;
    v5 = (_QWORD **)(v4 + 33);
    v6 = *v5;
    while ( v6 != v5 )
    {
      v7 = v6;
      v6 = (_QWORD *)*v6;
      v8 = v7[7];
      if ( v8 != -1 )
      {
        if ( v8 >= a1 && v8 < a2 )
        {
          return v7;
        }
        v9 = v8 + v7[6] - v7[5] - 1;
        if ( v9 < a2 && v9 >= a1 )
        {
          return v7;
        }
        if ( v9 >= a2 && v8 < a1 )
        {
          return v7;
        }
      }
    }
  }
  return 0LL;
}
