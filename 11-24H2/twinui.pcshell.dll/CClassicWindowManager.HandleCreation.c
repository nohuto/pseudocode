/*
 * XREFs of ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@W4ClassicWindowCreationOptions@@W4CLASSIC_WINDOW_ENSURE_REASONS@@PEA_N@Z
 * Callers:
 *     ?_HandleMonitorRelatedNotificationForDesktopWindow@CApplicationManager@@AEAAXPEAUHWND__@@0_NW4ZBID@@@Z
 *     ?_HandleWindowCreation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplication@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?_CheckPseudoTrayAndChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z
 *     ?GetClassicWindowOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUHWND__@@@Z
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsOwned@CClassicWindow@@UEBA_NXZ
 *     ?IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsTrayWindow@CClassicWindow@@UEBA_NXZ
 *     ?IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsValidWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RecomputeOwnerForDirectOwnees@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldHaveAppView@CClassicWindow@@UEBA_NXZ
 *     ?WindowStateFromEnsureReasons@@YA?AW4CLASSIC_WINDOW_STATE@@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CClassicWindowManager::ForEachWindow__lambda_b77fcfdbe22bcc933e61e7bed288adf6___
 *     CIAMGlobals::QueueViewManagementTask__lambda_9cd1b560a470dbb5c6e1d5da28bd3866___
 */

// Hidden C++ exception states: #wind=24
bool __fastcall CClassicWindowManager::HandleCreation(
        _QWORD *a1,
        CApplicationManagerUtility *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        CClassicWindow *a8)
{
  int v8; // r14d
  CClassicWindow *v11; // r15
  unsigned __int64 v12; // rsi
  unsigned __int64 i; // rdi
  _QWORD **v14; // rbx
  __int64 (__fastcall *v15)(__int64, GUID *, CClassicWindow **); // rax
  int v16; // eax
  bool (__fastcall *v17)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  CClassicWindow *v19; // rcx
  unsigned __int64 v20; // rcx
  int v21; // eax
  int v22; // ebx
  int v23; // r14d
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // r14d
  CClassicWindow **ClassicWindowOwner; // rax
  struct IClassicWindow *v28; // rdi
  char v29; // bl
  CClassicWindow *v30; // rcx
  _QWORD *v31; // rax
  CClassicWindow **v32; // rbx
  __int64 (__fastcall *v33)(__int64, GUID *, CClassicWindow **); // rax
  int v34; // eax
  bool (__fastcall *v35)(HWND *, HWND); // rax
  bool v36; // al
  CClassicWindow *v37; // rcx
  unsigned __int64 v38; // rcx
  int v39; // esi
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  int v44; // ebx
  int v45; // r14d
  _QWORD *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  _QWORD *v50; // rbx
  void (*v51)(void); // rax
  CClassicWindow *v52; // rbx
  bool (__fastcall *v53)(CClassicWindow *); // rax
  bool (__fastcall *v55)(CClassicWindow *); // rax
  bool v56; // al
  HWND v57; // rax
  char v58; // al
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 (*v61)(void); // rax
  char HaveAppView; // al
  CClassicWindow *v63; // rbx
  __int64 v64; // rcx
  CClassicWindow *v65; // rcx
  CClassicWindow *v67; // rbx
  CClassicWindow *v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  char v71; // al
  __int64 v72; // rdx
  __int64 v73; // r8
  __int64 v74; // r9
  int v75; // eax
  HWND v76; // rax
  HWND v77; // rdx
  CApplicationManagerUtility *v78; // rax
  HWND v79; // rdx
  HWND v80; // rax
  HWND v81; // rsi
  HWND v82; // rax
  HWND v83; // rax
  HWND v84; // r12
  char v85; // bl
  HWND Window; // r14
  HWND v87; // rdx
  int v88; // edi
  __int64 v89; // rcx
  CApplicationManagerUtility *v90; // rax
  HWND v91; // rdx
  __int64 v92; // r8
  CClassicWindow *v93; // rbx
  __int64 v94; // r9
  __int64 v95; // r8
  __int64 v96; // r9
  unsigned int v97; // r12d
  unsigned int v98; // edi
  int v99; // r14d
  CClassicWindow *v100; // [rsp+30h] [rbp-30h] BYREF
  CClassicWindow *v101; // [rsp+38h] [rbp-28h] BYREF
  _QWORD **v102; // [rsp+40h] [rbp-20h]
  __int64 v103; // [rsp+48h] [rbp-18h]
  CClassicWindow **v104; // [rsp+50h] [rbp-10h] BYREF
  CClassicWindow **v105; // [rsp+58h] [rbp-8h]
  CClassicWindow *v106; // [rsp+A0h] [rbp+40h] BYREF
  CClassicWindow *v107; // [rsp+A8h] [rbp+48h] BYREF

  v8 = a4;
  LODWORD(v106) = 0;
  if ( a7 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      0LL,
      a4);
  }
  v11 = a8;
  if ( a8 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      0LL,
      a4);
    *(_BYTE *)v11 = 0;
  }
  v12 = 0LL;
  v107 = 0LL;
  v106 = 0LL;
  for ( i = 0LL; i < a1[16]; ++i )
  {
    v101 = 0LL;
    v14 = *(_QWORD ***)(a1[15] + 8 * i);
    v102 = v14;
    if ( v14 )
    {
      ((void (__fastcall *)(_QWORD **, CApplicationManagerUtility *, __int64))(*v14)[1])(v14, a2, a3);
    }
    a8 = 0LL;
    v15 = (__int64 (__fastcall *)(__int64, GUID *, CClassicWindow **))**v14;
    if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
    {
      v16 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
              (__int64)v14,
              &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
              &a8);
    }
    else
    {
      v16 = v15((__int64)v14, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &a8);
    }
    if ( v16 < 0
      || ((v17 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)a8 + 192LL), v17 != CClassicWindow::IsEqualByHWND)
        ? (IsEqualByHWND = v17((HWND *)a8, (HWND)a2))
        : (IsEqualByHWND = CClassicWindow::IsEqualByHWND((HWND *)a8, (HWND)a2)),
          !IsEqualByHWND) )
    {
      LODWORD(v12) = -1;
    }
    v19 = a8;
    if ( a8 )
    {
      a8 = 0LL;
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    ((void (__fastcall *)(_QWORD **))(*v14)[2])(v14);
    if ( !(_DWORD)v12 )
    {
      v20 = i;
      v106 = (CClassicWindow *)i;
      v12 = 0LL;
      v21 = 0;
      goto LABEL_21;
    }
    v12 = 0LL;
  }
  v21 = -2147319765;
  v20 = (unsigned __int64)v106;
