/*
 * XREFs of ??0?$com_ptr_t@UIDuckingController@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIDuckingController@@@Z
 * Callers:
 *     ?OnRenderCommunicationsStreamStateChanged@CDuckingManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     std::_Func_impl_no_alloc__lambda_4b31922d8a1cd873a528cca5d3f4e6eb__void_::_Copy
 *     std::_Func_impl_no_alloc__lambda_642215a69899d380996b25cb8587b28c__void_::_Copy
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::com_ptr_t<IDuckingController,wil::err_returncode_policy>::com_ptr_t<IDuckingController,wil::err_returncode_policy>(
        _QWORD *a1,
        _RTL_CRITICAL_SECTION *a2)
{
  *a1 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))a2->DebugInfo->CriticalSection)(a2);
  }
  return a1;
}
