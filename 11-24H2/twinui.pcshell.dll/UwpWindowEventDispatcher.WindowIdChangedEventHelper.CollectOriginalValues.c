/*
 * XREFs of ?CollectOriginalValues@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAUIUwpWindowWrapperInternal@@@Z
 * Callers:
 *     ?UwpWindowActivationRequested@UwpWindowEventDispatcher@@AEAAJPEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIActivationRequestedEventArgs@WindowManagement@ApplicationModel@56@@Z
 *     ?UwpWindowAdded@UwpWindowEventDispatcher@@UEAAJUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@W4WindowCreatedType@@@Z
 *     _lambda_a4d545b91c9e09961ecfadb7c1e91fee_::operator()
 * Callees:
 *     ?GetBackButtonVisibilityInternal@UwpWindowWrapperBase@@UEAA?AW4AppViewBackButtonVisibility@Core@UI@Windows@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall UwpWindowEventDispatcher::WindowIdChangedEventHelper::CollectOriginalValues(
        UwpWindowEventDispatcher::WindowIdChangedEventHelper *this,
        struct IUwpWindowWrapperInternal *a2)
{
  __int64 (__fastcall *v4)(__int64); // rax
  int BackButtonVisibilityInternal; // eax

  *((_DWORD *)this + 6) = (*(__int64 (__fastcall **)(struct IUwpWindowWrapperInternal *))(*(_QWORD *)a2 + 256LL))(a2);
  v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 424LL);
  if ( v4 == UwpWindowWrapperBase::GetBackButtonVisibilityInternal )
  {
    BackButtonVisibilityInternal = UwpWindowWrapperBase::GetBackButtonVisibilityInternal((__int64)a2);
  }
  else
  {
    BackButtonVisibilityInternal = v4((__int64)a2);
  }
  *((_DWORD *)this + 8) = BackButtonVisibilityInternal;
  *((_DWORD *)this + 10) = (*(__int64 (__fastcall **)(struct IUwpWindowWrapperInternal *))(*(_QWORD *)a2 + 432LL))(a2);
  *((_DWORD *)this + 12) = (*(__int64 (__fastcall **)(struct IUwpWindowWrapperInternal *))(*(_QWORD *)a2 + 440LL))(a2);
  *((_DWORD *)this + 14) = (*(__int64 (__fastcall **)(struct IUwpWindowWrapperInternal *))(*(_QWORD *)a2 + 448LL))(a2);
  *(_BYTE *)this = 1;
}