LABEL_21:
  if ( v21 >= 0 )
  {
    v89 = *(_QWORD *)(a1[15] + 8 * v20);
    v90 = (CApplicationManagerUtility *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v89 + 24LL))(v89);
    if ( CApplicationManagerUtility::IsValidWindow(v90, v91) )
    {
      v39 = -2147024713;
      if ( v11 )
      {
        *(_BYTE *)v11 = 1;
      }
      v93 = *(CClassicWindow **)(a1[15] + 8LL * (_QWORD)v106);
      v107 = v93;
      if ( v93 )
      {
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v93 + 8LL))(v93);
      }
      LOBYTE(v92) = 3;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
        1u,
        v92,
        a4);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
        1u,
        0LL,
        v94);
      v97 = a7;
      v98 = (a7 & 1) << 13;
      if ( v8 )
      {
        v99 = v8 - 1;
        if ( v99 )
        {
          if ( v99 == 1 )
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
              (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
              1u,
              0LL,
              v96);
            CClassicWindowManager::_ChangeWindowType((CClassicWindowManager *)(a1 - 9), v93, v98 | 8);
          }
        }
        else
        {
          LOBYTE(v95) = 3;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
            1u,
            v95,
            v96);
          if ( (CClassicWindowManager::_ChangeWindowType((CClassicWindowManager *)(a1 - 9), v93, v98 | 4) & 4) != 0 )
          {
            v106 = (CClassicWindow *)(a1 - 9);
            a8 = v93;
            v104 = &a8;
            v105 = &v106;
            CClassicWindowManager::ForEachWindow__lambda_b77fcfdbe22bcc933e61e7bed288adf6___(
              (__int64)(a1 - 9),
              (__int64)&v104);
          }
        }
      }
      else
      {
        LOBYTE(v95) = 3;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
          1u,
          v95,
          v96);
        CClassicWindowManager::_CheckPseudoTrayAndChangeWindowType((CClassicWindowManager *)(a1 - 9), v93, v98 | 9);
      }
      LOBYTE(v95) = 3;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
        1u,
        v95,
        v96);
      if ( v97 )
      {
        (*(void (__fastcall **)(CClassicWindow *, _QWORD))(*(_QWORD *)v93 + 200LL))(v93, v97);
      }
      if ( v93 )
      {
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v93 + 16LL))(v93);
      }
      return v39 >= 0;
    }
  }
  v22 = 0;
  if ( v8 )
  {
    v23 = v8 - 1;
    if ( v23 )
    {
      if ( v23 != 1 )
      {
        goto LABEL_25;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
        1u,
        0LL,
        a4);
      v88 = 0;
    }
    else
    {
      v88 = 1;
    }
    v22 = v88 | 4;
    if ( !CApplicationManagerUtility::IsOwnedWindow(a2, (HWND)a2) )
    {
      v22 = v88;
    }
  }
  else
  {
    v22 = 4;
  }
