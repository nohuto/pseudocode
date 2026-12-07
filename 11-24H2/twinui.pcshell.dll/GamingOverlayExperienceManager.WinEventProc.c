/*
 * XREFs of ?WinEventProc@GamingOverlayExperienceManager@@AEAAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callers:
 *     ?StaticWinEventProc@GamingOverlayExperienceManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z
 * Callees:
 *     ??$?RPEAUHWND__@@@?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@QEBA_KAEBQEAUHWND__@@@Z
 *     ??$_Find_last@_K@?$_Hash@V?$_Umap_traits@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@AEB_K_K@Z
 *     ??$DoInvoke@V_lambda_06958e91366e7e07f3b4ee9ae841a90f_@@@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_06958e91366e7e07f3b4ee9ae841a90f_@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?GetSize@?$EventSource@U?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@_K@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEBA_KXZ
 *     ?StopWorkerWindowMessageThread@GamingOverlayExperienceManager@@AEAAJ_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall GamingOverlayExperienceManager::WinEventProc(
        GamingOverlayExperienceManager *this,
        HWINEVENTHOOK a2,
        int a3,
        HWND a4)
{
  const char *v6; // r9
  const char *v7; // r9
  char v8; // bl
  char v9; // di
  __int64 v10; // rax
  char v11; // al
  int v12; // eax
  int v13; // eax
  __int128 v14; // [rsp+20h] [rbp-78h] BYREF
  int v15[2]; // [rsp+30h] [rbp-68h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-60h] BYREF
  WINDOWPLACEMENT wndpl; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( a3 != 32779 )
  {
    goto LABEL_17;
  }
  memset(&wndpl, 0, sizeof(wndpl));
  wndpl.length = 44;
  if ( !GetWindowPlacement(a4, &wndpl) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x290,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      v6);
  }
  Rect = 0LL;
  if ( !GetWindowRect(a4, &Rect) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x293,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      v7);
  }
  if ( wndpl.rcNormalPosition.left == Rect.left
    && wndpl.rcNormalPosition.top == Rect.top
    && wndpl.rcNormalPosition.right == Rect.right
    && wndpl.rcNormalPosition.bottom == Rect.bottom )
  {
    v8 = 1;
    v9 = 1;
  }
  else
  {
    v9 = 0;
    v8 = 1;
  }
  *(_QWORD *)v15 = a4;
  v10 = std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>::operator()<HWND__ *>(
          (__int64)retaddr,
          (__int64)v15);
  std::_Hash<std::_Umap_traits<unsigned __int64,std::wstring,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::wstring>>,0>>::_Find_last<unsigned __int64>(
    (_QWORD *)this + 88,
    (__int64 **)&v14,
    v15,
    v10);
  if ( !*((_QWORD *)&v14 + 1) )
  {
    std::_Xout_of_range((__int64)"invalid unordered_map<K, T> key");
    return;
  }
  v11 = *(_BYTE *)(*((_QWORD *)&v14 + 1) + 48LL);
  *(_BYTE *)(*((_QWORD *)&v14 + 1) + 48LL) = v9;
  if ( v9 && v9 == v11 )
  {
    v8 = 0;
  }
  if ( v8 )
  {
LABEL_17:
    *(_QWORD *)&Rect.left = a4;
    *(_QWORD *)v15 = this;
    *(_QWORD *)&v14 = v15;
    *((_QWORD *)&v14 + 1) = &Rect;
    v12 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::DoInvoke<_lambda_06958e91366e7e07f3b4ee9ae841a90f_>(
            (__int64)this + 640,
            &v14);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        681LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)(unsigned int)v12);
    }
    *(_QWORD *)v15 = 0LL;
    wil::EnterCriticalSection((_RTL_CRITICAL_SECTION **)v15, (_RTL_CRITICAL_SECTION *)((char *)this + 768));
    if ( !Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager *,unsigned __int64>,Microsoft::WRL::InvokeModeOptions<-2>>::GetSize((RTL_SRWLOCK *)this + 80)
      && *((_QWORD *)this + 83) )
    {
      v13 = GamingOverlayExperienceManager::StopWorkerWindowMessageThread(this, 0);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          691LL,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
          (const char *)(unsigned int)v13);
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)v15);
  }
}
