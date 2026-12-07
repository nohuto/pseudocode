/*
 * XREFs of ?ApplicationViewShown@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationView@@_K@Z
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetWindow@CWin32ApplicationView@@UEAAJPEAPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RemoveAt@?$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardCompareHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardMergeHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopWindowMoveManager::ApplicationViewShown(
        VirtualDesktopWindowMoveManager *this,
        struct IApplicationView *a2,
        unsigned __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  void **v9; // r8
  int Interface; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *v12)(CWin32ApplicationView *, HWND *); // rax
  int Window; // eax
  __int64 *v14; // r8
  unsigned __int64 v15; // rcx
  __int64 i; // rdx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, char *, __int64 *); // rbx
  int v26; // eax
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // [rsp+20h] [rbp-39h] BYREF
  CWin32ApplicationView *v30; // [rsp+28h] [rbp-31h] BYREF
  HWND v31[6]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v32; // [rsp+60h] [rbp+7h] BYREF
  __int128 v33; // [rsp+70h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !*((_QWORD *)this + 8) )
  {
    v11 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      87LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
      (const char *)0x8007139FLL);
    return v11;
  }
  v6 = *((_QWORD *)this + 12);
  if ( v6 )
  {
    v7 = 32 * v6;
    do
    {
      if ( *(_QWORD *)(v7 + *((_QWORD *)this + 11) - 8) + 500LL < a3 )
      {
        v20 = CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove>>::RemoveAt(
                (_QWORD *)this + 11,
                v6 - 1);
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            129LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
            (const char *)(unsigned int)v20);
        }
      }
      v7 -= 32LL;
      --v6;
    }
    while ( v6 );
  }
  v30 = 0LL;
  v8 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2;
  v9 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IWin32ApplicationView>>(&v30);
  if ( v8 == CWin32ApplicationView::QueryInterface )
  {
    Interface = CWin32ApplicationView::QueryInterface(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, v9);
  }
  else
  {
    Interface = v8(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, v9);
  }
  v11 = Interface;
  if ( Interface >= 0 )
  {
    v31[0] = 0LL;
    v12 = *(__int64 (__fastcall **)(CWin32ApplicationView *, HWND *))(*(_QWORD *)v30 + 24LL);
    if ( v12 == CWin32ApplicationView::GetWindow )
    {
      Window = CWin32ApplicationView::GetWindow(v30, v31);
    }
    else
    {
      Window = v12(v30, v31);
    }
    v11 = Window;
    if ( Window < 0 )
    {
      v18 = (unsigned int)Window;
      v19 = 95LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
        (const char *)v18);
      goto LABEL_19;
    }
    v14 = (__int64 *)((char *)this + 88);
    v15 = 0LL;
    for ( i = 0LL; ; i += 32LL )
    {
      if ( v15 >= *((_QWORD *)this + 12) )
      {
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v30);
        return 2147647531LL;
      }
      if ( *(HWND *)(i + *v14) == v31[0] )
      {
        break;
      }
      ++v15;
    }
    v21 = *v14;
    v32 = *(_OWORD *)(32 * v15 + *v14);
    v33 = *(_OWORD *)(32 * v15 + v21 + 16);
    CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove>>::RemoveAt(
      (_QWORD *)this + 11,
      v15);
    v22 = *((_QWORD *)&v32 + 1) - 0x4CF966F2C2DDEA68LL;
    if ( *((_QWORD *)&v32 + 1) == 0x4CF966F2C2DDEA68LL )
    {
      v22 = v33 + 0x534404FF02E49B7ELL;
    }
    if ( !v22 )
    {
      v23 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 6) + 216LL))(
              *((_QWORD *)this + 6),
              a2);
      v11 = v23;
      if ( v23 >= 0 )
      {
        goto LABEL_19;
      }
      v18 = (unsigned int)v23;
      v19 = 110LL;
      goto LABEL_18;
    }
    v29 = 0LL;
    v24 = *((_QWORD *)this + 7);
    v25 = *(__int64 (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v24 + 88LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v26 = v25(v24, (char *)&v32 + 8, &v29);
    v11 = v26;
    if ( v26 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, __int64))(**((_QWORD **)this + 6) + 200LL))(
              *((_QWORD *)this + 6),
              a2,
              v29);
      if ( (v11 & 0x80000000) == 0 )
      {
        goto LABEL_34;
      }
      v27 = v11;
      v28 = 116LL;
    }
    else
    {
      v27 = (unsigned int)v26;
      v28 = 115LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
      (const char *)v27);
LABEL_34:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v30);
  return v11;
}
