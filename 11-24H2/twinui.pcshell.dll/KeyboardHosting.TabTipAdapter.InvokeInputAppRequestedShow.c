/*
 * XREFs of ?InvokeInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@UViewOptions@@@Z
 * Callers:
 *     ?OnInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedShowEventArgs@45678@@Z
 *     ?OnPrimaryViewShowingResponse@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerPrimaryViewShowingResponseEventArgs@45678@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Reallocate@$0A@@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@AEAAXAEA_K@Z
 *     ??$as@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$emplace_back@AEBURect@Foundation@Windows@@@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAA?A_TAEBURect@Foundation@Windows@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4444444AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0?$heap_implements@U?$vector_impl@URect@Foundation@Windows@winrt@@V?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@@impl@winrt@@QEAA@$$QEAV?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@@Z
 *     ??0?$heap_implements@UInputViewOptions@KeyboardHosting@@@impl@winrt@@QEAA@_N000W4ViewAnimationKind@KeyboardHosting@Shell@Internal@Windows@2@W4ViewEffectKind@45672@W4ViewZOrder@45672@URect@Foundation@72@U?$IVectorView@URect@Foundation@Windows@winrt@@@Collections@Foundation@72@@Z
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?HitTestResult@?$consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs@UIWindowDraggingEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Show@TouchKeyboardExperienceManager@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@KeyboardHosting@Shell@Internal@4@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedShow(
        __int64 a1,
        unsigned int a2,
        int *a3,
        __int64 a4)
{
  const struct _tlgProvider_t *v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rax
  _OWORD *v10; // rbx
  _OWORD *v11; // r15
  void *v12; // rax
  __int64 v13; // rax
  winrt::impl::implements_delegate_base *v14; // rbx
  int v15; // r15d
  int v16; // r12d
  int v17; // r13d
  _QWORD *v18; // rbx
  char v19; // cl
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // rdx
  _QWORD *v23; // rax
  __int64 (__fastcall ***v24)(_QWORD, __int64 *, __int64 *); // r13
  __int64 v25; // r15
  __int64 (__fastcall *v26)(__int64, int, float *, __int64); // r12
  winrt::impl::implements_delegate_base *v27; // rbx
  int v28; // eax
  const char *v29; // r9
  __int64 result; // rax
  int v31; // [rsp+20h] [rbp-128h]
  char v32; // [rsp+80h] [rbp-C8h] BYREF
  char v33[7]; // [rsp+81h] [rbp-C7h] BYREF
  winrt::impl::implements_delegate_base *v34; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v35[2]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-A8h] BYREF
  float v37; // [rsp+A8h] [rbp-A0h]
  float v38; // [rsp+ACh] [rbp-9Ch]
  int v39; // [rsp+B0h] [rbp-98h] BYREF
  int v40; // [rsp+B4h] [rbp-94h] BYREF
  int v41; // [rsp+B8h] [rbp-90h] BYREF
  int v42; // [rsp+BCh] [rbp-8Ch] BYREF
  int v43; // [rsp+C0h] [rbp-88h] BYREF
  int v44; // [rsp+C4h] [rbp-84h] BYREF
  int v45; // [rsp+C8h] [rbp-80h] BYREF
  winrt::impl::implements_delegate_base *v46; // [rsp+D0h] [rbp-78h] BYREF
  __int128 v47; // [rsp+D8h] [rbp-70h] BYREF
  __int128 v48; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v49; // [rsp+F8h] [rbp-50h]
  __int64 v50; // [rsp+100h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  try
  {
    v36 = a1;
    v50 = a4;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
    {
      v7 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v7 > 5u )
      {
        *(_QWORD *)&v47 = (__int64)(*(_QWORD *)(a4 + 40) - *(_QWORD *)(a4 + 32)) >> 4;
        v32 = *(_BYTE *)(a4 + 3);
        v33[0] = *(_BYTE *)(a4 + 2);
        v39 = *(_DWORD *)(a4 + 12);
        v40 = *(_DWORD *)(a4 + 8);
        v41 = *(_DWORD *)(a4 + 4);
        v42 = a3[3];
        v43 = a3[2];
        v44 = a3[1];
        v45 = *a3;
        LODWORD(v34) = a2;
        v35[0] = (__int64)"TabTipAdapter::InvokeInputAppRequestedShow";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          (__int64)v7,
          byte_1808710C7,
          (__int64)v7,
          v8,
          (const wchar_t **)v35,
          (__int64)&v34,
          (__int64)&v45,
          (__int64)&v44,
          (__int64)&v43,
          (__int64)&v42,
          (__int64)&v41,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)v33,
          (__int64)&v32,
          (__int64)&v47);
      }
    }
    v48 = 0LL;
    v49 = 0LL;
    v9 = (__int64)(*(_QWORD *)(a4 + 40) - *(_QWORD *)(a4 + 32)) >> 4;
    v35[0] = v9;
    if ( v9 )
    {
      if ( v9 > 0xFFFFFFFFFFFFFFFLL )
      {
        std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
      }
      std::vector<Windows::Foundation::Rect>::_Reallocate<0>((__int64)&v48, (unsigned __int64 *)v35);
    }
    v10 = *(_OWORD **)(a4 + 32);
    v11 = *(_OWORD **)(a4 + 40);
    while ( v10 != v11 )
    {
      *(_OWORD *)v35 = *v10;
      std::vector<Windows::Foundation::Rect>::emplace_back<Windows::Foundation::Rect const &>((__int64)&v48, v35);
      ++v10;
    }
    v12 = operator new(72LL);
    v13 = winrt::impl::heap_implements<winrt::impl::vector_impl<winrt::Windows::Foundation::Rect,std::vector<winrt::Windows::Foundation::Rect>,winrt::impl::single_threaded_collection_base>>::heap_implements<winrt::impl::vector_impl<winrt::Windows::Foundation::Rect,std::vector<winrt::Windows::Foundation::Rect>,winrt::impl::single_threaded_collection_base>>(
            (__int64)v12,
            (__int64)&v48);
    v14 = (winrt::impl::implements_delegate_base *)((v13 + 16) & -(__int64)(v13 != 0));
    v34 = v14;
    winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDraggingEventArgs<winrt::WindowsUdk::UI::Shell::IWindowDraggingEventArgs>::HitTestResult(
      (__int64 *)&v34,
      &v46);
    if ( v14 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v34);
    }
    v47 = *(_OWORD *)(a4 + 16);
    v15 = *(_DWORD *)(a4 + 12);
    v16 = *(_DWORD *)(a4 + 8);
    v17 = *(_DWORD *)(a4 + 4);
    v18 = operator new(64LL);
    v34 = v46;
    winrt::Windows::Foundation::IUnknown::add_ref(&v34);
    v19 = *(_BYTE *)(a4 + 3);
    *(_OWORD *)v35 = v47;
    LOBYTE(v20) = *(_BYTE *)(a4 + 2);
    LOBYTE(v21) = *(_BYTE *)(a4 + 1);
    LOBYTE(v22) = *(_BYTE *)a4;
    v23 = winrt::impl::heap_implements<KeyboardHosting::InputViewOptions>::heap_implements<KeyboardHosting::InputViewOptions>(
            v18,
            v22,
            v21,
            v20,
            v19,
            v17,
            v16,
            v15,
            (__int128 *)v35,
            (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v34);
    v24 = (__int64 (__fastcall ***)(_QWORD, __int64 *, __int64 *))((unsigned __int64)(v23 + 2) & -(__int64)(v23 != 0LL));
    v35[0] = (__int64)v24;
    v25 = *(_QWORD *)(v36 + 72);
    v26 = *(__int64 (__fastcall **)(__int64, int, float *, __int64))(*(_QWORD *)v25 + 80LL);
    winrt::impl::as<Windows::Internal::Shell::KeyboardHosting::IViewOptions,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v34,
      v24);
    *(float *)&v36 = (float)*a3;
    *((float *)&v36 + 1) = (float)a3[1];
    v37 = (float)(a3[2] - *a3);
    v38 = (float)(a3[3] - a3[1]);
    v27 = v34;
    if ( v26 == TouchKeyboardExperienceManager::Show )
    {
      v28 = TouchKeyboardExperienceManager::Show(v25, a2, (float *)&v36, (__int64)v34);
    }
    else
    {
      v28 = v26(v25, a2, (float *)&v36, (__int64)v34);
    }
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        180LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v28,
        v31);
    }
    if ( v27 )
    {
      winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v34);
    }
    if ( v24 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v35);
    }
    if ( v46 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v46);
    }
    if ( (_QWORD)v48 )
    {
      std::_Deallocate<16,0>((void *)v48, (const struct std::nothrow_t *)((v49 - v48) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    std::vector<Geometry::CRect>::_Tidy(a4 + 32);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v34) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xB6,
                     (unsigned int)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
                     v29);
    std::vector<Geometry::CRect>::_Tidy(v50 + 32);
    return (unsigned int)v34;
  }
  return result;
}
