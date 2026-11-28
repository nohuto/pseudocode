/*
 * XREFs of ?_InvokeInternal@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJXZ @ 0x1800472D4
 * Callers:
 *     ?DoGenericAsyncWork@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAXXZ @ 0x180033C30 (-DoGenericAsyncWork@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAU.c)
 *     ?Invoke@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x18003F240 (-Invoke@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z @ 0x18001F940 (--0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z.c)
 *     ??1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ @ 0x180020144 (--1CAutoWinRtInit@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$As@UICoreWindowInterop@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoreWindowInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x180025C08 (--$As@UICoreWindowInterop@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::_InvokeInternal(
        __int64 *a1)
{
  int v2; // edi
  const char *v3; // r9
  __int64 result; // rax
  DWORD pdwDefaultLayout; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+24h] [rbp-44h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-40h] BYREF
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  SystemSettings::DataModel::CAutoWinRtInit::CAutoWinRtInit((__int64)v9, *((_DWORD *)a1 + 50));
  try
  {
    if ( a1[26] )
    {
      v8 = 0LL;
      v2 = Microsoft::WRL::ComPtr<IInspectable>::As<ICoreWindowInterop>(
             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 26,
             &v8);
      if ( v2 >= 0 )
      {
        hWnd = 0LL;
        v2 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v8 + 24LL))(v8, &hWnd);
        if ( v2 >= 0 )
        {
          Rect = 0LL;
          if ( GetWindowRect(hWnd, &Rect) )
          {
            pdwDefaultLayout = 0;
            GetProcessDefaultLayout(&pdwDefaultLayout);
            if ( pdwDefaultLayout == 1 )
            {
              v6 = 0;
              if ( (int)GetScaleFactorForWindow(0LL, &v6) >= 0 )
                *((float *)a1 + 46) = (float)((float)(100 * Rect.right / v6)
                                            - (float)(*((float *)a1 + 48) + *((float *)a1 + 46)))
                                    - (float)(100 * Rect.left / v6);
            }
          }
          v2 = (*(__int64 (__fastcall **)(__int64 *, HWND))(*a1 + 208))(a1, hWnd);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    }
    else
    {
      v2 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 208))(a1, 0LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 26);
    SystemSettings::DataModel::CAutoWinRtInit::~CAutoWinRtInit((SystemSettings::DataModel::CAutoWinRtInit *)v9);
    result = (unsigned int)v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84E,
                           (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v3);
  }
  return result;
}
