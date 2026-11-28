/*
 * XREFs of ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180215BC8
 * Callers:
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180215D68 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@w.c)
 * Callees:
 *     ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x180060FBC (-_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180062000 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180210A58 (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_FinalizeAndRunContinuations(
        Concurrency::details::_Task_impl_base *this,
        Windows::Data::Input::RadialControllerSettings *a2)
{
  struct _Mtx_internal_imp_t *v4; // rcx

  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=((__int64)this + 368, (__int64)a2);
  std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 32));
  v4 = (Concurrency::details::_Task_impl_base *)((char *)this + 32);
  if ( *((_DWORD *)this + 2) == 4 )
  {
    _Mtx_unlock(v4);
  }
  else
  {
    *((_DWORD *)this + 2) = 3;
    _Mtx_unlock(v4);
    std::_Mutex_base::lock((Concurrency::details::_Task_impl_base *)((char *)this + 208));
    if ( *((int *)this + 78) < 2 )
      *((_DWORD *)this + 78) = 2;
    _Cnd_broadcast((Concurrency::details::_Task_impl_base *)((char *)this + 136));
    _Mtx_unlock((Concurrency::details::_Task_impl_base *)((char *)this + 208));
    Concurrency::details::_Task_impl_base::_RunTaskContinuations(this);
  }
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(a2);
}
