/*
 * XREFs of _lambda_5fb34dca825284ea67ff945056291927_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_d7583171fb1f2a9ae92a561f008d6bab___::Invoke
 * Callees:
 *     ??$try_query@UIUnknown@@@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_UpdateLaunchMaximizedScenario@CDesktopPositioner@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_5fb34dca825284ea67ff945056291927_::operator()(struct IWeakReference **a1)
{
  struct IWeakReference *v2; // rbx
  char v3; // di
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::try_query<IUnknown>(a1 + 1, &v7);
  if ( v7 )
  {
    v2 = *a1;
    v3 = *((_BYTE *)a1 + 16);
    if ( LOBYTE(v2[69].lpVtbl) != v3 )
    {
      LOBYTE(v2[69].lpVtbl) = v3;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl) )
      {
        CDesktopPositioner::_UpdateLaunchMaximizedScenario((CDesktopPositioner *)v2);
      }
      else
      {
        v4 = (*((__int64 (__fastcall **)(struct IWeakReferenceVtbl *, __int64, _QWORD))v2[45].lpVtbl->QueryInterface + 7))(
               v2[45].lpVtbl,
               16LL,
               v3 != 0 ? 0x10 : 0);
        if ( v4 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1481LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v4);
        }
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  return 0LL;
}
