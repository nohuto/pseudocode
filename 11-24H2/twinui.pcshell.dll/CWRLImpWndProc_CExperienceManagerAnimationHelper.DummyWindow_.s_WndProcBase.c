/*
 * XREFs of ?s_WndProcBase@?$CWRLImpWndProc@VDummyWindow@CExperienceManagerAnimationHelper@@@@KA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?v_WndProc@DummyWindow@CExperienceManagerAnimationHelper@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CWRLImpWndProc<CExperienceManagerAnimationHelper::DummyWindow>::s_WndProcBase(
        HWND a1,
        UINT a2,
        WPARAM a3,
        LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  volatile int *v9; // rdx
  LONG_PTR v10; // rbx
  volatile signed __int32 *v11; // rsi
  Microsoft::WRL::Details::WeakReferenceImpl **v12; // rcx
  LRESULT (__fastcall *v13)(Microsoft::WRL::Details::WeakReferenceImpl **, HWND, UINT, WPARAM, LPARAM); // rax
  LRESULT v14; // rax
  LRESULT v15; // r14
  signed __int32 v16; // edx
  LONG_PTR v18; // rbx

  if ( a2 == 129 )
  {
    v18 = *a4;
    if ( *a4 )
    {
      *(_QWORD *)(v18 + 24) = a1;
      SetWindowLongPtrW(a1, 0, v18);
      return (**(__int64 (__fastcall ***)(__int64, HWND, __int64, WPARAM, LONG_PTR *))(v18 + 16))(
               v18 + 16,
               a1,
               129LL,
               a3,
               a4);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(a1, 0);
    v10 = WindowLongPtrW;
    if ( !WindowLongPtrW )
    {
      return DefWindowProcW(a1, a2, a3, (LPARAM)a4);
    }
    v11 = (volatile signed __int32 *)(WindowLongPtrW + 12);
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(WindowLongPtrW + 12), v9);
    v12 = (Microsoft::WRL::Details::WeakReferenceImpl **)(v10 + 16);
    v13 = **(LRESULT (__fastcall ***)(Microsoft::WRL::Details::WeakReferenceImpl **, HWND, UINT, WPARAM, LPARAM))(v10 + 16);
    if ( v13 == CExperienceManagerAnimationHelper::DummyWindow::v_WndProc )
    {
      v14 = CExperienceManagerAnimationHelper::DummyWindow::v_WndProc(v12, a1, a2, a3, (LPARAM)a4);
    }
    else
    {
      v14 = v13(v12, a1, a2, a3, (LPARAM)a4);
    }
    v15 = v14;
    if ( a2 == 130 )
    {
      SetWindowLongPtrW(a1, 0, 0LL);
      *(_QWORD *)(v10 + 24) = 0LL;
    }
    do
    {
      v16 = *v11;
    }
    while ( *v11 != 0x7FFFFFFF && v16 != _InterlockedCompareExchange(v11, v16 - 1, v16) );
    if ( v16 == 1 )
    {
      (*(void (__fastcall **)(LONG_PTR, __int64, __int64))(*(_QWORD *)v10 + 40LL))(v10, 1LL, 0x7FFFFFFFLL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    return v15;
  }
}
