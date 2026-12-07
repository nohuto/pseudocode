/*
 * XREFs of ?GetViewForApplication@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 * Callers:
 *     ?_HandleCreation_EnsureApplicationView@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?ApplicationChanged@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z
 *     ?IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z
 *     _lambda_90c64e6b4e677faa5e1350e6dea894c9_::operator()
 * Callees:
 *     ?GetApplication@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveApplication@@@Z
 *     ?IsEqualByApp@CImmersiveApp@@UEAAJPEAUIImmersiveApplication@@PEAH@Z
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CApplicationViewManager::GetViewForApplication(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, __int64 *a3),
        struct IApplicationView **a3)
{
  RTL_SRWLOCK *v6; // rdi
  struct IApplicationView *v7; // rsi
  char *i; // r14
  CWin32ApplicationView *v9; // rcx
  __int64 (__fastcall *v10)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  int Interface; // eax
  CWinRTApplicationView *v12; // rcx
  __int64 (__fastcall *v14)(CWinRTApplicationView *, struct IImmersiveApplication **); // rax
  int Application; // eax
  __int64 (__fastcall *v16)(CImmersiveApp *, __int64 (__fastcall ***)(__int64, int *, __int64 *), int *); // rax
  int v17; // eax
  struct IApplicationView *v18; // rbx
  CImmersiveApp *v19; // rcx
  int v20; // [rsp+70h] [rbp+40h] BYREF
  CImmersiveApp *v21; // [rsp+80h] [rbp+50h] BYREF
  CWinRTApplicationView *v22; // [rsp+88h] [rbp+58h] BYREF

  v6 = this + 49;
  AcquireSRWLockShared(this + 49);
  *a3 = 0LL;
  v7 = 0LL;
  for ( i = 0LL; !v7 && i < this[51].Ptr; ++i )
  {
    v22 = 0LL;
    v9 = (CWin32ApplicationView *)*((_QWORD *)this[50].Ptr + (_QWORD)i);
    v10 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v9;
    if ( v10 == CWin32ApplicationView::QueryInterface )
    {
      Interface = CWin32ApplicationView::QueryInterface(v9, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, (void **)&v22);
    }
    else
    {
      Interface = v10(v9, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, (void **)&v22);
    }
    if ( Interface >= 0 )
    {
      v21 = 0LL;
      v20 = 0;
      v14 = *(__int64 (__fastcall **)(CWinRTApplicationView *, struct IImmersiveApplication **))(*(_QWORD *)v22 + 24LL);
      if ( v14 == CWinRTApplicationView::GetApplication )
      {
        Application = CWinRTApplicationView::GetApplication(v22, &v21);
      }
      else
      {
        Application = v14(v22, &v21);
      }
      if ( Application >= 0 )
      {
        v16 = *(__int64 (__fastcall **)(CImmersiveApp *, __int64 (__fastcall ***)(__int64, int *, __int64 *), int *))(*(_QWORD *)v21 + 104LL);
        v17 = v16 == CImmersiveApp::IsEqualByApp ? CImmersiveApp::IsEqualByApp(v21, a2, &v20) : v16(v21, a2, &v20);
        if ( v17 >= 0 )
        {
          if ( v20 )
          {
            v18 = (struct IApplicationView *)*((_QWORD *)this[50].Ptr + (_QWORD)i);
            if ( v18 )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v18 + 8LL))(*((_QWORD *)this[50].Ptr + (_QWORD)i));
              v7 = v18;
            }
          }
        }
      }
      v19 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    v12 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(CWinRTApplicationView *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  *a3 = v7;
  if ( v6 )
  {
    ReleaseSRWLockShared(v6);
  }
  return v7 == 0LL ? 0x8002802B : 0;
}
