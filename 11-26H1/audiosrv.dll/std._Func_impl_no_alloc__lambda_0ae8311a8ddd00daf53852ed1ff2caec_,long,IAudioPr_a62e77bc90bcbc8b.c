/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_0ae8311a8ddd00daf53852ed1ff2caec_@@JPEAUIAudioProcessingObject@@U_GUID@@I@std@@EEAAJ$$QEAPEAUIAudioProcessingObject@@$$QEAU_GUID@@$$QEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAudioPumpDspResourceTrackerToken@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 std::_Func_impl_no_alloc<_lambda_0ae8311a8ddd00daf53852ed1ff2caec_,long,IAudioProcessingObject *,_GUID,unsigned int>::_Do_call(
        __int64 a1,
        int (__fastcall ****a2)(_QWORD, GUID *, __int64 *),
        __int64 a3,
        ...)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  char v5; // bl
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v7 = va_arg(va1, _QWORD);
  v4 = *a2;
  v5 = 0;
  v7 = 0LL;
  if ( **(_BYTE **)(a1 + 8) || (v7 = 0LL, (**v4)(v4, &GUID_f235855f_f06d_45b3_a63f_ee4b71509dc2, (__int64 *)va) >= 0) )
  {
    v5 = 1;
  }
  **(_BYTE **)(a1 + 8) = v5;
  wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)va);
  return 0LL;
}
