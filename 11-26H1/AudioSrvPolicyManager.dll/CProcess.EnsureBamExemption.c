/*
 * XREFs of ?EnsureBamExemption@CProcess@@IEAAXXZ
 * Callers:
 *     ?UpdateStreamCountAndProcessCategory@CProcess@@IEAAXPEBGKHHPEAHPEAW4_APPLICATION_CATEGORY@@@Z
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
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 536);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 536));
  v3 = (void **)((char *)this + 576);
  if ( !*((_QWORD *)this + 72) || *v3 == (void *)-1LL )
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
