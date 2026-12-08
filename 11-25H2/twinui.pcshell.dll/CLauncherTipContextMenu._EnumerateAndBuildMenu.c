/*
 * XREFs of ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ
 * Callers:
 *     ?_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z
 * Callees:
 *     ??$_Assign_counted_range@PEAK@?$vector@KV?$allocator@K@std@@@std@@AEAAXPEAK_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBULTCMITEM@CLauncherTipContextMenu@@@?$vector@ULTCMITEM@CLauncherTipContextMenu@@V?$allocator@ULTCMITEM@CLauncherTipContextMenu@@@std@@@std@@AEAAPEAULTCMITEM@CLauncherTipContextMenu@@QEAU23@AEBU23@@Z
 *     ??$_Emplace_reallocate@AEBUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@?$vector@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@V?$allocator@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@@std@@@std@@AEAAPEAUWindowId@WindowManagement@ApplicationModel@Internal@Windows@winrt@@QEAU234567@AEBU234567@@Z
 *     ??$_Emplace_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAI$$QEAI@Z
 *     ??$_InsertAt@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@_K@Z
 *     ??$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ
 *     ??$LauncherTipContextMenuDefaultConsole@_N@LauncherTipContextMenuTelemetry@@SAX$$QEA_N@Z
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CShallowContainerIterator@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61493211@@@details@wil@@QEAA_NXZ
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@_NI@Z
 *     ?_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AddMissingLinksFromDefaultProfile@CLauncherTipContextMenu@@AEAAJXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z
 *     ?Release@?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@AEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?ShouldPowershellReplaceCmd@@YA_NXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     swprintf_s
 */