LABEL_25:
  v26 = v22 | 8;
  if ( !(unsigned int)GetPropW((HWND)a2, L"ITaskList_Deleted") )
  {
    v26 = v22;
  }
  if ( (v26 & 4) == 0 )
  {
    a8 = 0LL;
    ClassicWindowOwner = &a8;
    v29 = 2;
    v100 = 0LL;
    goto LABEL_29;
  }
  ClassicWindowOwner = CClassicWindowManager::GetClassicWindowOwner((__int64)(a1 - 9), &v101, (HWND)a2);
  v28 = 0LL;
  v100 = 0LL;
  v29 = 1;
  if ( &v100 != ClassicWindowOwner )
  {
LABEL_29:
    v28 = *ClassicWindowOwner;
    v100 = *ClassicWindowOwner;
    *ClassicWindowOwner = 0LL;
  }
  if ( (v29 & 2) != 0 )
  {
    v29 &= ~2u;
    if ( a8 )
    {
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)a8 + 16LL))(a8);
    }
  }
  if ( (v29 & 1) != 0 )
  {
    v30 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v30 + 16LL))(v30);
    }
  }
  v107 = 0LL;
  v31 = a1 + 19;
  v102 = 0LL;
  v101 = 0LL;
  while ( v12 < v31[2] )
  {
    v103 = 0LL;
    v32 = *(CClassicWindow ***)(v31[1] + 8 * v12);
    v104 = v32;
    if ( v32 )
    {
      (*((void (__fastcall **)(CClassicWindow **))*v32 + 1))(v32);
    }
    v106 = 0LL;
    v33 = *(__int64 (__fastcall **)(__int64, GUID *, CClassicWindow **))*v32;
    if ( (char *)v33 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
    {
      v34 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
              (__int64)v32,
              &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
              &v106);
    }
    else
    {
      v34 = v33((__int64)v32, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v106);
    }
    if ( v34 >= 0
      && ((v35 = *(bool (__fastcall **)(HWND *, HWND))(*(_QWORD *)v106 + 192LL), v35 != CClassicWindow::IsEqualByHWND)
        ? (v36 = v35((HWND *)v106, (HWND)a2))
        : (v36 = CClassicWindow::IsEqualByHWND((HWND *)v106, (HWND)a2)),
          v36) )
    {
      LODWORD(a8) = 0;
    }
    else
    {
      LODWORD(a8) = -1;
    }
    v37 = v106;
    if ( v106 )
    {
      v106 = 0LL;
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v37 + 16LL))(v37);
    }
    (*((void (__fastcall **)(CClassicWindow **))*v32 + 2))(v32);
    if ( !(_DWORD)a8 )
    {
      v38 = v12;
      v101 = (CClassicWindow *)v12;
      v39 = 0;
      v40 = 0;
      goto LABEL_53;
    }
    ++v12;
    v31 = a1 + 19;
  }
  v38 = (unsigned __int64)v101;
  v40 = -2147319765;
  v39 = 0;
