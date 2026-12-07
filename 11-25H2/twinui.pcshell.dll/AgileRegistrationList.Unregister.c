/*
 * XREFs of ?Unregister@AgileRegistrationList@@QEAAJK@Z
 * Callers:
 *     ?Unregister@CApplicationManager@@UEAAJK@Z
 *     ?Unregister@HolographicPositioner@@UEAAJK@Z
 *     ?Unregister@VirtualDesktopAnimationSyncNotifications@@UEAAJK@Z
 *     ?UnregisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJK@Z
 *     ?UnregisterForApplicationViewChanges@CApplicationViewManager@@UEAAJK@Z
 *     ?UnregisterInternal@CVirtualDesktopNotifications@@UEAAJK@Z
 *     ?v_UnregisterModeNotification@CImmersiveMode@@UEAAJK@Z
 *     ?v_UnregisterZBandNotification@CImmersiveMode@@UEAAJK@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileRegistrationList::Unregister(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // r14
  RTL_SRWLOCK v5; // rax
  char v6; // cl
  __int64 v7; // rsi
  char *Ptr; // r15
  char *i; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  const char *v12; // r9
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  for ( v5.Ptr = this->Ptr; ; v5.Ptr = (char *)v5.Ptr + 16 )
  {
    if ( v5.Ptr == this[1].Ptr )
    {
      v6 = 1;
      goto LABEL_21;
    }
    if ( *(_DWORD *)v5.Ptr == a2 )
    {
      break;
    }
  }
  v6 = 0;
LABEL_21:
  try
  {
    if ( v6 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        43LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\agileregistrationlist.h",
        (const char *)0x80070057LL,
        v14);
    }
    v7 = *((_QWORD *)v5.Ptr + 1);
    *((_QWORD *)v5.Ptr + 1) = 0LL;
    Ptr = (char *)this[1].Ptr;
    for ( i = (char *)v5.Ptr + 16; i != Ptr; i += 16 )
    {
      *((_DWORD *)i - 4) = *(_DWORD *)i;
      v10 = *((_QWORD *)i + 1);
      *((_QWORD *)i + 1) = 0LL;
      v11 = *((_QWORD *)i - 1);
      *((_QWORD *)i - 1) = v10;
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this[1].Ptr - 1);
    this[1].Ptr = (char *)this[1].Ptr - 16;
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x31,
                           (unsigned int)"desktop\\internal\\shell\\inc\\private\\agileregistrationlist.h",
                           v12);
  }
  return result;
}
