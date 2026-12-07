/*
 * XREFs of _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync_::_43_::_parameters_::__parameters_
 * Callers:
 *     _SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_InitCoro$2_::_1_::dtor$1
 * Callees:
 *     ?Release@?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@AEAAKXZ
 */

__int64 __fastcall SnapFlyoutHost::CreateSnapFlyoutInstanceAsync_::_43_::_parameters_::__parameters_(__int64 a1)
{
  volatile signed __int32 *v1; // rcx
  __int64 result; // rax

  v1 = *(volatile signed __int32 **)(a1 + 40);
  if ( v1 )
  {
    return tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>::Release(v1);
  }
  return result;
}
