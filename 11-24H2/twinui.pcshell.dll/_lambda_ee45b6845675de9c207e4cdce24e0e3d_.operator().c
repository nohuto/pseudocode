/*
 * XREFs of _lambda_ee45b6845675de9c207e4cdce24e0e3d_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::System::Threading::TimerElapsedHandler__lambda_ee45b6845675de9c207e4cdce24e0e3d___::Invoke
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@VInteractionTracker@SnapInteraction@@@winrt@@AEAAXXZ
 *     ?UpdateTelemetry@InteractionTracker@SnapInteraction@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_ee45b6845675de9c207e4cdce24e0e3d_::operator()(
        SnapInteraction::InteractionTracker **a1,
        __int64 a2)
{
  SnapInteraction::InteractionTracker *v2; // rcx
  SnapInteraction::InteractionTracker *v3; // rdx
  __int64 result; // rax
  SnapInteraction::InteractionTracker *v5; // rbx
  SnapInteraction::InteractionTracker *v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v2 = *a1;
  if ( v2 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(SnapInteraction::InteractionTracker *, __int64 *, __int64 *))(*(_QWORD *)v2 + 24LL))(
      v2,
      &winrt::impl::guid_v<IInspectable>,
      &v7);
    v2 = 0LL;
    if ( v7 )
    {
      v2 = (SnapInteraction::InteractionTracker *)(v7 - 16);
      v7 = 0LL;
    }
    result = (__int64)v2;
    v3 = v2;
    v5 = v2;
  }
  else
  {
    v3 = 0LL;
    result = 0LL;
    v5 = 0LL;
  }
  v6 = v2;
  if ( v3 )
  {
    SnapInteraction::InteractionTracker::UpdateTelemetry(v2);
    result = (__int64)v5;
  }
  if ( result )
  {
    return winrt::com_ptr<SnapInteraction::InteractionTracker>::unconditional_release_ref((__int64 *)&v6);
  }
  return result;
}
