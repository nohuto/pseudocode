/*
 * XREFs of ?_Throw_bad_weak_ptr@std@@YAXXZ
 * Callers:
 *     ?HandleViewCreated@ConnectedStandbyHelper@@QEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?shared_from_this@?$enable_shared_from_this@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@QEAA?AV?$shared_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@2@XZ
 *     ?shared_from_this@?$enable_shared_from_this@VConnectedStandbyHelper@@@std@@QEAA?AV?$shared_ptr@VConnectedStandbyHelper@@@2@XZ
 *     ?shared_from_this@?$enable_shared_from_this@VGuidedSnapAssistControl@@@std@@QEAA?AV?$shared_ptr@VGuidedSnapAssistControl@@@2@XZ
 *     ?shared_from_this@?$enable_shared_from_this@VUnderlayInstance@@@std@@QEAA?AV?$shared_ptr@VUnderlayInstance@@@2@XZ
 *     wistd::__invoke_void_return_wrapper_void_::__call__lambda_9b3391374d276f0391e9ed84fc8af55c__&_unsigned_char_const_&_
 * Callees:
 *     _CxxThrowException_0
 */

void __noreturn std::_Throw_bad_weak_ptr(void)
{
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int128 v1; // [rsp+28h] [rbp-20h]

  pExceptionObject = &std::bad_weak_ptr::`vftable';
  v1 = 0LL;
  throw (std::bad_weak_ptr *)&pExceptionObject;
}