// Hidden C++ exception states: #wind=16 #try_helpers=1
__int64 __fastcall CLauncherTipContextMenu::_EnumerateAndBuildMenu(CLauncherTipContextMenu *this)
{
  volatile signed __int32 **v2; // rax
  volatile signed __int32 *v3; // rcx
  volatile signed __int32 *v4; // rax
  __int64 v5; // r9
  signed int Error; // esi
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, __int64, __int64 *); // rdi
  IShellItem *v9; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  __int64 v11; // rax
  unsigned int v12; // edi
  char *v13; // r8
  __int64 v14; // rdx
  char *v15; // r8
  __int64 v16; // rdx
  _BYTE *v17; // rax
  _BYTE *v18; // rdx
  unsigned int v19; // edi
  int v20; // eax
  _BYTE *v21; // rdx
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // r9
  int *v25; // rdi
  int *v26; // r15
  int v27; // eax
  void **v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int64 i; // rdi
  volatile signed __int32 *v32; // rbx
  __int64 v33; // r15
  int v34; // r8d
  HMENU PopupMenu; // rax
  UINT_PTR v36; // rdi
  volatile signed __int32 *v37; // rbx
  HMENU v38; // rax
  __int64 v39; // rcx
  unsigned __int8 v41[8]; // [rsp+30h] [rbp-598h] BYREF
  void *v42; // [rsp+38h] [rbp-590h] BYREF
  IShellItem *v43; // [rsp+40h] [rbp-588h] BYREF
  struct IShellItem *ppv; // [rsp+48h] [rbp-580h] BYREF
  IShellItem *psiParent; // [rsp+50h] [rbp-578h] BYREF
  volatile signed __int32 *v46; // [rsp+58h] [rbp-570h] BYREF
  volatile signed __int32 *v47; // [rsp+60h] [rbp-568h] BYREF
  __int64 v48; // [rsp+68h] [rbp-560h] BYREF
  __int64 v49; // [rsp+70h] [rbp-558h] BYREF
  __int64 v50; // [rsp+78h] [rbp-550h]
  __int64 v51; // [rsp+80h] [rbp-548h]
  __int64 v52; // [rsp+90h] [rbp-538h] BYREF
  __int64 v53; // [rsp+98h] [rbp-530h]
  __int64 v54; // [rsp+A0h] [rbp-528h]
  __int128 v55; // [rsp+A8h] [rbp-520h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-510h]
  volatile signed __int32 *v57; // [rsp+C0h] [rbp-508h] BYREF
  LPCWSTR lpNewItem[3]; // [rsp+C8h] [rbp-500h] BYREF
  __int128 v59; // [rsp+E0h] [rbp-4E8h] BYREF
  _SHFILEOPSTRUCTW FileOp; // [rsp+F0h] [rbp-4D8h] BYREF
  void **v61; // [rsp+128h] [rbp-4A0h] BYREF
  _BYTE v62[48]; // [rsp+130h] [rbp-498h] BYREF
  volatile signed __int32 *v63; // [rsp+160h] [rbp-468h]
  _BYTE v64[528]; // [rsp+170h] [rbp-458h] BYREF
  wchar_t Buffer[264]; // [rsp+380h] [rbp-248h] BYREF

  v47 = 0LL;
  v2 = tip2::tip_test<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>::ensure_data(&v47);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v2 + 2), &v59);
  v61 = &tip2::test_watcher<tip2::details::merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest,XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v62,
    (struct wil::details::IFailureCallback *)&v61,
    0LL,
    1);
  v63 = v47;
  if ( v47 )
  {
    _InterlockedIncrement(v47 + 78);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>,wil::err_returncode_policy>(&v47);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 51);
  v4 = v63;
  *((_QWORD *)this + 51) = v63;
  if ( v4 )
  {
    _InterlockedIncrement(v4 + 78);
  }
  if ( v3 )
  {
    tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>::Release(v3);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>::~test_watcher<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>((__int64)&v61);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::GetImpl'::`2'::impl,
    1u,
    3u,
    v5);
  *((_BYTE *)this + 345) = 0;
  if ( (char *)this + 346 <= (char *)this + 349 )
  {
    memset_0((char *)this + 346, 0, (char *)this + 349 >= (char *)this + 346 ? 3 : 0);
  }
  psiParent = 0LL;
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&psiParent);
  Error = SHGetKnownFolderItem(
            &FOLDERID_LocalAppData,
            KF_FLAG_DEFAULT,
            0LL,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&psiParent);
  if ( Error >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
    Error = SHCreateItemFromRelativeName(
              psiParent,
              L"Microsoft\\Windows\\WinX",
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&ppv);
    if ( Error == -2147024894 )
    {
      v43 = 0LL;
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v43);
      Error = SHGetKnownFolderItem(
                &FOLDERID_UserProfiles,
                KF_FLAG_DEFAULT,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v43);
      if ( Error >= 0 )
      {
        v42 = 0LL;
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v42);
        Error = SHCreateItemFromRelativeName(
                  v43,
                  L"Default\\AppData\\Local\\Microsoft\\Windows\\WinX",
                  0LL,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &v42);
        if ( Error >= 0 )
        {
          v49 = 0LL;
          v50 = 0LL;
          v51 = 0LL;
          v7 = v42;
          v8 = *(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v42 + 40LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
          v50 = -1LL;
          v51 = -1LL;
          Error = v8(v7, 2147844096LL, &v49);
          if ( Error >= 0 )
          {
            memset_0(v64, 0, 0x208uLL);
            if ( (unsigned int)_o_wcscpy_s((__int64)v64, 260LL, v49) )
            {
              Error = -2147467259;
            }
            else
            {
              v52 = 0LL;
              v53 = 0LL;
              v54 = 0LL;
              v9 = psiParent;
              GetDisplayName = psiParent->lpVtbl->GetDisplayName;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
              v53 = -1LL;
              v54 = -1LL;
              Error = ((__int64 (__fastcall *)(IShellItem *, __int64, __int64 *))GetDisplayName)(v9, 2147844096LL, &v52);
              if ( Error >= 0 )
              {
                memset_0(Buffer, 0, 0x208uLL);
                if ( swprintf_s(Buffer, 0x104uLL, L"%s\\%s", v52, L"Microsoft\\Windows\\WinX") <= 0
                  || (*(_OWORD *)&FileOp.hwnd = 0LL,
                      memset(&FileOp.fFlags, 0, 24),
                      FileOp.wFunc = 2,
                      FileOp.pFrom = (PCZZWSTR)v64,
                      FileOp.pTo = Buffer,
                      FileOp.fFlags = 2564,
                      SHFileOperationW(&FileOp)) )
                {
                  Error = -2147467259;
                }
                else
                {
                  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
                  Error = SHCreateItemFromRelativeName(
                            psiParent,
                            L"Microsoft\\Windows\\WinX",
                            0LL,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&ppv);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
        }
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v42);
      }
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v43);
    }
    v11 = *((_QWORD *)this + 45);
    if ( v11 != *((_QWORD *)this + 46) )
    {
      *((_QWORD *)this + 46) = v11;
    }
    v12 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61493211>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61493211>::GetImpl'::`2'::impl) )
    {
      while ( v12 < 0x11 )
      {
        v13 = (char *)&CLauncherTipContextMenu::c_rgItemMap + 12 * v12;
        v14 = *((_QWORD *)this + 46);
        if ( v14 == *((_QWORD *)this + 47) )
        {
          std::vector<CLauncherTipContextMenu::LTCMITEM>::_Emplace_reallocate<CLauncherTipContextMenu::LTCMITEM const &>(
            (const void **)this + 45,
            (_BYTE *)v14,
            (__int64)v13);
        }
        else
        {
          *(_QWORD *)v14 = *(_QWORD *)v13;
          *(_DWORD *)(v14 + 8) = *((_DWORD *)v13 + 2);
          *((_QWORD *)this + 46) += 12LL;
        }
        ++v12;
      }
    }
    else
    {
      while ( v12 < 0x11 )
      {
        v15 = (char *)&CLauncherTipContextMenu::c_rgItemMapOld + 12 * v12;
        v16 = *((_QWORD *)this + 46);
        if ( v16 == *((_QWORD *)this + 47) )
        {
          std::vector<CLauncherTipContextMenu::LTCMITEM>::_Emplace_reallocate<CLauncherTipContextMenu::LTCMITEM const &>(
            (const void **)this + 45,
            (_BYTE *)v16,
            (__int64)v15);
        }
        else
        {
          *(_QWORD *)v16 = *(_QWORD *)v15;
          *(_DWORD *)(v16 + 8) = *((_DWORD *)v15 + 2);
          *((_QWORD *)this + 46) += 12LL;
        }
        ++v12;
      }
    }
    v17 = (_BYTE *)*((_QWORD *)this + 48);
    v18 = (_BYTE *)*((_QWORD *)this + 49);
    if ( v17 != v18 )
    {
      *((_QWORD *)this + 49) = v17;
      v18 = v17;
    }
    LODWORD(v42) = 0;
    if ( v18 == *((_BYTE **)this + 50) )
    {
      std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((const void **)this + 48, v18, &v42);
    }
    else
    {
      *(_DWORD *)v18 = 0;
      *((_QWORD *)this + 49) += 4LL;
    }
    v19 = 0;
    if ( Error >= 0 )
    {
      CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)&v49, ppv, 32);
      Error = v49;
      if ( (int)v49 >= 0 )
      {
        v43 = 0LL;
        while ( Error >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
          if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)&v49, (struct IShellItem2 **)&v43) )
          {
            break;
          }
          if ( *((_QWORD *)this + 23) )
          {
            CLauncherTipContextMenu::_AddSeparator(this);
            v20 = *((_DWORD *)this + 46);
            LODWORD(v42) = v20;
            v21 = (_BYTE *)*((_QWORD *)this + 49);
            if ( v21 == *((_BYTE **)this + 50) )
            {
              std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((const void **)this + 48, v21, &v42);
            }
            else
            {
              *(_DWORD *)v21 = v20;
              *((_QWORD *)this + 49) += 4LL;
            }
            ++v19;
          }
          Error = CLauncherTipContextMenu::_AddFolderLinksToCommands(this, (struct IShellItem2 *)v43, 0, v19);
          if ( Error >= 0 )
          {
            Error = *((_BYTE *)this + 322) != 0 ? 0x80004004 : 0;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
      }
      CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)&v49);
    }
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&ppv);
    if ( Error >= 0 )
    {
      CLauncherTipContextMenu::AddMissingLinksFromDefaultProfile((volatile signed __int32 **)this);
    }
  }
  v22 = *((_QWORD *)this + 45);
  v23 = *((_QWORD *)this + 46);
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>::operator->(
                (volatile signed __int32 **)this + 51,
                &v57)
  + 273) = v22 == v23;
  tip2::test_data_control<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>::~test_data_control<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>(&v57);
  v25 = (int *)*((_QWORD *)this + 45);
  v26 = (int *)*((_QWORD *)this + 46);
  if ( v25 != v26 )
  {
    v55 = 0LL;
    v56 = 0LL;
    while ( v25 != v26 )
    {
      v27 = *v25;
      LODWORD(v42) = *v25;
      if ( *((_QWORD *)&v55 + 1) == v56 )
      {
        std::vector<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId>::_Emplace_reallocate<winrt::Windows::Internal::ApplicationModel::WindowManagement::WindowId const &>(
          (const void **)&v55,
          *((_BYTE **)&v55 + 1),
          &v42);
      }
      else
      {
        **((_DWORD **)&v55 + 1) = v27;
        *((_QWORD *)&v55 + 1) += 4LL;
      }
      v25 += 3;
    }
    v28 = (void **)(*tip2::tip_test<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>::operator->(
                       (volatile signed __int32 **)this + 51,
                       &v46)
                  + 70);
    if ( v28 != (void **)&v55 )
    {
      std::vector<unsigned long>::_Assign_counted_range<unsigned long *>(
        v28,
        (char *)v55,
        (__int64)(*((_QWORD *)&v55 + 1) - v55) >> 2);
    }
    tip2::test_data_control<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>::~test_data_control<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>(&v46);
    if ( (_QWORD)v55 )
    {
      std::_Deallocate<16,0>((void *)v55, (const struct std::nothrow_t *)((v56 - v55) & 0xFFFFFFFFFFFFFFFCuLL));
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::GetImpl'::`2'::impl,
    1u,
    3u,
    v24);
  v29 = *((_QWORD *)this + 45);
  if ( v29 != *((_QWORD *)this + 46) )
  {
    *((_QWORD *)this + 46) = v29;
  }
  v30 = *((_QWORD *)this + 48);
  if ( v30 != *((_QWORD *)this + 49) )
  {
    *((_QWORD *)this + 49) = v30;
  }
  for ( i = 0LL; i < *((_QWORD *)this + 23); ++i )
  {
    v46 = *(volatile signed __int32 **)(*((_QWORD *)this + 22) + 8 * i);
    v32 = v46;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v46);
    if ( (v32[28] & 0x100) != 0 )
    {
      CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipMenuCommand,>(&v48);
      v33 = v48;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (LPVOID *)(v48 + 88),
        *((_QWORD *)v32 + 11),
        0xFFFFFFFFFFFFFFFFuLL);
      v34 = v32[28] & 1;
      *(_DWORD *)(v33 + 112) = v34 | 0xA02;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        (LPVOID *)(v33 + 16),
        (HMODULE)&_ImageBase,
        v34 + 10960);
      CTSimpleArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IVirtualDesktop>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IVirtualDesktop>>>::_InsertAt<Microsoft::WRL::ComPtr<IVirtualDesktop> const &>(
        (_QWORD *)this + 22,
        &v48,
        i++);
      v48 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
  }
  if ( Error >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    *((_QWORD *)this + 41) = PopupMenu;
    if ( PopupMenu )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        goto LABEL_93;
      }
    }
    v36 = *((_QWORD *)this + 23);
    if ( v36 )
    {
      do
      {
        v46 = *(volatile signed __int32 **)(*((_QWORD *)this + 22) + 8 * v36 - 8);
        v37 = v46;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v46);
        AppendMenuW(*((HMENU *)this + 41), *((_BYTE *)v37 + 8) != 0 ? 0x800 : 0, v36, *((LPCWSTR *)v37 + 2));
        if ( v36 == 2 )
        {
          v38 = CreatePopupMenu();
          *((_QWORD *)this + 42) = v38;
          if ( v38 || (Error = ResultFromKnownLastError(), Error >= 0) )
          {
            memset(lpNewItem, 0, sizeof(lpNewItem));
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (LPVOID *)lpNewItem,
                      (HMODULE)&_ImageBase,
                      0x2AB2u);
            if ( Error >= 0 )
            {
              AppendMenuW(*((HMENU *)this + 41), 0x10u, *((unsigned int *)this + 84), lpNewItem[0]);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpNewItem);
          }
        }
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
        --v36;
      }
      while ( v36 );
      if ( ShouldPowershellReplaceCmd() )
      {
        v41[0] = *((_BYTE *)this + 345) == 0;
        LauncherTipContextMenuTelemetry::LauncherTipContextMenuDefaultConsole<bool>(v41);
      }
    }
  }
LABEL_93:
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>::operator->(
                 (volatile signed __int32 **)this + 51,
                 (volatile signed __int32 **)&v59)
  + 76) = Error;
  tip2::test_data_control<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>::~test_data_control<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>((volatile signed __int32 **)&v59);
  v39 = *((_QWORD *)this + 51);
  if ( v39 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock(v39 + 8);
  }
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&psiParent);
  return (unsigned int)Error;
}
