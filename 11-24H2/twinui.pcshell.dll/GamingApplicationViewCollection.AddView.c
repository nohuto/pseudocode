/*
 * XREFs of ?AddView@GamingApplicationViewCollection@@QEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?EnterFullScreenForView@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@@Z
 *     ?HandleWin32ApplicationView@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ??$emplace@AEAPEAUIApplicationView@@@?$vector@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@1@AEAPEAUIApplicationView@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?FindView@GamingApplicationViewCollection@@AEAA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@std@@PEAUIApplicationView@@@Z
 */

// Hidden C++ exception states: #wind=1
char __fastcall GamingApplicationViewCollection::AddView(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  char v4; // bl
  __int64 *v6; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown *v7; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = a2;
  wil::AcquireSRWLockExclusive(&v8, this + 3);
  GamingApplicationViewCollection::FindView((struct IUnknown ***)this, (struct IUnknown ***)&v6, a2);
  if ( v6 == this[1].Ptr )
  {
    v4 = 1;
    std::vector<wil::com_ptr_t<IApplicationView,wil::err_exception_policy>>::emplace<IApplicationView * &>(
      (__int64)this,
      &v6,
      (__int64 *)this->Ptr,
      (__int64 *)&v7);
  }
  else
  {
    v4 = 0;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
  return v4;
}
