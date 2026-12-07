/*
 * XREFs of ?FindKey@?$CMap@IW4InputType@@V?$CMapEqualHelper@IW4InputType@@@@@@QEBAHAEBI@Z
 * Callers:
 *     ?OnCapturePointer@CManipulationManager@@IEAAXIPEAVCInteraction@@@Z
 *     ?OnUp@CManipulationManager@@IEAAXPEAVCInteraction@@IW4InputType@@PEAVCManipulationContext@@_N33@Z
 *     ?RevalidateMC@CManipulationContext@@AEAAXPEAUMCCollections@@PEAHHH@Z
 *     ?RevalidateMCTree@CManipulationContext@@AEAAXPEAUMCCollections@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMap<unsigned int,enum InputType,CMapEqualHelper<unsigned int,enum InputType>>::FindKey(
        __int64 a1,
        _DWORD *a2)
{
  unsigned int v2; // r9d
  __int64 i; // r10

  v2 = 0;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *(int *)(a1 + 16) )
    {
      return 0xFFFFFFFFLL;
    }
    if ( *(_DWORD *)(*(_QWORD *)a1 + 4 * i) == *a2 )
    {
      break;
    }
    ++v2;
  }
  return v2;
}
