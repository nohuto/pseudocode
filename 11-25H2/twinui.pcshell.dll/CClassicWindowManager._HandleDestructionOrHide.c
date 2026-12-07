/*
 * XREFs of ?_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOptions@1@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 * Callers:
 *     ?HandleDestruction@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z
 *     ?HandleHide@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z
 *     ?UnensureClassicWindow@CClassicWindowManager@@UEAAJPEAUHWND__@@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 * Callees:
 *     ??$GetAppPosition@VCClassicWindowFinderByHWND@@@?$CActivationBasedCollection@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@QEBAJAEBVCClassicWindowFinderByHWND@@_KPEA_K@Z
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?_HandleOwnerBecameDestroyed@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?IsTrayWindow@CClassicWindow@@UEBA_NXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?WindowChangeFlagsFromEnsureReasons@@YA?AW4WindowChangeFlags@@W4CLASSIC_WINDOW_ENSURE_REASONS@@W4EnsureDirection@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CIAMGlobals::QueueViewManagementTask__lambda_01ecc1ce60960621f93f7968cdbd2e3b___
 */

// Hidden C++ exception states: #wind=21
char __fastcall CClassicWindowManager::_HandleDestructionOrHide(CClassicWindowManager *a1, HWND a2, int a3, __int64 a4)
{
  int v4; // ebx
  int v5; // edi
  HWND v6; // r12
  __int64 v8; // r9
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r14
  __int64 (__fastcall *v11)(__int64, __int64, _QWORD *); // rdx
  _QWORD **v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, CClassicWindow **); // rax
  int v14; // eax
  bool (__fastcall *v15)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v17; // r12d
  CClassicWindow *v18; // rcx
  bool v19; // zf
  int v20; // eax
  char v21; // r14
  unsigned __int64 v22; // r15
  unsigned __int64 i; // rdi
  _QWORD **v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64, HWND *); // rax
  int v26; // eax
  bool (__fastcall *v27)(HWND *, HWND); // rax
  bool v28; // al
  int v29; // r14d
  HWND v30; // rcx
  int v31; // ebx
  CClassicWindow *v32; // rcx
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  _QWORD *v38; // rcx
  HWND *v39; // r8
  unsigned __int64 v40; // rdi
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  unsigned int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 (__fastcall ***v47)(__int64, __int64, CClassicWindow **); // rcx
  __int64 (__fastcall *v48)(__int64, __int64, CClassicWindow **); // rax
  int v49; // eax
  __int64 v50; // r8
  __int64 (*v51)(void); // rax
  char IsTrayWindow; // al
  __int64 v53; // rcx
  int v54; // r8d
  __int64 v55; // r8
  __int64 v56; // r9
  unsigned int v57; // eax
  CClassicWindow *v58; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v59; // [rsp+28h] [rbp-28h] BYREF
  _QWORD **v60; // [rsp+30h] [rbp-20h]
  __int64 v61; // [rsp+38h] [rbp-18h]
  _QWORD **v62; // [rsp+40h] [rbp-10h] BYREF
  int v63; // [rsp+48h] [rbp-8h]
  CClassicWindow *v64; // [rsp+90h] [rbp+40h] BYREF
  HWND v65; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v66; // [rsp+A8h] [rbp+58h]

  v66 = a4;
  v65 = a2;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( a3 == 2 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      0LL,
      a4);
  }
  if ( v4 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      0LL,
      a4);
  }
  v64 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
  v64 = 0LL;
  v59 = *((_QWORD *)a1 + 25);
  v60 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface;
  while ( v10 < *((_QWORD *)a1 + 25) )
  {
    v61 = 0LL;
    v12 = *(_QWORD ***)(*((_QWORD *)a1 + 24) + 8 * v10);
    v62 = v12;
    if ( v12 )
    {
      ((void (__fastcall *)(_QWORD **, __int64 (__fastcall *)(__int64, __int64, _QWORD *)))(*v12)[1])(
        v12,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface);
    }
    v58 = 0LL;
    v13 = (__int64 (__fastcall *)(__int64, __int64, CClassicWindow **))**v12;
    if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
    {
      v14 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
              (__int64)v12,
              (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
              &v58);
    }
    else
    {
      v14 = v13((__int64)v12, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v58);
    }
    if ( v14 >= 0
      && ((v15 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v58 + 192LL), v15 != CClassicWindow::IsEqualByHWND)
        ? (IsEqualByHWND = v15((HWND *)v58, v6))
        : (IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)v58, v6)),
          IsEqualByHWND) )
    {
      v17 = 0;
    }
    else
    {
      v17 = -1;
    }
    v18 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    ((void (__fastcall *)(_QWORD **))(*v12)[2])(v12);
    v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface;
    v19 = v17 == 0;
    v6 = v65;
    if ( v19 )
    {
      v9 = v10;
      v20 = 0;
      goto LABEL_22;
    }
    ++v10;
  }
  v20 = -2147319765;
