/*
 * XREFs of ??$GetAppPosition@VCClassicWindowFinderByHWND@@@?$CActivationBasedCollection@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@QEBAJAEBVCClassicWindowFinderByHWND@@_KPEA_K@Z
 * Callers:
 *     ?_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOptions@1@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     ?HandleOwnerSwitch@CClassicWindowManager@@UEAA?AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@123@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::GetAppPosition<CClassicWindowFinderByHWND>(
        __int64 a1,
        HWND *a2,
        HWND *a3,
        unsigned __int64 *a4)
{
  unsigned int v7; // esi
  unsigned __int64 i; // rdi
  __int64 (__fastcall ***v9)(__int64, __int64, HWND **); // rbx
  __int64 (__fastcall *v10)(__int64, __int64, HWND **); // rax
  int v11; // eax
  HWND *v12; // rcx
  bool (__fastcall *v13)(HWND *, HWND); // rax
  HWND v14; // rdx
  bool v15; // al
  int v16; // ebp
  HWND *v18; // [rsp+80h] [rbp+18h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h]

  v18 = a3;
  v7 = 0;
  *a4 = 0LL;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
  {
    v19 = 0LL;
    v9 = *(__int64 (__fastcall ****)(__int64, __int64, HWND **))(*(_QWORD *)(a1 + 8) + 8 * i);
    if ( v9 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, HWND **)))(*v9)[1])(v9);
    }
    v18 = 0LL;
    v10 = **v9;
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
    {
      v11 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>>(
              (__int64)v9,
              &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
              &v18);
    }
    else
    {
      v11 = v10((__int64)v9, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v18);
    }
    v12 = v18;
    if ( v11 >= 0
      && ((v13 = (bool (__fastcall *)(HWND *, HWND))*((_QWORD *)*v18 + 24),
           v14 = *a2,
           v13 != CClassicWindow::IsEqualByHWND)
        ? (v15 = v13(v18, v14), v12 = v18)
        : (HWND *)(v15 = v14 == v18[2]),
          v15) )
    {
      v16 = 0;
    }
    else
    {
      v16 = -1;
    }
    if ( v12 )
    {
      v18 = 0LL;
      (*((void (__fastcall **)(HWND *))*v12 + 2))(v12);
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, __int64, HWND **)))(*v9)[2])(v9);
    if ( !v16 )
    {
      *a4 = i;
      return v7;
    }
  }
  return (unsigned int)-2147319765;
}
