/*
 * XREFs of ?WindowWrapperFromWindowLockNotHeld@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@PEAUHWND__@@@Z
 * Callers:
 *     ?GetViewFromHwnd@UwpWindowEventDispatcher@@UEAAJPEAUHWND__@@PEAPEAUINtUserViewWrapper@@@Z
 *     ?OnShellHookMessage@UwpWindowEventDispatcher@@UEAAJ_K_J@Z
 * Callees:
 *     ?GetWindowId@UwpWindowWrapperBase@@UEAAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
UwpWindowWrapperBase **__fastcall UwpWindowEventDispatcher::WindowWrapperFromWindowLockNotHeld(
        RTL_SRWLOCK *a1,
        UwpWindowWrapperBase **a2,
        __int64 a3)
{
  RTL_SRWLOCK *v6; // rbp
  UwpWindowWrapperBase **Ptr; // rdi
  UwpWindowWrapperBase **v8; // rbx
  UwpWindowWrapperBase *v9; // rcx
  __int64 (__fastcall *v10)(UwpWindowWrapperBase *); // rax
  int v11; // eax
  UwpWindowWrapperBase *v12; // rcx
  UwpWindowWrapperBase *v13; // rbx

  v6 = a1 + 61;
  AcquireSRWLockShared(a1 + 61);
  *a2 = 0LL;
  Ptr = (UwpWindowWrapperBase **)a1[48].Ptr;
  v8 = (UwpWindowWrapperBase **)a1[49].Ptr;
  while ( Ptr != v8 )
  {
    v9 = *Ptr;
    if ( *Ptr )
    {
      v10 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v9 + 256LL);
      v11 = v10 == UwpWindowWrapperBase::GetWindowId ? UwpWindowWrapperBase::GetWindowId(v9) : v10(v9);
      if ( a3 == v11 )
      {
        v12 = *Ptr;
        v13 = *a2;
        *a2 = *Ptr;
        if ( v12 )
        {
          (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v12 + 8LL))(v12);
        }
        if ( v13 )
        {
          (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        break;
      }
    }
    ++Ptr;
  }
  if ( v6 )
  {
    ReleaseSRWLockShared(v6);
  }
  return a2;
}
