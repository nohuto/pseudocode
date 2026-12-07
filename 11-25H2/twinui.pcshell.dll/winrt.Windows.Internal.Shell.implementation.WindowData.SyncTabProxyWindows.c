/*
 * XREFs of ?SyncTabProxyWindows@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 * Callers:
 *     ?SyncWindowTabDataModel@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAA_KW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 * Callees:
 *     ?at@?$deque@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@QEAAAEAUguid@winrt@@_K@Z
 *     ?at@?$unordered_map@Uguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@5@V?$allocator@U?$pair@$$CBUguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@@std@@@5@@std@@QEAAAEAU?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEBUguid@4@@Z
 *     ?HideFromAltTab@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAX_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowData::SyncTabProxyWindows(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v4; // rsi
  int v6; // edx
  unsigned __int64 v7; // rbx
  __int64 **v8; // r14
  _QWORD *v9; // rax
  winrt::Windows::Internal::Shell::implementation::TabProxyWindow **v10; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  _QWORD *v13; // r8
  __int64 v14; // rdx
  unsigned __int64 i; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rax
  _QWORD *v19; // r9
  __int64 v20; // rcx
  winrt::Windows::Internal::Shell::implementation::TabProxyWindow **v21; // rax
  int v22; // edx
  int pExceptionObject; // [rsp+48h] [rbp+10h] BYREF

  v4 = a3;
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( v6 )
    {
      goto LABEL_32;
    }
    goto LABEL_3;
  }
  LOBYTE(a3) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v7 = *(_QWORD *)(a1 + 184);
LABEL_4:
  if ( v4 < v7 )
  {
    v7 = v4;
  }
LABEL_6:
  if ( *(_QWORD *)(a1 + 40) )
  {
    v21 = (winrt::Windows::Internal::Shell::implementation::TabProxyWindow **)std::unordered_map<winrt::guid,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>>::at(
                                                                                (_QWORD *)(a1 + 24),
                                                                                *(_QWORD **)(*(_QWORD *)(a1 + 160)
                                                                                           + 8
                                                                                           * (*(_QWORD *)(a1 + 176) & (*(_QWORD *)(a1 + 168) - 1LL))));
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::HideFromAltTab(*v21, 1);
  }
  v8 = (__int64 **)(a1 + 152);
  v4 = 1LL;
  if ( v7 > 1 )
  {
    do
    {
      v9 = (_QWORD *)std::deque<winrt::guid>::at((__int64 **)(a1 + 152), v4);
      v10 = (winrt::Windows::Internal::Shell::implementation::TabProxyWindow **)std::unordered_map<winrt::guid,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>>::at(
                                                                                  (_QWORD *)(a1 + 24),
                                                                                  v9);
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::HideFromAltTab(*v10, 0);
      ++v4;
    }
    while ( v4 < v7 );
    v8 = (__int64 **)(a1 + 152);
  }
  for ( ; v7 < *(_QWORD *)(a1 + 184); ++v7 )
  {
    if ( (unsigned __int64)v8[4] <= v7 )
    {
      std::_Xout_of_range((__int64)"invalid deque<T> subscript");
      __debugbreak();
    }
    else
    {
      v11 = (unsigned __int64)v8[3] + v7;
      if ( *v8 )
      {
        v12 = **v8;
        goto LABEL_15;
      }
    }
    v12 = 0LL;
LABEL_15:
    v13 = *(_QWORD **)(*(_QWORD *)(v12 + 8) + 8 * (v11 & (*(_QWORD *)(v12 + 16) - 1LL)));
    v14 = 0xCBF29CE484222325uLL;
    for ( i = 0LL; i < 0x10; ++i )
    {
      v14 = 0x100000001B3LL * (*((unsigned __int8 *)v13 + i) ^ (unsigned __int64)v14);
    }
    v16 = 2 * (v14 & *(_QWORD *)(a1 + 72));
    v17 = *(_QWORD *)(a1 + 48);
    v18 = *(_QWORD **)(v17 + 8 * v16 + 8);
    if ( v18 == *(_QWORD **)(a1 + 32) )
    {
      goto LABEL_31;
    }
    v19 = *(_QWORD **)(v17 + 8 * v16);
    while ( 1 )
    {
      v20 = *v13 - v18[2];
      if ( *v13 == v18[2] )
      {
        v20 = v13[1] - v18[3];
      }
      if ( !v20 )
      {
        break;
      }
      if ( v18 == v19 )
      {
        goto LABEL_31;
      }
      v18 = (_QWORD *)v18[1];
    }
    if ( !v18 )
    {
LABEL_31:
      std::_Xout_of_range((__int64)"invalid unordered_map<K, T> key");
      __debugbreak();
LABEL_32:
      v22 = v6 - 1;
      if ( v22 )
      {
        if ( v22 != 1 )
        {
          pExceptionObject = -2147467263;
          throw (long *)&pExceptionObject;
        }
        v7 = 0LL;
        goto LABEL_6;
      }
LABEL_3:
      v7 = *(_QWORD *)(a1 + 184);
      goto LABEL_4;
    }
    v4 = v18[4];
    if ( *(_BYTE *)(v4 + 184) )
    {
      SetPropW(*(HWND *)(v4 + 32), (LPCWSTR)0xA921, HANDLE_FLAG_INHERIT);
      *(_BYTE *)(v4 + 184) = 0;
      SendMessageW(*(HWND *)(v4 + 32), 0x80u, 0LL, 0LL);
      SendMessageW(*(HWND *)(v4 + 32), 0x80u, 1uLL, 0LL);
      wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
        (HICON *)(v4 + 88),
        0LL);
      wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
        (HICON *)(v4 + 96),
        0LL);
    }
  }
}
