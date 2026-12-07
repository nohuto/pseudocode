/*
 * XREFs of ?Register@AgileRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 * Callers:
 *     ?Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z
 *     ?Register@CImmersiveMode@@UEAAJPEAUIActiveZBandNotification@@PEAK@Z
 *     ?Register@CImmersiveMode@@UEAAJPEAUIImmersiveSystemModeNotification@@PEAK@Z
 *     ?Register@HolographicPositioner@@UEAAJPEAUIHolographicViewTransitionNotification@@PEAK@Z
 *     ?Register@VirtualDesktopAnimationSyncNotifications@@UEAAJPEAUIVirtualDesktopAnimationSyncNotification@@PEAK@Z
 *     ?RegisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z
 *     ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z
 *     ?RegisterInternal@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z
 * Callees:
 *     ??$_Emplace_reallocate@UItem@AgileRegistrationList@@@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@AEAAPEAUItem@AgileRegistrationList@@QEAU23@$$QEAU23@@Z
 *     ??$com_agile_query@AEAPEAUIUnknown@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIUnknown@@W4AgileReferenceOptions@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileRegistrationList::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  IAgileReference **v5; // rax
  IAgileReference *v6; // r15
  const char *v7; // r9
  int Ptr; // eax
  char *v9; // rdx
  IAgileReference *v10; // rdi
  unsigned int v11; // edx
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-28h] BYREF
  IAgileReference *v14; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  IUnknown *v16; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v17; // [rsp+60h] [rbp+18h] BYREF

  v16 = a2;
  *a3 = 0;
  v13 = 1;
  v14 = 0LL;
  try
  {
    v5 = wil::com_agile_query<IUnknown * &>((IAgileReference **)&v17, &v16);
    v6 = *v5;
    *v5 = 0LL;
    v14 = v6;
    if ( v17 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *))v17->Ptr + 2))(v17);
    }
    AcquireSRWLockExclusive(this + 3);
    v17 = this + 3;
    Ptr = (int)this[4].Ptr;
    v13 = Ptr;
    v9 = (char *)this[1].Ptr;
    if ( v9 == this[2].Ptr )
    {
      std::vector<AgileRegistrationList::Item>::_Emplace_reallocate<AgileRegistrationList::Item>(
        (char **)this,
        v9,
        (__int64)&v13);
      v10 = v14;
    }
    else
    {
      *(_DWORD *)v9 = Ptr;
      v10 = 0LL;
      *((_QWORD *)v9 + 1) = v6;
      this[1].Ptr = (char *)this[1].Ptr + 16;
    }
    v11 = (unsigned int)this[4].Ptr;
    LODWORD(this[4].Ptr) = v11 + 1;
    *a3 = v11;
    if ( this != (RTL_SRWLOCK *)-24LL )
    {
      ReleaseSRWLockExclusive(this + 3);
    }
    if ( v10 )
    {
      ((void (__fastcall *)(IAgileReference *))v10->lpVtbl->Release)(v10);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v17) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1E,
                     (unsigned int)"desktop\\internal\\shell\\inc\\private\\agileregistrationlist.h",
                     v7);
    return (unsigned int)v17;
  }
  return result;
}
