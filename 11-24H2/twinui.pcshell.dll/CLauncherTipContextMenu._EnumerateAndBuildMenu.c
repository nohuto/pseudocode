/*
 * XREFs of ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ
 * Callers:
 *     ?_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AEAAX_N_J@Z
 * Callees:
 *     ??$_Assign_counted_range@PEAK@?$vector@KV?$allocator@K@std@@@std@@AEAAXPEAK_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBULTCMITEM@CLauncherTipContextMenu@@@?$vector@ULTCMITEM@CLauncherTipContextMenu@@V?$allocator@ULTCMITEM@CLauncherTipContextMenu@@@std@@@std@@AEAAPEAULTCMITEM@CLauncherTipContextMenu@@QEAU23@AEBU23@@Z
 *     ??$_Emplace_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAI$$QEAI@Z
 *     ??$_InsertAt@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@_K@Z
 *     ??$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ
 *     ??$LauncherTipContextMenuDefaultConsole@_N@LauncherTipContextMenuTelemetry@@SAX$$QEA_N@Z
 *     ??$start_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CShallowContainerIterator@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@@1@XZ
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@_NI@Z
 *     ?_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AddMissingLinksFromDefaultProfile@CLauncherTipContextMenu@@AEAAJXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z
 *     ?Release@?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@AEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_WinXMenuEnumerationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?ShouldPowershellReplaceCmd@@YA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CLauncherTipContextMenu::LTCMITEM______std::back_insert_iterator_std::vector_unsigned_long_std::allocator_unsigned_long_______lambda_d78cea801e174b4d7e0aca6d1c25d446___
 *     swprintf_s
 */

