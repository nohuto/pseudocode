/*
 * XREFs of ?v_SetCloak@CWin32ApplicationView@@EEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z
 * Callers:
 *     ?SetCloak@CApplicationViewBase@@UEAAJW4APPLICATION_VIEW_CLOAK_TYPE@@H@Z
 * Callees:
 *     ??$CloakTypeChange@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAW4APPLICATION_VIEW_CLOAK_TYPE@@@ApplicationViewTraceLogging@ApplicationViewManagement@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAW4APPLICATION_VIEW_CLOAK_TYPE@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GatherWindows@?$ToolWindowGathererTemplated@VAssociatedWindowWin32Calls@ApplicationViewManagement@@@ApplicationViewManagement@@QEAAJPEAUHWND__@@@Z
 *     ?GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?RemoveAt@?$CTSimpleArray@PEAUUiaPropertyChangedEventArgs@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUUiaPropertyChangedEventArgs@@@@V?$CSimpleArrayStandardCompareHelper@PEAUUiaPropertyChangedEventArgs@@@@V?$CSimpleArrayStandardMergeHelper@PEAUUiaPropertyChangedEventArgs@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCloak@CClassicWindowManager@@UEAAJPEAUHWND__@@HW4_SET_CLOAK_OPTIONS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_807778e6719fb664354e7e91ff2b2b86___
 *     GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_ee3e0a0da20eb1cf2fabc213f82c029b___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CWin32ApplicationView::v_SetCloak(__int64 a1, int a2, int a3)
{
  RTL_SRWLOCK *v6; // r12
  int v7; // esi
  int v8; // edi
  unsigned __int16 *v9; // rcx
  BOOL v10; // r15d
  __int64 v11; // rsi
  HWND v12; // rax
  DWORD WindowThreadProcessId; // r12d
  __int64 i; // rbx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HWND, int, char); // r12
  CClassicWindowExternal *v17; // rcx
  __int64 (*v18)(void); // rax
  HWND Window; // rax
  int v20; // eax
  unsigned int v21; // ebx
  CClassicWindowExternal *v22; // rcx
  __int64 (*v23)(void); // rax
  HWND v24; // rax
  HWND v25; // rbx
  _QWORD *v26; // rbx
  __int64 v27; // r14
  __int64 v28; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  HWND v33; // rax
  int v34; // r14d
  _QWORD v35[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v36; // [rsp+40h] [rbp-20h] BYREF
  __int64 v37; // [rsp+48h] [rbp-18h]
  __int64 v38; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  RTL_SRWLOCK *v40; // [rsp+90h] [rbp+30h] BYREF

  v6 = (RTL_SRWLOCK *)(a1 + 48);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 48));
  v40 = v6;
  v7 = *(_DWORD *)(a1 + 264);
  if ( a3 )
  {
    v8 = a2 | v7;
  }
  else
  {
    v8 = ~a2 & v7;
  }
  *(_DWORD *)(a1 + 264) = v8;
  v9 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  if ( v7 != v8 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
    v37 = -1LL;
    v38 = -1LL;
    if ( (int)CWin32ApplicationView::GetViewId((CWin32ApplicationView *)(a1 + 16), &v36) >= 0 )
    {
      v35[0] = &v36;
      v35[1] = a1;
      GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_807778e6719fb664354e7e91ff2b2b86___((__int64)v35);
      ApplicationViewManagement::ApplicationViewTraceLogging::CloakTypeChange<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,enum APPLICATION_VIEW_CLOAK_TYPE &>(
        (const WCHAR **)&v36,
        (int *)(a1 + 264));
    }
    v9 = v36;
  }
  if ( v9 )
  {
    CoTaskMemFree(v9);
    v36 = 0LL;
  }
  v37 = 0LL;
  v38 = 0LL;
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
  }
  v10 = v8 != 0;
  if ( v10 == (v7 != 0) && v8 )
  {
    return 0LL;
  }
  v40 = 0LL;
  GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_ee3e0a0da20eb1cf2fabc213f82c029b___((__int64 *)&v40);
  if ( !v40 )
  {
    v21 = -2147024884;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      277LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)0x8007000CLL);
    v32 = (__int64)v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    return v21;
  }
  v11 = a1 + 232;
  v12 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 216) + 24LL))(*(_QWORD *)(a1 + 216));
  if ( v8 )
  {
    ApplicationViewManagement::ToolWindowGathererTemplated<ApplicationViewManagement::AssociatedWindowWin32Calls>::GatherWindows(
      (_QWORD *)(a1 + 232),
      v12);
  }
  else
  {
    WindowThreadProcessId = GetWindowThreadProcessId(v12, 0LL);
    if ( WindowThreadProcessId )
    {
      for ( i = *(_QWORD *)(a1 + 240); i; --i )
      {
        if ( GetWindowThreadProcessId(*(HWND *)(*(_QWORD *)v11 + 8 * i - 8), 0LL) != WindowThreadProcessId )
        {
          CTSimpleArray<UiaPropertyChangedEventArgs *,4294967294,CTPolicyCoTaskMem<UiaPropertyChangedEventArgs *>,CSimpleArrayStandardCompareHelper<UiaPropertyChangedEventArgs *>,CSimpleArrayStandardMergeHelper<UiaPropertyChangedEventArgs *>>::RemoveAt(
            (_QWORD *)(a1 + 232),
            i - 1);
        }
      }
    }
  }
  v15 = (__int64)v40;
  v16 = (__int64 (__fastcall *)(__int64, HWND, int, char))*((_QWORD *)v40->Ptr + 3);
  v17 = *(CClassicWindowExternal **)(a1 + 216);
  v18 = *(__int64 (**)(void))(*(_QWORD *)v17 + 24LL);
  if ( (char *)v18 == (char *)CClassicWindowExternal::GetWindow )
  {
    Window = (HWND)CClassicWindowExternal::GetWindow(v17);
  }
  else
  {
    Window = (HWND)v18();
  }
  if ( v16 == CClassicWindowManager::SetCloak )
  {
    v20 = CClassicWindowManager::SetCloak(v15, Window, v10, 1);
  }
  else
  {
    v20 = v16(v15, Window, v8 != 0, 1);
  }
  v21 = v20;
  if ( v20 == -2147024809 )
  {
    if ( !v8 )
    {
      v33 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 216) + 24LL))(*(_QWORD *)(a1 + 216));
      if ( GetWindow(v33, 4u) )
      {
        if ( *(_QWORD *)(a1 + 240) )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            317LL,
            (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
            (const char *)0x80070057LL);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        return 0LL;
      }
    }
    goto LABEL_35;
  }
  if ( v20 >= 0 )
  {
    v22 = *(CClassicWindowExternal **)(a1 + 216);
    v23 = *(__int64 (**)(void))(*(_QWORD *)v22 + 24LL);
    if ( (char *)v23 == (char *)CClassicWindowExternal::GetWindow )
    {
      v24 = (HWND)CClassicWindowExternal::GetWindow(v22);
    }
    else
    {
      v24 = (HWND)v23();
    }
    v25 = GhostWindowFromHungWindow(v24);
    if ( v25 )
    {
      v34 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, HWND, bool, _QWORD))v40->Ptr + 3))(v40, v25, v8 != 0, 0LL);
      if ( (v34 != -2147024809 || v8 || !GetWindow(v25, 4u)) && v34 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          344LL,
          (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
          (const char *)(unsigned int)v34);
      }
    }
    v26 = *(_QWORD **)v11;
    v27 = *(_QWORD *)v11 + 8LL * *(_QWORD *)(v11 + 8);
    while ( v26 != (_QWORD *)v27 )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD, bool, _QWORD))v40->Ptr + 3))(v40, *v26++, v8 != 0, 0LL);
    }
    if ( !v8 )
    {
      if ( *(_QWORD *)v11 )
      {
        CoTaskMemFree(*(LPVOID *)v11);
        *(_QWORD *)v11 = 0LL;
      }
      *(_QWORD *)(v11 + 8) = 0LL;
      *(_QWORD *)(v11 + 24) = 0LL;
    }
    v28 = (__int64)v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    return 0LL;
  }
  if ( v20 != -2147024890 )
  {
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      323LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)v21);
    v30 = (__int64)v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    return v21;
  }
  v31 = (__int64)v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return 2147942406LL;
}
