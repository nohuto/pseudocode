/*
 * XREFs of ?ResetInAppBackState@BackTracker@@AEAAXXZ @ 0x180102560
 * Callers:
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x1800C2874 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180311310 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180311530 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall BackTracker::ResetInAppBackState(BackTracker *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 632);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 632));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 77);
  if ( v1 )
    LeaveCriticalSection(v1);
}
