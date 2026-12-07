/*
 * XREFs of ?InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z
 * Callers:
 *     ?HandleRecycle@CWin32ApplicationView@@UEAAJXZ
 *     ?RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ
 * Callees:
 *     ??$CloakTypeChange@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAW4APPLICATION_VIEW_CLOAK_TYPE@@@ApplicationViewTraceLogging@ApplicationViewManagement@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAW4APPLICATION_VIEW_CLOAK_TYPE@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetWindow@CClassicWindowExternal@@UEAAPEAUHWND__@@XZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_75666d3f525b2f2bac154c43ea5df633___
 */

__int64 __fastcall CWin32ApplicationView::InitializeCloakType(__int64 a1, int a2)
{
  CClassicWindowExternal *v4; // rcx
  __int64 (*v5)(void); // rax
  __int64 Window; // rax
  int v7; // eax
  unsigned int v8; // ebx
  CClassicWindowExternal *v9; // rcx
  __int64 (*v10)(void); // rax
  HWND v11; // rax
  HWND v13; // rax
  HWND v14; // rax
  LPVOID *v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h]
  __int64 v17; // [rsp+30h] [rbp-30h]
  LPVOID pv[4]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int pvAttribute; // [rsp+80h] [rbp+20h] BYREF

  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  pv[0] = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v4 = *(CClassicWindowExternal **)(a1 + 216);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 24LL);
  if ( (char *)v5 == (char *)CClassicWindowExternal::GetWindow )
  {
    Window = CClassicWindowExternal::GetWindow(v4);
  }
  else
  {
    Window = v5();
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &v15,
         L"W32:%p",
         Window);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      138LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      49LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)v8);
    if ( pv[0] )
    {
      CoTaskMemFree(pv[0]);
    }
    return v8;
  }
  else
  {
    pv[0] = v15;
    if ( !a2 )
    {
      v15 = pv;
      v16 = a1;
      GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_75666d3f525b2f2bac154c43ea5df633___((__int64)&v15);
    }
    pvAttribute = 0;
    v9 = *(CClassicWindowExternal **)(a1 + 216);
    v10 = *(__int64 (**)(void))(*(_QWORD *)v9 + 24LL);
    if ( (char *)v10 == (char *)CClassicWindowExternal::GetWindow )
    {
      v11 = (HWND)CClassicWindowExternal::GetWindow(v9);
    }
    else
    {
      v11 = (HWND)v10();
    }
    if ( DwmGetWindowAttribute(v11, 0xEu, &pvAttribute, 4u) >= 0 && (pvAttribute & 2) != 0 && !*(_DWORD *)(a1 + 264) )
    {
      v13 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 216) + 24LL))(*(_QWORD *)(a1 + 216));
      v14 = GetWindow(v13, 4u);
      if ( !v14 || DwmGetWindowAttribute(v14, 0xEu, &pvAttribute, 4u) < 0 || (pvAttribute & 2) == 0 )
      {
        *(_DWORD *)(a1 + 264) |= 1u;
        ApplicationViewManagement::ApplicationViewTraceLogging::CloakTypeChange<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,enum APPLICATION_VIEW_CLOAK_TYPE &>(
          (const WCHAR **)pv,
          (int *)(a1 + 264));
      }
    }
    if ( pv[0] )
    {
      CoTaskMemFree(pv[0]);
    }
    return 0LL;
  }
}
