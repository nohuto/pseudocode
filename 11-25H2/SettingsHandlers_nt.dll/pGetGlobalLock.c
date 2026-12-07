/*
 * XREFs of ?pGetGlobalLock@@YAPEAU_RTL_CRITICAL_SECTION@@XZ
 * Callers:
 *     ?GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z
 *     ?GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PITR_GlobalLockFix@@@details@wil@@QEAA_NXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

struct _RTL_CRITICAL_SECTION *pGetGlobalLock(void)
{
  if ( dword_180433C50 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180433C50);
    if ( dword_180433C50 == -1 )
    {
      InitializeCriticalSection(&stru_180433C28);
      atexit(pGetGlobalLock_::_2_::_dynamic_atexit_destructor_for__g_GlobalLock__);
      Init_thread_footer(&dword_180433C50);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PITR_GlobalLockFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PITR_GlobalLockFix>::GetImpl'::`2'::impl) )
  {
    return &stru_180433C28;
  }
  if ( !_InterlockedCompareExchange(&dword_180432798, 1, 0) )
  {
    InitializeCriticalSection(&stru_180433C58);
  }
  return &stru_180433C58;
}
