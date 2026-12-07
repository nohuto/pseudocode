/*
 * XREFs of ?HandleTaskListDeletedChange@CClassicWindowManager@@UEAAXPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
void __fastcall CClassicWindowManager::HandleTaskListDeletedChange(CClassicWindowManager *this, HWND a2)
{
  unsigned __int64 v4; // r15
  unsigned __int64 i; // rdi
  __int64 (__fastcall ***v6)(__int64, __int64, CClassicWindow **); // rbx
  __int64 (__fastcall *v7)(__int64, __int64, CClassicWindow **); // rax
  int v8; // eax
  bool (__fastcall *v9)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v11; // esi
  CClassicWindow *v12; // rcx
  int v13; // eax
  CClassicWindow *v14; // rcx
  __int64 (__fastcall ***v15)(__int64, __int64, CClassicWindow **); // rcx
  __int64 (__fastcall *v16)(__int64, __int64, CClassicWindow **); // rax
  int v17; // eax
  unsigned int PropW; // eax
  CClassicWindow *v19; // [rsp+80h] [rbp+48h] BYREF
  CClassicWindow *v20; // [rsp+88h] [rbp+50h] BYREF
  __int64 v21; // [rsp+90h] [rbp+58h]
  __int64 v22; // [rsp+98h] [rbp+60h]

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v20 = 0LL;
  v21 = 0LL;
  v4 = 0LL;
  for ( i = 0LL; i < *((_QWORD *)this + 11); ++i )
  {
    v22 = 0LL;
    v6 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*((_QWORD *)this + 10) + 8 * i);
    if ( v6 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v6)[1])(v6);
    }
    v19 = 0LL;
    v7 = **v6;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
    {
      v8 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
             (__int64)v6,
             (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
             &v19);
    }
    else
    {
      v8 = v7((__int64)v6, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v19);
    }
    if ( v8 >= 0
      && ((v9 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v19 + 192LL), v9 != CClassicWindow::IsEqualByHWND)
        ? (IsEqualByHWND = v9((HWND *)v19, a2))
        : (IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)v19, a2)),
          IsEqualByHWND) )
    {
      v11 = 0;
    }
    else
    {
      v11 = -1;
    }
    v12 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, CClassicWindow **)))(*v6)[2])(v6);
    if ( !v11 )
    {
      v4 = i;
      v13 = 0;
      goto LABEL_18;
    }
  }
  v13 = -2147319765;
LABEL_18:
  if ( v13 >= 0 )
  {
    v15 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*((_QWORD *)this + 10) + 8 * v4);
    v16 = **v15;
    v17 = (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface
        ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
            (__int64)v15,
            (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
            &v20)
        : v16((__int64)v15, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v20);
    if ( v17 >= 0 )
    {
      PropW = (unsigned int)GetPropW(a2, L"ITaskList_Deleted");
      CClassicWindowManager::_ChangeWindowType(
        (CClassicWindowManager *)((char *)this - 112),
        v20,
        PropW != 0 ? 512 : 1024);
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v14 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v14 + 16LL))(v14);
  }
}