LABEL_53:
  if ( v40 >= 0 )
  {
    v67 = *(CClassicWindow **)(a1[20] + 8 * v38);
    v68 = v107;
    if ( v107 != v67 )
    {
      if ( v67 )
      {
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v67 + 8LL))(v67);
        v68 = v107;
      }
      v107 = v67;
      if ( v68 )
      {
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v68 + 16LL))(v68);
      }
    }
    (*(void (__fastcall **)(_QWORD *, CClassicWindow *))(a1[19] + 16LL))(a1 + 19, v101);
    LOBYTE(v69) = 3;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      v69,
      v70);
    v71 = (*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v107 + 216LL))(v107);
    v75 = WindowStateFromEnsureReasons((unsigned __int8)a7 | v71, v72, v73, v74);
    v39 = (*(__int64 (__fastcall **)(CClassicWindow *, struct IClassicWindow *, __int64, _QWORD))(*(_QWORD *)v107 + 32LL))(
            v107,
            v28,
            a5,
            v75 | (unsigned int)v26);
  }
  else
  {
    LOBYTE(v24) = 3;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      v24,
      v25);
    v44 = WindowStateFromEnsureReasons(a7, v41, v42, v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v107);
    v45 = v44 | v26;
    v107 = 0LL;
    v46 = operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
    v50 = v46;
    if ( v46 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplication>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplication>((__int64)v46);
      *v50 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IClassicWindow>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        v51 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
        if ( (char *)v51 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
        {
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
        }
        else
        {
          v51();
        }
      }
      *v50 = &CClassicWindow::`vftable';
      v50[2] = a2;
      v50[3] = a5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v50 + 3);
      v50[5] = 0LL;
      v50[6] = 0LL;
      v50[7] = 0LL;
      v50[8] = v28;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v50 + 8);
      *((_DWORD *)v50 + 18) = v45;
      *((_DWORD *)v50 + 19) = 0;
      v50[10] = 0LL;
      v50[4] = 0LL;
      v107 = (CClassicWindow *)v50;
      (*(void (__fastcall **)(_QWORD *))(*v50 + 8LL))(v50);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::Release((CClassicWindow *)v50);
    }
    else
    {
      v39 = -2147024882;
    }
  }
  if ( v39 < 0 )
  {
    goto LABEL_147;
  }
  LOBYTE(v48) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
    1u,
    v48,
    v49);
  (*(void (__fastcall **)(CClassicWindow *, _QWORD))(*(_QWORD *)v107 + 200LL))(v107, a7);
  CClassicWindowManager::RecomputeOwnerForDirectOwnees((CClassicWindowManager *)(a1 - 9), v28, v107);
  v52 = v107;
  v53 = *(bool (__fastcall **)(CClassicWindow *))(*(_QWORD *)v107 + 136LL);
  if ( v53 == CClassicWindow::IsTrayWindow ? CClassicWindow::IsTrayWindow(v107) : v53(v107) )
  {
    goto LABEL_67;
  }
  v55 = *(bool (__fastcall **)(CClassicWindow *))(*(_QWORD *)v52 + 160LL);
  v56 = v55 == CClassicWindow::IsOwned ? CClassicWindow::IsOwned(v52) : v55(v52);
  if ( v56
    && (v57 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v52 + 24LL))(v52), IsWindowVisible(v57))
    && (v76 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v52 + 24LL))(v52),
        CApplicationManagerUtility::IsTrayWindowStyleCheck(v76, v77))
    && (v78 = (CApplicationManagerUtility *)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v52 + 24LL))(v52),
        !CApplicationManagerUtility::IsForcedAppWindow(v78, v79))
    && (v80 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v52 + 24LL))(v52),
        (v81 = GetWindow(v80, 4u)) != 0LL)
    && (v82 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v52 + 24LL))(v52), IsWindowEnabled(v82))
    && (v83 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v52 + 24LL))(v52), IsWindowVisible(v83))
    && (!IsWindowVisible(v81) || !IsWindowEnabled(v81)) )
  {
    v84 = (HWND)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v52 + 24LL))(v52);
    v85 = 1;
    while ( v81 )
    {
      Window = GetWindow(v81, 4u);
      if ( IsWindowVisible(v81)
        && CApplicationManagerUtility::IsTrayWindowStyleCheck(v81, v87)
        && (!Window || CApplicationManagerUtility::IsForcedAppWindow((CApplicationManagerUtility *)v81, v87)) )
      {
        goto LABEL_67;
      }
      if ( CApplicationManagerUtility::IsForcedAppWindow((CApplicationManagerUtility *)v81, v87) )
      {
        v85 = 0;
      }
      else if ( v85
             && (GetWindowLongPtrW(v81, -20) & 0x80u) != 0LL
             && ((GetWindowLongPtrW(v84, -20) & 0x10000) == 0 || Window) )
      {
        goto LABEL_67;
      }
      v84 = v81;
      v81 = Window;
    }
    v58 = 1;
  }
  else
  {
LABEL_67:
    v58 = 0;
  }
  if ( v58 )
  {
    (*(void (__fastcall **)(CClassicWindow *, __int64))(*(_QWORD *)v107 + 112LL))(v107, 32LL);
  }
  v39 = (*(__int64 (__fastcall **)(_QWORD *, CClassicWindow **))(a1[14] + 8LL))(a1 + 14, &v107);
  if ( v39 < 0 )
  {
LABEL_147:
    if ( v107 )
    {
      CClassicWindowManager::RemoveApplicationView(v47, (__int64)v107, 0);
    }
  }
  else
  {
    v61 = *(__int64 (**)(void))(*(_QWORD *)v107 + 120LL);
    if ( (char *)v61 == (char *)CClassicWindow::ShouldHaveAppView )
    {
      HaveAppView = CClassicWindow::ShouldHaveAppView(v107, (__int64)CClassicWindow::ShouldHaveAppView, v59, v60);
    }
    else
    {
      HaveAppView = v61();
    }
    if ( HaveAppView )
    {
      v63 = v107;
      if ( v107 )
      {
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v107 + 8LL))(v107);
      }
      v104 = (CClassicWindow **)v63;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v104);
      LODWORD(v105) = a6;
      CIAMGlobals::QueueViewManagementTask__lambda_9cd1b560a470dbb5c6e1d5da28bd3866___(v64, (__int64)&v104);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v104);
      if ( v63 )
      {
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v63 + 16LL))(v63);
      }
    }
  }
  v65 = v107;
  if ( v107 )
  {
    v107 = 0LL;
    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v65 + 16LL))(v65);
  }
  if ( v28 )
  {
    (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return v39 >= 0;
}
