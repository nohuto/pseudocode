/*
 * XREFs of ?ViewAddedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 *     ?PinViewInternal@VirtualPinnedAppsHandler@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualPinnedAppsHandler::ViewAddedInternal(
        VirtualPinnedAppsHandler *this,
        struct IApplicationView *a2)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(CWin32ApplicationView *, unsigned __int16 **); // rax
  int AppUserModelId; // eax
  unsigned int v7; // edi
  const WCHAR *v8; // r15
  __int64 v9; // r14
  __int64 i; // rdi
  const WCHAR *v11; // rcx
  int v13; // eax
  int v14; // edi
  LPCWCH lpString2[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0;
  lpString2[0] = 0LL;
  v5 = *(__int64 (__fastcall **)(CWin32ApplicationView *, unsigned __int16 **))(*(_QWORD *)a2 + 136LL);
  lpString2[1] = (LPCWCH)-1LL;
  lpString2[2] = (LPCWCH)-1LL;
  if ( v5 == CWin32ApplicationView::GetAppUserModelId )
  {
    AppUserModelId = CWin32ApplicationView::GetAppUserModelId(a2, (unsigned __int16 **)lpString2);
  }
  else
  {
    AppUserModelId = v5(a2, (unsigned __int16 **)lpString2);
  }
  v7 = AppUserModelId;
  if ( AppUserModelId == -2147023728 )
  {
LABEL_20:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpString2);
    return v4;
  }
  else if ( AppUserModelId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      288LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
      (const char *)(unsigned int)AppUserModelId);
    if ( lpString2[0] )
    {
      CoTaskMemFree((LPVOID)lpString2[0]);
    }
    return v7;
  }
  else
  {
    v8 = lpString2[0];
    v9 = *((_QWORD *)this + 12);
    for ( i = *((_QWORD *)this + 11); i != v9; i += 32LL )
    {
      v11 = (const WCHAR *)i;
      if ( *(_QWORD *)(i + 24) > 7uLL )
      {
        v11 = *(const WCHAR **)i;
      }
      if ( CompareStringOrdinal(v11, -1, v8, -1, 1) == 2 )
      {
        v13 = VirtualPinnedAppsHandler::PinViewInternal(this, a2);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            292LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
            (const char *)(unsigned int)v13);
          v4 = v14;
          goto LABEL_20;
        }
        break;
      }
    }
    if ( lpString2[0] )
    {
      CoTaskMemFree((LPVOID)lpString2[0]);
    }
    return 0LL;
  }
}
