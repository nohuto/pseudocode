/*
 * XREFs of std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_wil::com_ptr_t_ITaskViewFrame_wil::err_exception_policy_________lambda_44f6d189e7116b6c3e129de871273415___
 * Callers:
 *     ?DismissViewAnimated@TaskViewHost@@UEAAJXZ
 * Callees:
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__abi_winrt_cast_to@@YAPE$AAVObject@Platform@@_NPE$AAV12@AEBU_GUID@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::for_each_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_wil::com_ptr_t_ITaskViewFrame_wil::err_exception_policy_________lambda_44f6d189e7116b6c3e129de871273415___(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4)
{
  __int64 *i; // r13
  __int64 *v8; // r15
  __int64 v9; // r14
  void (__fastcall *v10)(__int64, CWin32ApplicationView *); // rbp
  CWin32ApplicationView *v11; // rsi
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 *v14; // [rsp+68h] [rbp+10h]
  CWin32ApplicationView *v15; // [rsp+70h] [rbp+18h]

  for ( i = a2; i != a3; ++i )
  {
    v8 = wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
           &v13,
           i);
    v14 = v8;
    v9 = *v8;
    v10 = *(void (__fastcall **)(__int64, CWin32ApplicationView *))(*(_QWORD *)*v8 + 56LL);
    v11 = (CWin32ApplicationView *)__abi_winrt_cast_to(
                                     0,
                                     *(__int64 (__fastcall ****)(_QWORD, __int64, __int64 *))(a4 + 208),
                                     (__int64)&_uuidof__AUIMonitorFrameDismissAnimationCallback__);
    v15 = v11;
    v10(v9, v11);
    __abi_winrt_ptr_dtor(v11);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v8);
  }
  *a1 = a4;
  return a1;
}
