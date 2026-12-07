/*
 * XREFs of _lambda_01b8ae2d9cbe4889d05ea36904e58758_::operator()_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_const_&_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoRemovedEventArgs_const_&_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoRemovedEventArgs___lambda_01b8ae2d9cbe4889d05ea36904e58758___::Invoke
 * Callees:
 *     ?OnDisplayMonitorInfoChangedAsync@CStartExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_BYTE *__fastcall lambda_01b8ae2d9cbe4889d05ea36904e58758_::operator()_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_const___winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoRemovedEventArgs_const___(
        __int64 *a1,
        struct IInspectable *a2,
        __int64 a3)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v4; // rcx
  __int64 (__fastcall *v5)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **); // rax
  _BYTE *result; // rax
  struct IInspectable *v7; // rcx
  struct IInspectable *v8; // [rsp+38h] [rbp+10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  v4 = (Microsoft::WRL::Details::WeakReferenceImpl *)a1[1];
  v8 = 0LL;
  v5 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **))(*(_QWORD *)v4 + 24LL);
  if ( v5 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
  {
    result = (_BYTE *)Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
                        v4,
                        &GUID_94bd88e6_2b15_469b_8b49_352bb7d48d4e,
                        &v8);
  }
  else
  {
    result = (_BYTE *)v5(v4, &GUID_94bd88e6_2b15_469b_8b49_352bb7d48d4e, &v8);
  }
  v7 = v8;
  if ( v8 )
  {
    result = CStartExperienceManager::OnDisplayMonitorInfoChangedAsync(*a1, &v9);
    v7 = v8;
  }
  if ( v7 )
  {
    return (_BYTE *)((__int64 (__fastcall *)(struct IInspectable *))v7->lpVtbl->Release)(v7);
  }
  return result;
}
