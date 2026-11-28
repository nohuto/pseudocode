/*
 * XREFs of ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x180138D80
 * Callers:
 *     ?CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ @ 0x18013772C (-CreateAndShowMessageDialog@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z @ 0x18013807C (-CreateAndShowNightsWatchMessageDialog@CActivationErrorPopup@@AEAAJPEBG@Z.c)
 *     ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x180140A90 (-OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CC528 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108BAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x18010DE24 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?GlobalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801368F8 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-GlobalFree@@YAPEAX0@ZU-$integral_cons.c)
 *     ?GetNightsWatchStoreHomepageLinkWithOcid@@YAPEBGJ@Z @ 0x180139CEC (-GetNightsWatchStoreHomepageLinkWithOcid@@YAPEBGJ@Z.c)
 *     ?MakeFileTokenFromPath@@YAJPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180140630 (-MakeFileTokenFromPath@@YAJPEBGAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Intern.c)
 *     ?_Close@CActivationErrorPopup@@AEAAXXZ @ 0x180141E58 (-_Close@CActivationErrorPopup@@AEAAXXZ.c)
 *     ?_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1801423F8 (-_GetErrorMessage@CActivationErrorPopup@@QEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@W.c)
 *     ?reset@?$lambda_call@V_lambda_c39447db1011c03e5cddef0566247460_@@@details@wil@@QEAAXXZ @ 0x180144ACC (-reset@-$lambda_call@V_lambda_c39447db1011c03e5cddef0566247460_@@@details@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CActivationErrorPopup::DoCommand(int **this, int a2, const unsigned __int16 *a3)
{
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  const char *v11; // r9
  __int64 v12; // rdx
  int v14; // eax
  unsigned int LastError; // ebx
  unsigned __int16 *v16; // rax
  const char *v17; // r9
  int ErrorMessage; // eax
  __int64 v19; // rbx
  HGLOBAL v20; // rax
  const char *v21; // r9
  char *v22; // rax
  int v23; // eax
  const char *v24; // r9
  const char *v25; // r9
  const char *v26; // r9
  HANDLE hMem; // [rsp+30h] [rbp-D0h] BYREF
  int v28[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  char v31; // [rsp+51h] [rbp-AFh]
  HANDLE *p_hMem; // [rsp+58h] [rbp-A8h] BYREF
  char v33; // [rsp+60h] [rbp-A0h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v35[112]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  v6 = a2 - 10617;
  if ( !v6 )
    goto LABEL_40;
  v7 = v6 - 3031;
  if ( !v7 )
  {
    *(_QWORD *)v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    ErrorMessage = CActivationErrorPopup::_GetErrorMessage(this, v28);
    LastError = ErrorMessage;
    if ( ErrorMessage < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x147B,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
        (const char *)(unsigned int)ErrorMessage);
      goto LABEL_23;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v28);
    v19 = 2 * v29 + 2;
    v20 = GlobalAlloc(2u, v19);
    hMem = v20;
    if ( v20 )
    {
      v22 = (char *)GlobalLock(v20);
      p_hMem = &hMem;
      v33 = 1;
      v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
              (char **)v28,
              v22,
              v19);
      LastError = v23;
      if ( v23 >= 0 )
      {
        if ( OpenClipboard(0LL) )
        {
          v31 = 1;
          if ( EmptyClipboard() )
          {
            if ( SetClipboardData(0xDu, hMem) )
            {
              wil::details::lambda_call<_lambda_c39447db1011c03e5cddef0566247460_>::reset(&p_hMem);
              hMem = 0LL;
              CloseClipboard();
              wil::details::lambda_call<_lambda_c39447db1011c03e5cddef0566247460_>::reset(&p_hMem);
              wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hMem);
              goto LABEL_24;
            }
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x148D,
                          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                          v26);
            CloseClipboard();
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x148C,
                          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                          v25);
            CloseClipboard();
          }
        }
        else
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x1487,
                        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                        v24);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1486,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v23);
      }
      wil::details::lambda_call<_lambda_c39447db1011c03e5cddef0566247460_>::reset(&p_hMem);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x147E,
                    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                    v21);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hMem);
    goto LABEL_23;
  }
  v8 = v7 - 28;
  if ( !v8 )
  {
LABEL_40:
    *((_DWORD *)this + 14) = 1;
    goto LABEL_41;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    *((_DWORD *)this + 14) = 1;
    pExecInfo.fMask = 256;
    pExecInfo.nShow = 1;
    if ( !a3 )
    {
      pExecInfo.lpFile = (LPCWSTR)L"feedback-hub:?contextid=1271&newfeedback=true&feedbacktype=2";
      if ( !ShellExecuteExW(&pExecInfo) )
      {
        v12 = 5205LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v12,
                 (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                 v11);
      }
      return 0LL;
    }
    *(_QWORD *)v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    if ( (int)MakeFileTokenFromPath(a3, v28) < 0 )
    {
      v16 = L"feedback-hub:?contextid=1271&newfeedback=true&feedbacktype=2";
    }
    else
    {
      v14 = StringCchPrintfW(
              v35,
              107LL,
              L"%ws%ws",
              L"feedback-hub:?contextid=1271&newfeedback=true&feedbacktype=2&files=",
              *(_QWORD *)v28);
      LastError = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x145F,
          (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
          (const char *)(unsigned int)v14);
LABEL_23:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
        return LastError;
      }
      v16 = v35;
    }
    pExecInfo.lpFile = (LPCWSTR)v16;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1467,
                    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
                    v17);
      goto LABEL_23;
    }
LABEL_24:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
    return 0LL;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      *((_DWORD *)this + 14) = 3;
LABEL_41:
      CActivationErrorPopup::_Close((CActivationErrorPopup *)this);
      return 0LL;
    }
    *((_DWORD *)this + 14) = 1;
    pExecInfo.fMask = 256;
    pExecInfo.lpFile = (LPCWSTR)GetNightsWatchStoreHomepageLinkWithOcid(*this[3]);
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      v12 = 5231LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v12,
               (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
               v11);
    }
  }
  else
  {
    *((_DWORD *)this + 14) = 1;
    pExecInfo.fMask = 256;
    pExecInfo.lpFile = (LPCWSTR)*((_QWORD *)this[3] + 7);
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      v12 = 5238LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v12,
               (__int64)"shell\\twinui\\activationerrorpopup\\lib\\activationerrorpopup.cpp",
               v11);
    }
  }
  return 0LL;
}
