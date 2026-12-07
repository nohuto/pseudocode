/*
 * XREFs of ?get_NavigationLevel@UwpWindowWrapperBase@@UEAAJPEAW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockShared@UwpWindowEventDispatcher@@UEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?v_GetDesiredNavigationLevel@UwpWindowWrapper@@EEAA?AW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall UwpWindowWrapperBase::get_NavigationLevel(
        UwpWindowWrapperBase *this,
        enum Windows::Internal::Shell::ViewManagerInterop::NavigationLevel *a2)
{
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK **(__fastcall *v5)(RTL_SRWLOCK *, RTL_SRWLOCK **); // rax
  __int64 (*v6)(void); // rax
  int DesiredNavigationLevel; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 34);
  v5 = (RTL_SRWLOCK **(__fastcall *)(RTL_SRWLOCK *, RTL_SRWLOCK **))*((_QWORD *)v4->Ptr + 27);
  if ( v5 == UwpWindowEventDispatcher::AcquireLockShared )
  {
    UwpWindowEventDispatcher::AcquireLockShared(v4, &SRWLock);
  }
  else
  {
    v5(v4, &SRWLock);
  }
  v6 = *(__int64 (**)(void))(*((_QWORD *)this - 1) + 144LL);
  if ( (char *)v6 == (char *)UwpWindowWrapper::v_GetDesiredNavigationLevel )
  {
    DesiredNavigationLevel = UwpWindowWrapper::v_GetDesiredNavigationLevel((__int64)this - 8);
  }
  else
  {
    DesiredNavigationLevel = v6();
  }
  *(_DWORD *)a2 = DesiredNavigationLevel;
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return 0LL;
}