LABEL_22:
  if ( v20 < 0
    || ((v47 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(*((_QWORD *)a1 + 24) + 8 * v9),
         v48 = **v47,
         (char *)v48 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface)
      ? (v49 = v48((__int64)v47, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v64))
      : (v49 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                 (__int64)v47,
                 (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                 &v64)),
        v59 = v9,
        v49 < 0) )
  {
    v21 = 0;
    if ( v5 == 1 )
    {
      v62 = 0LL;
      v22 = 0LL;
      for ( i = 0LL; i < *((_QWORD *)a1 + 30); ++i )
      {
        v61 = 0LL;
        v24 = *(_QWORD ***)(*((_QWORD *)a1 + 29) + 8 * i);
        v60 = v24;
        if ( v24 )
        {
          ((void (__fastcall *)(_QWORD **, __int64 (__fastcall *)(__int64, __int64, _QWORD *)))(*v24)[1])(v24, v11);
        }
        v65 = 0LL;
        v25 = (__int64 (__fastcall *)(__int64, __int64, HWND *))**v24;
        if ( (char *)v25 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
        {
          v26 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                  (__int64)v24,
                  (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                  &v65);
        }
        else
        {
          v26 = v25((__int64)v24, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v65);
        }
        if ( v26 >= 0
          && ((v27 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v65 + 192LL), v27 != CClassicWindow::IsEqualByHWND)
            ? (v28 = v27((HWND *)v65, v6))
            : (v28 = CClassicWindow::IsEqualByHWND((HWND *)v65, v6)),
              v28) )
        {
          v29 = 0;
        }
        else
        {
          v29 = -1;
        }
        v30 = v65;
        if ( v65 )
        {
          v65 = 0LL;
          (*(void (__fastcall **)(HWND))(*(_QWORD *)v30 + 16LL))(v30);
        }
        ((void (__fastcall *)(_QWORD **))(*v24)[2])(v24);
        if ( !v29 )
        {
          v22 = i;
          v31 = 0;
          goto LABEL_42;
        }
      }
      v31 = -2147319765;
LABEL_42:
      if ( v31 < 0 )
      {
        v21 = 0;
        goto LABEL_44;
      }
      v21 = 1;
      v34 = *(_QWORD *)(*((_QWORD *)a1 + 29) + 8 * v22);
      if ( v34 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v34 + 8LL))(*(_QWORD *)(*((_QWORD *)a1 + 29) + 8 * v22));
      }
      v62 = (_QWORD **)v34;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v62);
      v63 = 0;
      CIAMGlobals::QueueViewManagementTask__lambda_01ecc1ce60960621f93f7968cdbd2e3b___(v35, (__int64 *)&v62);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
      if ( v34 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
      v36 = *((_QWORD *)a1 + 28);
      v37 = v22;
      v38 = (_QWORD *)((char *)a1 + 224);
    }
    else
    {
      if ( v5 != 2 )
      {
        goto LABEL_44;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
        1u,
        0LL,
        v8);
      v65 = v6;
      if ( (int)CActivationBasedCollection<Microsoft::WRL::ComPtr<IClassicWindow>>::GetAppPosition<CClassicWindowFinderByHWND>(
                  (__int64)a1 + 224,
                  &v65,
                  v39,
                  &v59) < 0 )
      {
        goto LABEL_44;
      }
      v21 = 1;
      v40 = v59;
      v41 = *(_QWORD *)(*((_QWORD *)a1 + 29) + 8 * v59);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v41 + 208LL))(v41, v66);
      v44 = WindowChangeFlagsFromEnsureReasons(v66, 1, v42, v43);
      CClassicWindowManager::_ChangeWindowType(a1, *(CClassicWindow **)(*((_QWORD *)a1 + 29) + 8 * v40), v44);
      v45 = *(_QWORD *)(*((_QWORD *)a1 + 29) + 8 * v40);
      if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v45 + 152LL))(v45) )
      {
        goto LABEL_44;
      }
      CClassicWindowManager::RemoveApplicationView(v46, *(_QWORD *)(*((_QWORD *)a1 + 29) + 8 * v40), 0);
      v36 = *((_QWORD *)a1 + 28);
      v37 = v40;
      v38 = (_QWORD *)((char *)a1 + 224);
    }
    (*(void (__fastcall **)(_QWORD *, unsigned __int64))(v36 + 16))(v38, v37);
    goto LABEL_44;
  }
  v21 = 1;
  LOBYTE(v50) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v50,
    v8);
  if ( v5 == 2 )
  {
    (*(void (__fastcall **)(CClassicWindow *, _QWORD))(*(_QWORD *)v64 + 208LL))(v64, v66);
    v57 = WindowChangeFlagsFromEnsureReasons(v66, 1, v55, v56);
    CClassicWindowManager::_ChangeWindowType(a1, v64, v57);
    if ( !(*(unsigned __int8 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v64 + 152LL))(v64) || !v9 )
    {
      goto LABEL_44;
    }
    v5 = 1;
  }
  v51 = *(__int64 (**)(void))(*(_QWORD *)v64 + 136LL);
  if ( (char *)v51 == (char *)CClassicWindow::IsTrayWindow )
  {
    IsTrayWindow = CClassicWindow::IsTrayWindow(v64);
  }
  else
  {
    IsTrayWindow = v51();
  }
  if ( IsTrayWindow )
  {
    CClassicWindowManager::_HandleOwnerBecameDestroyed(a1, v64);
  }
  if ( v5
    || (*(int (__fastcall **)(_QWORD *, CClassicWindow **))(*((_QWORD *)a1 + 28) + 8LL))((_QWORD *)a1 + 28, &v64) < 0 )
  {
    (*(void (__fastcall **)(_QWORD *, unsigned __int64))(*((_QWORD *)a1 + 23) + 16LL))((_QWORD *)a1 + 23, v9);
    v54 = 0;
  }
  else
  {
    (*(void (__fastcall **)(_QWORD *, unsigned __int64))(*((_QWORD *)a1 + 23) + 16LL))((_QWORD *)a1 + 23, v9);
    v54 = 1;
  }
  CClassicWindowManager::RemoveApplicationView(v53, (__int64)v64, v54);
LABEL_44:
  v32 = v64;
  if ( v64 )
  {
    v64 = 0LL;
    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v32 + 16LL))(v32);
  }
  return v21;
}
