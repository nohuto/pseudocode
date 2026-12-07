/*
 * XREFs of ?EnsureBamExemption@CProcess@@IEAAXXZ
 * Callers:
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ?CancelDeferredBamExemptionRelease@CProcess@@IEAAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

void __fastcall CProcess::EnsureBamExemption(CProcess *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  void **v3; // rsi
  void *v4; // rbx

  CProcess::CancelDeferredBamExemptionRelease(this);
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 576);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 576));
  v3 = (void **)((char *)this + 616);
  if ( ((*((_QWORD *)this + 77) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v4 = (void *)*((_QWORD *)this + 19);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v3,
      0LL);
    NtAcquireProcessActivityReference(v3, v4, 0);
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
