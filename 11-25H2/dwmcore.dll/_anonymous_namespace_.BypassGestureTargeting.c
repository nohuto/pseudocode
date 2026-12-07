/*
 * XREFs of _anonymous_namespace_::BypassGestureTargeting
 * Callers:
 *     ?ProcessInput@CGestureTargetingManager@@SAJPEBUIManipulationContext@@AEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@@Z
 *     ?ProcessInteractions@CGestureTargetingManager@@SAXPEAUIManipulationContext@@W4InputType@@@Z
 * Callees:
 *     ?GetInteractionTreeRoot@CManipulationContext@@UEBAPEAUIInteractionResource@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall anonymous_namespace_::BypassGestureTargeting(CManipulationContext *this, unsigned int a2)
{
  __int64 (*v4)(void); // rax
  struct IInteractionResource *InteractionTreeRoot; // rax
  bool v6; // si
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax

  v4 = *(__int64 (**)(void))(*(_QWORD *)this + 16LL);
  if ( (char *)v4 == (char *)CManipulationContext::GetInteractionTreeRoot )
  {
    InteractionTreeRoot = CManipulationContext::GetInteractionTreeRoot(this);
  }
  else
  {
    InteractionTreeRoot = (struct IInteractionResource *)v4();
  }
  v6 = 0;
  if ( InteractionTreeRoot )
  {
    v7 = *(_QWORD *)this;
    v8 = (*(__int64 (__fastcall **)(CManipulationContext *))(*(_QWORD *)this + 16LL))(this);
    if ( !(*(__int64 (__fastcall **)(CManipulationContext *, __int64))(v7 + 32))(this, v8) )
    {
      v9 = (*(__int64 (__fastcall **)(CManipulationContext *))(*(_QWORD *)this + 16LL))(this);
      if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 80LL))(v9, a2, 2LL) )
      {
        v6 = (*(unsigned int (__fastcall **)(CManipulationContext *))(*(_QWORD *)this + 120LL))(this) == 0;
      }
    }
    LOBYTE(InteractionTreeRoot) = v6;
  }
  return (char)InteractionTreeRoot;
}
