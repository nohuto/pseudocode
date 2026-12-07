/*
 * XREFs of ?ResetDefaultStateForAllInteractions@CInteraction@@SAXXZ
 * Callers:
 *     ?OnUp@CManipulationManager@@IEAAXPEAVCInteraction@@IW4InputType@@PEAVCManipulationContext@@_N33@Z
 * Callees:
 *     ?RemoveAll@?$CArray@PEAVCBufferedOutputPointer@@V?$CArrayEqualHelper@PEAVCBufferedOutputPointer@@@@@@QEAAXXZ
 *     ?ResetDefaultInteractionForCurrentMC@CInteraction@@QEAAX_N@Z
 */

void __fastcall CInteraction::ResetDefaultStateForAllInteractions(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // rdi

  v4 = 0;
  if ( dword_18044DDE0 > 0 )
  {
    v5 = 0LL;
    do
    {
      CInteraction::ResetDefaultInteractionForCurrentMC(
        *(CInteraction **)((char *)CInteraction::s_DefaultStateLockedInteractions + v5),
        a2,
        a3,
        a4);
      ++v4;
      v5 += 8LL;
    }
    while ( v4 < dword_18044DDE0 );
  }
  CArray<CBufferedOutputPointer *,CArrayEqualHelper<CBufferedOutputPointer *>>::RemoveAll((__int64)&CInteraction::s_DefaultStateLockedInteractions);
}
