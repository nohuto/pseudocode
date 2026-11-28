/*
 * XREFs of ?StartMonitoring@ControllerDetector@@QEAAJPEAX@Z @ 0x180036064
 * Callers:
 *     ?StartControllerWatcher@CServiceModule@@QEAA_NXZ @ 0x18002568C (-StartControllerWatcher@CServiceModule@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800149B8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024024 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsControllerPresent@ControllerDetector@@SA_NXZ @ 0x180035B50 (-IsControllerPresent@ControllerDetector@@SA_NXZ.c)
 *     ?RegisterForControllerConnectionEvents@ControllerDetector@@AEAAJXZ @ 0x180035EE0 (-RegisterForControllerConnectionEvents@ControllerDetector@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ControllerDetector::StartMonitoring(RTL_SRWLOCK *this, void *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  PVOID Ptr; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(this);
  v9 = this;
  this[3].Ptr = a2;
  v4 = ControllerDetector::RegisterForControllerConnectionEvents((ControllerDetector *)this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( ControllerDetector::IsControllerPresent() )
    {
      Ptr = this[3].Ptr;
      if ( Ptr )
        SetEvent(Ptr);
    }
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\tpcquery\\controllerdetector.cpp",
      (const char *)(unsigned int)v4);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v9);
  return v5;
}
