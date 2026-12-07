/*
 * XREFs of HalpProcInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpBlkInitSystem
 *     HalpInterruptStartBlockedProcessors
 *     HalpMcUpdateInitializeBSP
 *     HalpMcUpdateMicrocode
 *     HalpMcUpdatePostUpdate
 *     HalpProcGetFeatureBits
 *     HalpProcInitDiscard
 *     PrExtControlOperations
 *     PrExtLogToTelemetry
 */

__int64 __fastcall HalpProcInitSystem(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int128 v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  if ( (_DWORD)a1 == 4 )
  {
    HalpMcUpdateMicrocode(a1);
    return 0LL;
  }
  if ( (_DWORD)a1 == 12 )
  {
    HalpProcInitDiscard();
    LODWORD(a1) = v4;
    goto LABEL_13;
  }
  if ( (_DWORD)a1 != 17 )
  {
    if ( (_DWORD)a1 == 19 )
    {
      HalpFeatureBits &= HalpProcGetFeatureBits();
      return 0LL;
    }
    if ( (_DWORD)a1 != 21 )
    {
      if ( (_DWORD)a1 == 32 )
      {
        LODWORD(v8) = 1;
        PrExtControlOperations(10, &v8, 4);
        HalpMcUpdatePostUpdate();
        PrExtLogToTelemetry(v6, v5);
      }
      return 0LL;
    }
LABEL_13:
    HalpBlkInitSystem(a1);
    return 0LL;
  }
  if ( HalpInterruptBlockedProcessors )
  {
    HalpInterruptStartBlockedProcessors(0);
  }
  HalpMcUpdateInitializeBSP(a3);
  return 0LL;
}
