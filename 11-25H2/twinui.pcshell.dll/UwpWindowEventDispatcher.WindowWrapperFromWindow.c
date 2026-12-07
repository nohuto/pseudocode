/*
 * XREFs of ?WindowWrapperFromWindow@UwpWindowEventDispatcher@@AEAA?AV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@PEAUHWND__@@@Z
 * Callers:
 *     ?OnShellHookMessage@UwpWindowEventDispatcher@@UEAAJ_K_J@Z
 * Callees:
 *     ?GetWindowId@UwpWindowWrapperBase@@UEAAIXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
UwpWindowWrapperBase **__fastcall UwpWindowEventDispatcher::WindowWrapperFromWindow(
        __int64 a1,
        UwpWindowWrapperBase **a2,
        __int64 a3)
{
  UwpWindowWrapperBase **v5; // rbx
  UwpWindowWrapperBase **v6; // rsi
  UwpWindowWrapperBase *v7; // rcx
  __int64 (__fastcall *v8)(UwpWindowWrapperBase *); // rax
  int v9; // eax
  UwpWindowWrapperBase *v10; // rcx
  UwpWindowWrapperBase *v11; // rbx

  *a2 = 0LL;
  v5 = *(UwpWindowWrapperBase ***)(a1 + 384);
  v6 = *(UwpWindowWrapperBase ***)(a1 + 392);
  while ( v5 != v6 )
  {
    v7 = *v5;
    if ( *v5 )
    {
      v8 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v7 + 256LL);
      v9 = v8 == UwpWindowWrapperBase::GetWindowId ? UwpWindowWrapperBase::GetWindowId(v7) : v8(v7);
      if ( a3 == v9 )
      {
        v10 = *v5;
        v11 = *a2;
        *a2 = v10;
        if ( v10 )
        {
          (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v10 + 8LL))(v10);
        }
        if ( v11 )
        {
          (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)v11 + 16LL))(v11);
        }
        return a2;
      }
    }
    ++v5;
  }
  return a2;
}
