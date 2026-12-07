/*
 * XREFs of ?unconditional_release_ref@?$com_ptr@VInteractionTracker@SnapInteraction@@@winrt@@AEAAXXZ
 * Callers:
 *     ??1?$com_ptr@VInteractionTracker@SnapInteraction@@@winrt@@QEAA@XZ
 *     _lambda_ee45b6845675de9c207e4cdce24e0e3d_::operator()
 * Callees:
 *     ?subtract_final_reference@?$root_implements@URemoteSystemWindowAddedEventArgs@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@IEAAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::com_ptr<SnapInteraction::InteractionTracker>::unconditional_release_ref(__int64 *a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rbx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  v2 = (_QWORD *)(v1 + 24);
  result = winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemWindowAddedEventArgs,winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs>::subtract_final_reference((__int64)v2);
  if ( !(_DWORD)result )
  {
    v2[1] = 1LL;
    if ( v2 )
    {
      return (*(__int64 (__fastcall **)(_QWORD *))(*v2 + 8LL))(v2);
    }
  }
  return result;
}
