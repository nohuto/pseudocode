/*
 * XREFs of ?HandleWindowReplaced@CApplicationViewManager@@UEAAJPEAUHWND__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThumbnailWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationViewManager::HandleWindowReplaced(RTL_SRWLOCK *this, HWND a2, HWND a3)
{
  RTL_SRWLOCK *v5; // rbx
  CWin32ApplicationView **Ptr; // rdi
  CWin32ApplicationView **v7; // r14
  CWin32ApplicationView *v8; // rcx
  __int64 (__fastcall *v9)(CWin32ApplicationView *, HWND *); // rax
  int ThumbnailWindow; // eax
  HWND v12; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v13; // [rsp+58h] [rbp+20h]

  v5 = this + 49;
  v13 = this + 49;
  AcquireSRWLockShared(this + 49);
  Ptr = (CWin32ApplicationView **)this[50].Ptr;
  v7 = &Ptr[(__int64)this[51].Ptr];
  while ( Ptr != v7 )
  {
    v12 = 0LL;
    v8 = *Ptr;
    v9 = *(__int64 (__fastcall **)(CWin32ApplicationView *, HWND *))(*(_QWORD *)*Ptr + 72LL);
    if ( v9 == CWin32ApplicationView::GetThumbnailWindow )
    {
      ThumbnailWindow = CWin32ApplicationView::GetThumbnailWindow(v8, &v12);
    }
    else
    {
      ThumbnailWindow = v9(v8, &v12);
    }
    if ( ThumbnailWindow >= 0 && v12 == a3 )
    {
      CApplicationViewManager::RaiseApplicationViewChanged(this, *Ptr, 0xCu, 0LL);
      break;
    }
    ++Ptr;
  }
  if ( v5 )
  {
    ReleaseSRWLockShared(v5);
  }
  return 0LL;
}
