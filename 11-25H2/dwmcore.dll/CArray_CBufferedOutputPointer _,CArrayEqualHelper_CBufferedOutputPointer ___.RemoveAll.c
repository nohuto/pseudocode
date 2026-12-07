/*
 * XREFs of ?RemoveAll@?$CArray@PEAVCBufferedOutputPointer@@V?$CArrayEqualHelper@PEAVCBufferedOutputPointer@@@@@@QEAAXXZ
 * Callers:
 *     ??1CInteractionContextWrapper@@EEAA@XZ
 *     ?ResetBufferedOutput@CInteractionContextWrapper@@UEAAXXZ
 *     ?ResetDefaultStateForAllInteractions@CInteraction@@SAXXZ
 *     _dynamic_atexit_destructor_for__CInteraction::s_DefaultStateLockedInteractions__
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall CArray<CBufferedOutputPointer *,CArrayEqualHelper<CBufferedOutputPointer *>>::RemoveAll(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    operator delete(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
}