// Hidden C++ exception states: #wind=17 #try_helpers=1
__int64 __fastcall CLauncherTipContextMenu::_EnumerateAndBuildMenu(CLauncherTipContextMenu *this)
{
  volatile signed __int32 **v2; // r12
  volatile signed __int32 *v3; // rcx
  volatile signed __int32 *v4; // rax
  __int64 v5; // r9
  signed int Error; // edi
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, __int64, __int64 *); // rdi
  IShellItem *v9; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  __int64 v11; // rax
  unsigned int i; // r14d
  char *v13; // r8
  __int64 v14; // rdx
  _BYTE *v15; // rax
  _BYTE *v16; // rdx
  unsigned int v17; // r14d
  int v18; // eax
  _BYTE *v19; // rdx
  bool v20; // r15
  volatile signed __int32 *v21; // r14
  __int64 v22; // r9
  int *v23; // rdx
  int *v24; // r8
  void **v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned __int64 j; // r14
  __int64 v29; // rbx
  __int64 v30; // r15
  int v31; // r8d
  HMENU PopupMenu; // rax
  UINT_PTR v33; // r14
  __int64 v34; // rbx
  HMENU v35; // rax
  volatile signed __int32 *v36; // r14
  __int64 v37; // rcx
  IShellItem *v38; // rcx
  void **ppv; // [rsp+20h] [rbp-5C8h]
  unsigned __int8 v41[4]; // [rsp+30h] [rbp-5B8h] BYREF
  int v42; // [rsp+34h] [rbp-5B4h] BYREF
  IShellItem *psiParent; // [rsp+38h] [rbp-5B0h] BYREF
  struct IShellItem *v44; // [rsp+40h] [rbp-5A8h] BYREF
  void *v45; // [rsp+48h] [rbp-5A0h] BYREF
  IShellItem *v46; // [rsp+50h] [rbp-598h] BYREF
  struct IShellItem2 *v47; // [rsp+58h] [rbp-590h] BYREF
  int v48; // [rsp+60h] [rbp-588h] BYREF
  __int64 v49; // [rsp+68h] [rbp-580h] BYREF
  volatile signed __int32 *v50; // [rsp+70h] [rbp-578h] BYREF
  volatile signed __int32 *v51; // [rsp+78h] [rbp-570h] BYREF
  __int64 v52; // [rsp+80h] [rbp-568h] BYREF
  __int64 v53; // [rsp+88h] [rbp-560h]
  __int64 v54; // [rsp+90h] [rbp-558h]
  __int64 v55; // [rsp+98h] [rbp-550h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-548h]
  __int64 v57; // [rsp+A8h] [rbp-540h]
  __int128 v58; // [rsp+B0h] [rbp-538h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-528h]
  volatile signed __int32 *v60; // [rsp+C8h] [rbp-520h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-518h] BYREF
  LPCWSTR lpNewItem[3]; // [rsp+D8h] [rbp-510h] BYREF
  _SHFILEOPSTRUCTW FileOp; // [rsp+F0h] [rbp-4F8h] BYREF
  __int64 v64; // [rsp+128h] [rbp-4C0h] BYREF
  _DWORD v65[8]; // [rsp+130h] [rbp-4B8h] BYREF
  _BYTE v66[8]; // [rsp+150h] [rbp-498h] BYREF
  _BYTE v67[48]; // [rsp+158h] [rbp-490h] BYREF
  volatile signed __int32 *v68; // [rsp+188h] [rbp-460h] BYREF
  _BYTE v69[528]; // [rsp+190h] [rbp-458h] BYREF
  wchar_t Buffer[264]; // [rsp+3A0h] [rbp-248h] BYREF

  v2 = (volatile signed __int32 **)((char *)this + 408);
  v3 = (volatile signed __int32 *)*((_QWORD *)tip2::start_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>>((struct wil::details::IFailureCallback *)v66)
                                  + 7);
  v4 = *v2;
  *v2 = v3;
  if ( v3 )
  {
    _InterlockedIncrement(v3 + 78);
  }
  if ( v4 )
  {
    tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>::Release(v4);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>,wil::err_returncode_policy>(&v68);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v67);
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
    v44 = 0LL;
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v44);
    Error = SHCreateItemFromRelativeName(
              psiParent,
              L"Microsoft\\Windows\\WinX",
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&v44);
    if ( Error == -2147024894 )
    {
      v46 = 0LL;
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v46);
      Error = SHGetKnownFolderItem(
                &FOLDERID_UserProfiles,
                KF_FLAG_DEFAULT,
                0LL,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v46);
      if ( Error >= 0 )
      {
        v45 = 0LL;
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v45);
        Error = SHCreateItemFromRelativeName(
                  v46,
                  L"Default\\AppData\\Local\\Microsoft\\Windows\\WinX",
                  0LL,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  &v45);
        if ( Error >= 0 )
        {
          v55 = 0LL;
          v56 = 0LL;
          v57 = 0LL;
          v7 = v45;
          v8 = *(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v45 + 40LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
          v56 = -1LL;
          v57 = -1LL;
          Error = v8(v7, 2147844096LL, &v55);
          if ( Error >= 0 )
          {
            memset_0(v69, 0, 0x208uLL);
            if ( (unsigned int)_o_wcscpy_s((__int64)v69, 260LL, v55) )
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
                ppv = (void **)L"Microsoft\\Windows\\WinX";
                if ( swprintf_s(Buffer, 0x104uLL, L"%s\\%s", v52) <= 0
                  || (*(_OWORD *)&FileOp.hwnd = 0LL,
                      memset(&FileOp.fFlags, 0, 24),
                      FileOp.wFunc = 2,
                      FileOp.pFrom = (PCZZWSTR)v69,
                      FileOp.pTo = Buffer,
                      FileOp.fFlags = 2564,
                      SHFileOperationW(&FileOp)) )
                {
                  Error = -2147467259;
                }
                else
                {
                  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v44);
                  Error = SHCreateItemFromRelativeName(
                            psiParent,
                            L"Microsoft\\Windows\\WinX",
                            0LL,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&v44);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v55);
        }
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v45);
      }
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v46);
    }
    v11 = *((_QWORD *)this + 45);
    if ( v11 != *((_QWORD *)this + 46) )
    {
      *((_QWORD *)this + 46) = v11;
    }
    for ( i = 0; i < 0x11; ++i )
    {
      v13 = (char *)&CLauncherTipContextMenu::c_rgItemMap + 12 * i;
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
    }
    v15 = (_BYTE *)*((_QWORD *)this + 48);
    v16 = (_BYTE *)*((_QWORD *)this + 49);
    if ( v15 != v16 )
    {
      *((_QWORD *)this + 49) = v15;
      v16 = v15;
    }
    v48 = 0;
    if ( v16 == *((_BYTE **)this + 50) )
    {
      std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((const void **)this + 48, v16, &v48);
    }
    else
    {
      *(_DWORD *)v16 = 0;
      *((_QWORD *)this + 49) += 4LL;
    }
    v17 = 0;
    if ( Error >= 0 )
    {
      CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)v65, v44, 32);
      Error = v65[0];
      if ( v65[0] >= 0 )
      {
        v47 = 0LL;
        while ( Error >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
          if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)v65, &v47) )
          {
            break;
          }
          if ( *((_QWORD *)this + 23) )
          {
            CLauncherTipContextMenu::_AddSeparator(this);
            v18 = *((_DWORD *)this + 46);
            v42 = v18;
            v19 = (_BYTE *)*((_QWORD *)this + 49);
            if ( v19 == *((_BYTE **)this + 50) )
            {
              std::vector<unsigned int>::_Emplace_reallocate<unsigned int>((const void **)this + 48, v19, &v42);
            }
            else
            {
              *(_DWORD *)v19 = v18;
              *((_QWORD *)this + 49) += 4LL;
            }
            ++v17;
          }
          Error = CLauncherTipContextMenu::_AddFolderLinksToCommands(this, v47, 0, v17);
          if ( Error >= 0 )
          {
            Error = *((_BYTE *)this + 322) != 0 ? 0x80004004 : 0;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      }
      CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)v65);
    }
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v44);
    if ( Error >= 0 )
    {
      CLauncherTipContextMenu::AddMissingLinksFromDefaultProfile((volatile signed __int32 **)this);
    }
  }
  v20 = *((_QWORD *)this + 45) == *((_QWORD *)this + 46);
  v21 = *tip2::tip_test<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>::ensure_data((volatile signed __int32 **)this + 51);
  v50 = v21;
  if ( v21 )
  {
    _InterlockedIncrement(v21 + 78);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v21 + 2));
  *((_BYTE *)v21 + 273) = v20;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v21 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>,wil::err_returncode_policy>::reset(&v50);
  wil::com_ptr_t<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>,wil::err_returncode_policy>(&v50);
  v23 = (int *)*((_QWORD *)this + 45);
  v24 = (int *)*((_QWORD *)this + 46);
  if ( v23 != v24 )
  {
    v58 = 0LL;
    v59 = 0LL;
    std::transform_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_CLauncherTipContextMenu::LTCMITEM______std::back_insert_iterator_std::vector_unsigned_long_std::allocator_unsigned_long_______lambda_d78cea801e174b4d7e0aca6d1c25d446___(
      &v64,
      v23,
      v24,
      (__int64)&v58,
      (int)ppv);
    v25 = (void **)(*tip2::tip_test<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>::operator->(
                       (volatile signed __int32 **)this + 51,
                       &v60)
                  + 70);
    if ( v25 != (void **)&v58 )
    {
      std::vector<unsigned long>::_Assign_counted_range<unsigned long *>(
        v25,
        (char *)v58,
        (__int64)(*((_QWORD *)&v58 + 1) - v58) >> 2);
    }
    tip2::test_data_control<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>::~test_data_control<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>(&v60);
    if ( (_QWORD)v58 )
    {
      std::_Deallocate<16,0>((void *)v58, (const struct std::nothrow_t *)((v59 - v58) & 0xFFFFFFFFFFFFFFFCuLL));
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WinXReplaceTerminalWithPowerShell_37536857>::GetImpl'::`2'::impl,
    1u,
    3u,
    v22);
  v26 = *((_QWORD *)this + 45);
  if ( v26 != *((_QWORD *)this + 46) )
  {
    *((_QWORD *)this + 46) = v26;
  }
  v27 = *((_QWORD *)this + 48);
  if ( v27 != *((_QWORD *)this + 49) )
  {
    *((_QWORD *)this + 49) = v27;
  }
  for ( j = 0LL; j < *((_QWORD *)this + 23); ++j )
  {
    v61 = *(_QWORD *)(*((_QWORD *)this + 22) + 8 * j);
    v29 = v61;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v61);
    if ( (*(_DWORD *)(v29 + 112) & 0x100) != 0 )
    {
      CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipMenuCommand,>(&v49);
      v30 = v49;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (LPVOID *)(v49 + 88),
        *(_QWORD *)(v29 + 88),
        0xFFFFFFFFFFFFFFFFuLL);
      v31 = *(_DWORD *)(v29 + 112) & 1;
      *(_DWORD *)(v30 + 112) = v31 | 0xA02;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        (LPVOID *)(v30 + 16),
        (HMODULE)&_ImageBase,
        v31 + 10960);
      CTSimpleArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IVirtualDesktop>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IVirtualDesktop>>>::_InsertAt<Microsoft::WRL::ComPtr<IVirtualDesktop> const &>(
        (_QWORD *)this + 22,
        &v49,
        j++);
      v49 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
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
        goto LABEL_84;
      }
    }
    v33 = *((_QWORD *)this + 23);
    if ( v33 )
    {
      do
      {
        v34 = *(_QWORD *)(*((_QWORD *)this + 22) + 8 * v33 - 8);
        if ( v34 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v34 + 8LL))(*(_QWORD *)(*((_QWORD *)this + 22) + 8 * v33 - 8));
        }
        AppendMenuW(*((HMENU *)this + 41), *(_BYTE *)(v34 + 8) != 0 ? 0x800 : 0, v33, *(LPCWSTR *)(v34 + 16));
        if ( v33 == 2 )
        {
          v35 = CreatePopupMenu();
          *((_QWORD *)this + 42) = v35;
          if ( v35 || (Error = ResultFromKnownLastError(), Error >= 0) )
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
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
        --v33;
      }
      while ( v33 );
      if ( ShouldPowershellReplaceCmd() )
      {
        v41[0] = *((_BYTE *)this + 345) == 0;
        LauncherTipContextMenuTelemetry::LauncherTipContextMenuDefaultConsole<bool>(v41);
      }
    }
  }
LABEL_84:
  v36 = *tip2::tip_test<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>>::ensure_data((volatile signed __int32 **)this + 51);
  v51 = v36;
  if ( v36 )
  {
    _InterlockedIncrement(v36 + 78);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v36 + 2));
  *((_DWORD *)v36 + 76) = Error;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v36 + 2));
  wil::com_ptr_t<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>,wil::err_returncode_policy>::reset(&v51);
  wil::com_ptr_t<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_WinXMenuEnumerationTest,_tip_WinXMenuEnumerationTest>,wil::err_returncode_policy>(&v51);
  v37 = *((_QWORD *)this + 51);
  if ( v37 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock(v37 + 8);
  }
  v38 = psiParent;
  if ( psiParent )
  {
    psiParent = 0LL;
    ((void (__fastcall *)(IShellItem *))v38->lpVtbl->Release)(v38);
  }
  return (unsigned int)Error;
}
