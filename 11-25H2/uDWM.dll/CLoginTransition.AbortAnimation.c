/*
 * XREFs of ?AbortAnimation@CLoginTransition@@QEAAXXZ
 * Callers:
 *     ?RotationModeChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLoginTransition::AbortAnimation(CLoginTransition *this)
{
  if ( *((_BYTE *)this + 68) )
  {
    (**(void (__fastcall ***)(CLoginTransition *, _QWORD))this)(this, *((unsigned int *)this + 16));
  }
}
