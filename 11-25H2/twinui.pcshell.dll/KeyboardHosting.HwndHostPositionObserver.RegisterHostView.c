/*
 * XREFs of ?RegisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJIPEAUHWND__@@K@Z
 * Callers:
 *     _lambda_c7290c30ec47d7757cb91e8c530bb00f_::operator()
 * Callees:
 *     ??$_Try_emplace@AEBI$$V@?$_Hash@V?$_Umap_traits@IV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBIV?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$_Hash@V?$_Umap_traits@PEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@3@V?$allocator@U?$pair@QEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAUHWND__@@V?$shared_ptr@UHostEntry@HwndHostPositionObserver@KeyboardHosting@@@std@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@IV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@2@V?$allocator@U?$pair@$$CBIV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIV?$unique_ptr@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@UProcessInfo@ProcessTracker@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@std@@@std@@@1@AEBI@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@44@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?Log_IfWin32BoolFalseMsg@in1diag3@details@wil@@YAHPEAXIPEBDH1ZZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?UnregisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJI@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::HwndHostPositionObserver::RegisterHostView(
        KeyboardHosting::HwndHostPositionObserver *this,
        int a2,
        HWND a3,
        int a4)
{
  char *v7; // r12
  DWORD WindowThreadProcessId; // ecx
  signed int LastError; // eax
  unsigned int v10; // ebx
  HWINEVENTHOOK v11; // rax
  HWND v12; // rsi
  int v13; // edi
  unsigned int v14; // eax
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rax
  const char *idThread; // [rsp+30h] [rbp-41h]
  int v21; // [rsp+58h] [rbp-19h] BYREF
  int v22; // [rsp+5Ch] [rbp-15h] BYREF
  __int64 v23; // [rsp+60h] [rbp-11h] BYREF
  _QWORD v24[2]; // [rsp+68h] [rbp-9h] BYREF
  const wchar_t *v25; // [rsp+78h] [rbp+7h] BYREF
  _QWORD v26[9]; // [rsp+80h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  char *v28; // [rsp+E0h] [rbp+6Fh] BYREF
  HWND hWnd; // [rsp+E8h] [rbp+77h] BYREF

  hWnd = a3;
  LODWORD(v28) = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  if ( !hWnd || !IsWindow(hWnd) )
  {
    return 2147942487LL;
  }
  std::_Mutex_base::lock((KeyboardHosting::HwndHostPositionObserver *)((char *)this + 64));
  std::_Hash<std::_Umap_traits<unsigned int,std::unique_ptr<winrt::Windows::Internal::Shell::implementation::ProcessTracker::ProcessInfo>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::unique_ptr<winrt::Windows::Internal::Shell::implementation::ProcessTracker::ProcessInfo>>>,0>>::find<void>(
    (_QWORD *)this + 12,
    &v23,
    (__int64)&v28);
  if ( v23 != *((_QWORD *)this + 13) && *(HWND *)(*(_QWORD *)(v23 + 24) + 8LL) == hWnd )
  {
    _Mtx_unlock((KeyboardHosting::HwndHostPositionObserver *)((char *)this + 64));
    return 0LL;
  }
  _Mtx_unlock((KeyboardHosting::HwndHostPositionObserver *)((char *)this + 64));
  KeyboardHosting::HwndHostPositionObserver::UnregisterHostView(this, (int)v28);
  v7 = (char *)operator new(48LL);
  v25 = (const wchar_t *)v7;
  *(_OWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<KeyboardHosting::HwndHostPositionObserver::HostEntry>::`vftable';
  *((_OWORD *)v7 + 1) = 0LL;
  *((_OWORD *)v7 + 2) = 0LL;
  *((_DWORD *)v7 + 4) = 0;
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 4) = 0LL;
  *((_QWORD *)v7 + 5) = 0LL;
  v26[0] = v7 + 16;
  v26[1] = v7;
  *((_DWORD *)v7 + 4) = (_DWORD)v28;
  *((_QWORD *)v7 + 3) = hWnd;
  *((_DWORD *)v7 + 8) = a4;
  WindowThreadProcessId = GetWindowThreadProcessId(hWnd, 0LL);
  *((_DWORD *)v7 + 9) = WindowThreadProcessId;
  if ( WindowThreadProcessId )
  {
    v11 = SetWinEventHook(
            0xAu,
            0xBu,
            0LL,
            KeyboardHosting::HwndHostPositionObserver::WinEventProc,
            *((_DWORD *)v7 + 8),
            WindowThreadProcessId,
            2u);
    *((_QWORD *)v7 + 5) = v11;
    if ( v11 )
    {
      v12 = hWnd;
      v13 = (int)v28;
      v14 = SetWindowBand((__int64)hWnd, 0LL, 3LL);
      LODWORD(idThread) = v13;
      wil::details::in1diag3::Log_IfWin32BoolFalseMsg(
        retaddr,
        (void *)0x93,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\hwndhostpositionobserver.cpp",
        (const char *)v14,
        (unsigned __int64)"SetWindowBand() failed for HWND host (viewId=%u, hwnd=0x%p)",
        idThread,
        v12);
      v15 = TouchKeyboardExperienceTraceLogging::Provider();
      if ( *(_DWORD *)v15 > 5u )
      {
        v21 = *((_DWORD *)v7 + 9);
        v22 = *((_DWORD *)v7 + 8);
        v24[0] = hWnd;
        LODWORD(v23) = (_DWORD)v28;
        v25 = (const wchar_t *)"HwndHostPositionObserver RegisterHostView";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          (__int64)v15,
          byte_180883FC9,
          v16,
          v17,
          &v25,
          (__int64)&v23,
          (__int64)v24,
          (__int64)&v22,
          (__int64)&v21);
      }
      v25 = (const wchar_t *)((char *)this + 64);
      std::_Mutex_base::lock((KeyboardHosting::HwndHostPositionObserver *)((char *)this + 64));
      v18 = std::_Hash<std::_Umap_traits<unsigned int,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>>>,0>>::_Try_emplace<unsigned int const &,>(
              (float *)this + 24,
              (__int64)v24,
              &v28);
      std::shared_ptr<KeyboardHosting::TextUIViewInfo>::operator=((__int64 *)(*(_QWORD *)v18 + 24LL), v26);
      v19 = std::_Hash<std::_Umap_traits<HWND__ *,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<std::pair<HWND__ * const,std::shared_ptr<KeyboardHosting::HwndHostPositionObserver::HostEntry>>>,0>>::_Try_emplace<HWND__ * const &,>(
              (float *)this + 40,
              (__int64)v24,
              &hWnd);
      std::shared_ptr<KeyboardHosting::TextUIViewInfo>::operator=((__int64 *)(*(_QWORD *)v19 + 24LL), v26);
      _Mtx_unlock((KeyboardHosting::HwndHostPositionObserver *)((char *)this + 64));
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
      return 0LL;
    }
    v10 = -2147467259;
  }
  else
  {
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError > 0 )
    {
      v10 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
  return v10;
}
