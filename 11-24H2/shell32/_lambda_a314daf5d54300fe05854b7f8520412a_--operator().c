/*
 * XREFs of _lambda_a314daf5d54300fe05854b7f8520412a_::operator() @ 0x1802D8BBC
 * Callers:
 *     wil::details::lambda_call__lambda_a314daf5d54300fe05854b7f8520412a___::_lambda_call__lambda_a314daf5d54300fe05854b7f8520412a___ @ 0x1802D7E50 (wil--details--lambda_call__lambda_a314daf5d54300fe05854b7f8520412a___--_lambda_call__lambda_a314.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ @ 0x180200574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$try_com_query_nothrow@UICustomCollection3@@AEAPEAUIItemCollection@@@wil@@YA?AV?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@0@AEAPEAUIItemCollection@@@Z @ 0x1802D7650 (--$try_com_query_nothrow@UICustomCollection3@@AEAPEAUIItemCollection@@@wil@@YA-AV-$com_ptr_t@UIC.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_a314daf5d54300fe05854b7f8520412a_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  char result; // al
  void (__fastcall ****v4)(_QWORD, GUID *, _QWORD *); // rdx
  int v5; // eax
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( **(int **)a1 >= 0 )
  {
    v2 = **(_QWORD **)(a1 + 8);
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 0LL);
  }
  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62372070>::GetImpl'::`2'::impl);
  if ( result )
  {
    v4 = (void (__fastcall ****)(_QWORD, GUID *, _QWORD *))(*(_QWORD *)(a1 + 16) + 1312LL);
    if ( *v4 )
    {
      wil::try_com_query_nothrow<ICustomCollection3,IItemCollection * &>(&v6, v4);
      if ( v6 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, 0LL);
        if ( v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x104A,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v5);
      }
      return wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v6);
    }
  }
  return result;
}
