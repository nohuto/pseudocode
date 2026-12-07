/*
 * XREFs of ?ResetInAppBackState@BackTracker@@AEAAXXZ
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall BackTracker::ResetInAppBackState(BackTracker *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 632);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 632));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 77);
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
