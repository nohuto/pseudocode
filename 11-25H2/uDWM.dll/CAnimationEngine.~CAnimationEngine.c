/*
 * XREFs of ??1CAnimationEngine@@AEAA@XZ
 * Callers:
 *     ?Release@CAnimationEngine@@UEAAKXZ
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 */

void __fastcall CAnimationEngine::~CAnimationEngine(void **this)
{
  *this = &CAnimationEngine::`vftable';
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 9);
  DynArrayImpl<0>::~DynArrayImpl<0>(this + 5);
}
