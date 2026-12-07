/*
 * XREFs of ?GetInvokeDuration@SnapFlyoutHost@@CA?AV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@XZ
 * Callers:
 *     ?StartInvokeTimer@SnapFlyoutHost@@AEAAXPEAUHWND__@@W4ShowFlags@1@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     ?TryGetCustomDuration@SnapFlyoutHost@@CA?AV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@PEBGV234@@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

_QWORD *__fastcall SnapFlyoutHost::GetInvokeDuration(_QWORD *a1)
{
  _QWORD *result; // rax

  if ( dword_18094AF30 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18094AF30);
    if ( dword_18094AF30 == -1 )
    {
      SnapFlyoutHost::TryGetCustomDuration(&qword_18094AF38, L"SFInvokeDelay", 600LL);
      Init_thread_footer(&dword_18094AF30);
    }
  }
  result = a1;
  *a1 = qword_18094AF38;
  return result;
}
