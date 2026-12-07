/*
 * XREFs of ??$try_query@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 * Callers:
 *     ?BoostPriority@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 *     ?HideInputView@TextUIController@KeyboardHosting@@AEAAJI_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::com_ptr_t<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper,wil::err_exception_policy>::try_query<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
        void (__fastcall ****a1)(_QWORD, GUID *, _QWORD *),
        _QWORD *a2)
{
  void (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rcx

  v3 = *a1;
  *a2 = 0LL;
  (**v3)(v3, &GUID_35f1648c_265f_402c_b575_c9a325451df5, a2);
  return a2;
}
