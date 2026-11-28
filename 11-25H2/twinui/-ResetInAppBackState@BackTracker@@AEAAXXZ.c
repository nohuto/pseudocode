/*
 * XREFs of ?ResetInAppBackState@BackTracker@@AEAAXXZ @ 0x180102320
 * Callers:
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x1800C2884 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180310110 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180310330 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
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
