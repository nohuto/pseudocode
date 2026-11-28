/*
 * XREFs of ?GetCoverWindows@TabletModeController@@UEAAJPEAPEAPEAUHWND__@@PEAI@Z @ 0x18035ADF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D320 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951D8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41EC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::GetCoverWindows(RTL_SRWLOCK *this, HWND **a2, unsigned int *a3)
{
  unsigned __int64 Ptr; // rcx
  void *v7; // rcx
  int v8; // ebx
  HWND *v9; // r8
  HWND *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v14, this + 14);
  Ptr = (unsigned __int64)this[72].Ptr;
  *a2 = 0LL;
  v13 = 0LL;
  v8 = ULongLongMult(Ptr, 8uLL, &v13);
  if ( v8 >= 0 )
    v8 = CTCoAllocPolicy::Alloc(v7, 1, v13, (void **)a2);
  if ( v8 >= 0 )
  {
    v9 = (HWND *)this[71].Ptr;
    v10 = &v9[(__int64)this[72].Ptr];
    while ( v9 != v10 )
      (*a2)[(*a3)++] = *v9++;
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A8,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v14);
  return (unsigned int)v8;
}
