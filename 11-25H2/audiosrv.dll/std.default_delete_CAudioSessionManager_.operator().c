/*
 * XREFs of ??R?$default_delete@VCAudioSessionManager@@@std@@QEBAXPEAVCAudioSessionManager@@@Z
 * Callers:
 *     ??1?$unique_ptr@VCAudioSessionManager@@U?$default_delete@VCAudioSessionManager@@@std@@@std@@QEAA@XZ
 *     ?RuntimeClassInitialize@CEndpointStore@@QEAAJPEBG@Z
 *     std::_Func_impl_no_alloc__lambda_575e561af4240623508f6fe68ec23261__long_wil::com_ptr_t_CEndpointStore_wil::err_returncode_policy__&_::_Do_call
 * Callees:
 *     ??1CAudioSessionManager@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::default_delete<CAudioSessionManager>::operator()(__int64 a1, CAudioSessionManager *a2)
{
  if ( a2 )
  {
    CAudioSessionManager::~CAudioSessionManager(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x130);
  }
}
