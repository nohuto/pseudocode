/*
 * XREFs of ?_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z
 * Callers:
 *     ?_HandleActivation@CClassicWindowManager@@AEAAJPEAUHWND__@@V?$optional@UHandleActivationHints@CClassicWindowManager@@@std@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@123@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CClassicWindowManager::_FindClassicWindow(
        CClassicWindowManager *this,
        HWND a2,
        struct IClassicWindow **a3,
        unsigned __int64 *a4)
{
  int v8; // esi
  unsigned __int64 i; // rdi
  __int64 (__fastcall ***v10)(__int64, __int64, HWND **); // rbx
  __int64 (__fastcall *v11)(__int64, __int64, HWND **); // rax
  int v12; // eax
  HWND *v13; // rcx
  bool (__fastcall *v14)(HWND *, HWND); // rax
  bool v15; // al
  int v16; // ebp
  unsigned __int64 v17; // rbx
  __int64 result; // rax
  __int64 (__fastcall ***v19)(__int64, __int64, struct IClassicWindow **); // rcx
  __int64 (__fastcall *v20)(__int64, __int64, struct IClassicWindow **); // rax
  int v21; // eax
  HWND *v22; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v23; // [rsp+88h] [rbp+10h]
  __int64 v24; // [rsp+90h] [rbp+18h]
  __int64 v25; // [rsp+98h] [rbp+20h]

  v8 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( a4 )
  {
    *a4 = *((_QWORD *)this + 25);
  }
  v24 = 0LL;
  v23 = 0LL;
  for ( i = 0LL; i < *((_QWORD *)this + 25); ++i )
  {
    v25 = 0LL;
    v10 = *(__int64 (__fastcall ****)(__int64, __int64, HWND **))(*((_QWORD *)this + 24) + 8 * i);
    if ( v10 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, HWND **)))(*v10)[1])(v10);
    }
    v22 = 0LL;
    v11 = **v10;
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
    {
      v12 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>>(
              (__int64)v10,
              &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
              &v22);
    }
    else
    {
      v12 = v11((__int64)v10, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v22);
    }
    v13 = v22;
    if ( v12 >= 0
      && ((v14 = (bool (__fastcall *)(HWND *, HWND))*((_QWORD *)*v22 + 24), v14 != CClassicWindow::IsEqualByHWND)
        ? (v15 = v14(v22, a2), v13 = v22)
        : (HWND *)(v15 = a2 == v22[2]),
          v15) )
    {
      v16 = 0;
    }
    else
    {
      v16 = -1;
    }
    if ( v13 )
    {
      v22 = 0LL;
      (*((void (__fastcall **)(HWND *))*v13 + 2))(v13);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, HWND **)))(*v10)[2])(v10);
    if ( !v16 )
    {
      v17 = i;
      goto LABEL_22;
    }
  }
  v8 = -2147319765;
  v17 = v23;
LABEL_22:
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  if ( a3 )
  {
    v19 = *(__int64 (__fastcall ****)(__int64, __int64, struct IClassicWindow **))(*((_QWORD *)this + 24) + 8 * v17);
    v20 = **v19;
    if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
    {
      v21 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>>(
              (__int64)v19,
              &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
              a3);
    }
    else
    {
      v21 = v20((__int64)v19, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, a3);
    }
    v8 = v21;
  }
  result = (unsigned int)v8;
  if ( a4 )
  {
    *a4 = v17;
  }
  return result;
}
