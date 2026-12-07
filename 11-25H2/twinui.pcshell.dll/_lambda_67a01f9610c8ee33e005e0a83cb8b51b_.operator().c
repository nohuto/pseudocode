/*
 * XREFs of _lambda_67a01f9610c8ee33e005e0a83cb8b51b_::operator()
 * Callers:
 *     ?RemoveApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z
 *     wil::details::lambda_call__lambda_67a01f9610c8ee33e005e0a83cb8b51b___::_lambda_call__lambda_67a01f9610c8ee33e005e0a83cb8b51b___
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VNotificationDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall lambda_67a01f9610c8ee33e005e0a83cb8b51b_::operator()(__int64 a1)
{
  _DWORD *result; // rax
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, LPCWSTR *); // rdi
  HKEY v7; // rcx
  int v8; // eax
  LPCWSTR lpSubKey; // [rsp+20h] [rbp-20h] BYREF
  __int64 v10; // [rsp+28h] [rbp-18h]
  __int64 v11; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v13; // [rsp+60h] [rbp+20h] BYREF
  volatile signed __int32 *v14; // [rsp+68h] [rbp+28h] BYREF

  result = *(_DWORD **)a1;
  if ( !**(_DWORD **)a1 )
  {
    v13 = 0LL;
    v3 = **(int (__fastcall *****)(_QWORD, GUID *, __int64 *))(a1 + 8);
    v4 = **v3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( v4(v3, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02, &v13) >= 0 )
    {
      lpSubKey = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v5 = v13;
      v6 = *(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v13 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
      v10 = -1LL;
      v11 = -1LL;
      if ( v6(v5, &lpSubKey) >= 0 )
      {
        GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get((__int64 *)&v14);
        if ( v14 )
        {
          v7 = (HKEY)*((_QWORD *)v14 + 5);
          if ( v7 )
          {
            v8 = RegDeleteKeyW(v7, lpSubKey);
            if ( v8 > 0 )
            {
              v8 = (unsigned __int16)v8 | 0x80070000;
            }
            if ( v8 != -2147024894 && v8 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                73LL,
                (__int64)"pcshell\\twinui\\appviewmanager\\lib\\persistence.cpp",
                (const char *)(unsigned int)v8);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              40LL,
              (__int64)"pcshell\\twinui\\appviewmanager\\lib\\persistence.cpp",
              (const char *)0x80270257LL);
          }
        }
        Microsoft::WRL::ComPtr<NotificationDispatcher>::InternalRelease(&v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSubKey);
    }
    CApplicationViewManager::RaiseApplicationViewChanged(
      (RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 136LL),
      **(CWin32ApplicationView ***)(a1 + 8),
      2u,
      0LL);
    return (_DWORD *)Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  return result;
}
