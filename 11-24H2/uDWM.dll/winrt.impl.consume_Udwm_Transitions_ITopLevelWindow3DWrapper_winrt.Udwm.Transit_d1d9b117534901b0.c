/*
 * XREFs of ?StartAnimation@?$consume_Udwm_Transitions_ITopLevelWindow3DWrapper@UITopLevelWindow3DWrapper@Transitions@Udwm@winrt@@@impl@winrt@@QEBA@AEBW4ShellTransitionType@Transitions@Udwm@3@AEBURect@Foundation@Windows@3@@Z
 * Callers:
 *     ?PostTransition@WindowMoveResizeCrossfadeTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall winrt::impl::consume_Udwm_Transitions_ITopLevelWindow3DWrapper<winrt::Udwm::Transitions::ITopLevelWindow3DWrapper>::StartAnimation(
        __int64 *a1,
        unsigned int *a2,
        __int128 *a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 (__fastcall *v5)(__int64, __int64, __int128 *); // rax
  __int64 result; // rax
  __int64 v7; // r8
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+38h] [rbp-20h]

  v3 = *a1;
  v4 = *a2;
  v9 = 0;
  v10 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v3 + 104LL);
  v8 = *a3;
  result = v5(v3, v4, &v8);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result, &v9, v7);
  }
  return result;
}
