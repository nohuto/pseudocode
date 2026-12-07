/*
 * XREFs of _lambda_c7290c30ec47d7757cb91e8c530bb00f_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c7290c30ec47d7757cb91e8c530bb00f___::Run
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetViewTypeFromInputKind2@KeyboardHosting@@YA?AV?$optional@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@W4KnownOnScreenInputKind@Preview@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@Z
 *     ?GetViewTypeFromInputKind@KeyboardHosting@@YA?AV?$optional@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@W4KnownOnScreenInputKind@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@Z
 *     ?InsertViewType@TextUIViewRegistry@KeyboardHosting@@QEAAJIII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnKeyboardLayoutChangePending@TextUIController@KeyboardHosting@@QEAAJ_N@Z
 *     ?RegisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJIPEAUHWND__@@K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?SetHostHwnd@TextUIViewRegistry@KeyboardHosting@@QEAAJIPEAUHWND__@@@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?stoul@std@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?stoull@std@@YA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?TouchKeyboardExperienceManagerDestroyed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?UnregisterHostView@HwndHostPositionObserver@KeyboardHosting@@QEAAJI@Z
 *     ?WatchCurrentThread@TouchKeyboardExperienceTelemetryLogger@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall lambda_c7290c30ec47d7757cb91e8c530bb00f_::operator()(__int64 a1)
{
  char v2; // r13
  int v3; // eax
  _QWORD *v5; // rbx
  __int64 v6; // rax
  __int64 **v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r8
  wchar_t *v10; // rdx
  __int64 *v11; // rbx
  wchar_t *v12; // rdx
  HWND v13; // r15
  HWND v14; // r12
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r13
  unsigned __int64 v18; // r8
  __int64 v19; // rax
  wchar_t *v20; // rdx
  __int64 v21; // r13
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r12
  unsigned __int64 v25; // r13
  wchar_t *v26; // rdx
  unsigned int v27; // edi
  int inserted; // eax
  unsigned int v29; // ebx
  __int64 v30; // rbx
  KeyboardHosting::HwndHostPositionObserver *v31; // rcx
  int v32; // eax
  int v33; // eax
  wil::details::in1diag3 *v34; // rcx
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // rax
  char *v38; // rcx
  unsigned __int64 v39; // rdi
  wchar_t *v40; // rdx
  int v41; // ebx
  wchar_t *v42; // rdx
  int v43; // edi
  int v44; // eax
  unsigned int v45; // ebx
  wchar_t *v46; // rdx
  int v47; // eax
  unsigned int v48; // [rsp+20h] [rbp-C8h] BYREF
  char v49; // [rsp+24h] [rbp-C4h]
  int v50; // [rsp+28h] [rbp-C0h]
  unsigned int v51; // [rsp+2Ch] [rbp-BCh]
  struct IInspectable *v52; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v53; // [rsp+38h] [rbp-B0h]
  _BYTE v54[80]; // [rsp+40h] [rbp-A8h] BYREF
  wchar_t String[8]; // [rsp+90h] [rbp-58h] BYREF
  __int128 v56; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v2 = 0;
  TouchKeyboardExperienceTelemetryLogger::WatchCurrentThread(
    (__int64)v54,
    (__int64)"OnInputAppPropertyChangedQueuedTask");
  v52 = 0LL;
  v3 = Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::Details::WeakReferenceImpl **)a1, &v52);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      665LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( !v52 )
  {
    TouchKeyboardExperienceTelemetryLogger::TouchKeyboardExperienceManagerDestroyed();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v54);
    return 0LL;
  }
  v5 = (_QWORD *)(a1 + 16);
  v6 = std::wstring::rfind((__int64 **)(a1 + 16), L"ViewIdForInputKind2:", 0LL);
  v7 = (__int64 **)(a1 + 16);
  if ( !v6 )
  {
    *(_OWORD *)String = 0LL;
    v56 = 0LL;
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)v7, 0x14uLL);
    v8 = -1LL;
    v9 = -1LL;
    if ( *(_QWORD *)(a1 + 32) != 19LL )
    {
      v9 = *(_QWORD *)(a1 + 32) - 20LL;
    }
    if ( *(_QWORD *)(a1 + 40) > 7uLL )
    {
      v5 = (_QWORD *)*v5;
    }
    std::wstring::_Construct<1,unsigned short const *>(String, v5 + 5, v9);
    v48 = std::stoul(String, v10);
    std::wstring::_Tidy_deallocate((void **)String);
    v11 = (__int64 *)(a1 + 48);
    v13 = (HWND)(unsigned int)std::stoul((wchar_t *)(a1 + 48), v12);
    v51 = 0;
    v14 = 0LL;
    v50 = 0;
    v15 = a1 + 48;
    if ( *(_QWORD *)(a1 + 72) > 7uLL )
    {
      v15 = *v11;
    }
    v16 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v15, *(_QWORD *)(a1 + 64), 0LL, 44);
    v53 = v16;
    if ( v16 != -1 )
    {
      v17 = v16 + 1;
      *(_OWORD *)String = 0LL;
      v56 = 0LL;
      std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a1 + 48, v16 + 1);
      v18 = -1LL;
      if ( *(_QWORD *)(a1 + 64) - v17 != -1 )
      {
        v18 = *(_QWORD *)(a1 + 64) - v17;
      }
      v19 = a1 + 48;
      if ( *(_QWORD *)(a1 + 72) > 7uLL )
      {
        v19 = *v11;
      }
      std::wstring::_Construct<1,unsigned short const *>(String, (const void *)(v19 + 2 * v17), v18);
      v51 = std::stoul(String, v20);
      std::wstring::_Tidy_deallocate((void **)String);
      v21 = *(_QWORD *)(a1 + 64);
      v22 = a1 + 48;
      if ( *(_QWORD *)(a1 + 72) > 7uLL )
      {
        v22 = *v11;
      }
      v23 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v22, *(_QWORD *)(a1 + 64), v53 + 1, 44);
      if ( v23 != -1 )
      {
        v50 = 1;
        v24 = v23 + 1;
        *(_OWORD *)String = 0LL;
        v56 = 0LL;
        std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(a1 + 48, v23 + 1);
        v25 = v21 - v24;
        if ( v25 != -1LL )
        {
          v8 = v25;
        }
        if ( *(_QWORD *)(a1 + 72) > 7uLL )
        {
          v11 = (__int64 *)*v11;
        }
        std::wstring::_Construct<1,unsigned short const *>(String, (char *)v11 + 2 * v24, v8);
        v14 = (HWND)std::stoull(String, v26);
        std::wstring::_Tidy_deallocate((void **)String);
      }
      v2 = v50;
    }
    KeyboardHosting::GetViewTypeFromInputKind2((__int64)&v48, v48);
    v27 = v51;
    if ( v49 )
    {
      inserted = KeyboardHosting::TextUIViewRegistry::InsertViewType(
                   *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 8) + 408LL),
                   (int)v13,
                   v48,
                   v51);
      v29 = inserted;
      if ( inserted < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          722LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)inserted);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
        wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v54);
        return v29;
      }
    }
    v30 = *(_QWORD *)(a1 + 8);
    v31 = *(KeyboardHosting::HwndHostPositionObserver **)(v30 + 432);
    if ( !v31 )
    {
      goto LABEL_54;
    }
    if ( !v2 )
    {
      v14 = v13;
    }
    if ( v14 )
    {
      v36 = KeyboardHosting::HwndHostPositionObserver::RegisterHostView(v31, (int)v13, v14, v27);
      if ( v36 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          746LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)v36);
      }
      v33 = KeyboardHosting::TextUIViewRegistry::SetHostHwnd(*(RTL_SRWLOCK **)(v30 + 408), (int)v13, v14);
      v34 = retaddr;
      if ( v33 >= 0 )
      {
        goto LABEL_54;
      }
      v35 = 747LL;
    }
    else
    {
      v32 = KeyboardHosting::HwndHostPositionObserver::UnregisterHostView(v31, (int)v13);
      if ( v32 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          740LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
          (const char *)(unsigned int)v32);
      }
      v33 = KeyboardHosting::TextUIViewRegistry::SetHostHwnd(*(RTL_SRWLOCK **)(v30 + 408), (int)v13, 0LL);
      v34 = retaddr;
      if ( v33 >= 0 )
      {
        goto LABEL_54;
      }
      v35 = 741LL;
    }
LABEL_53:
    wil::details::in1diag3::_Log_Hr(
      v34,
      v35,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)(unsigned int)v33);
    goto LABEL_54;
  }
  v37 = std::wstring::rfind(v7, L"ViewIdForInputKind:", 0LL);
  v38 = (char *)(a1 + 16);
  if ( v37 )
  {
    if ( !std::wstring::_Equal(v38, (char *)L"KeyboardLayoutChangePending") )
    {
      goto LABEL_54;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 8) + 448LL) )
    {
      goto LABEL_54;
    }
    v47 = std::stoi((wchar_t *)(a1 + 48), v46);
    v33 = KeyboardHosting::TextUIController::OnKeyboardLayoutChangePending(
            *(KeyboardHosting::TextUIController **)(*(_QWORD *)(a1 + 8) + 448LL),
            v47 == 1);
    v34 = retaddr;
    if ( v33 >= 0 )
    {
      goto LABEL_54;
    }
    v35 = 767LL;
    goto LABEL_53;
  }
  *(_OWORD *)String = 0LL;
  v56 = 0LL;
  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)v38, 0x13uLL);
  v39 = -1LL;
  if ( *(_QWORD *)(a1 + 32) != 18LL )
  {
    v39 = *(_QWORD *)(a1 + 32) - 19LL;
  }
  if ( *(_QWORD *)(a1 + 40) > 7uLL )
  {
    v5 = (_QWORD *)*v5;
  }
  std::wstring::_Construct<1,unsigned short const *>(String, (char *)v5 + 38, v39);
  v41 = std::stoul(String, v40);
  std::wstring::_Tidy_deallocate((void **)String);
  v43 = std::stoul((wchar_t *)(a1 + 48), v42);
  KeyboardHosting::GetViewTypeFromInputKind((__int64)&v48, v41);
  if ( v49 )
  {
    v44 = KeyboardHosting::TextUIViewRegistry::InsertViewType(
            *(RTL_SRWLOCK **)(*(_QWORD *)(a1 + 8) + 408LL),
            v43,
            v48,
            0);
    v45 = v44;
    if ( v44 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        761LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v44);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v54);
      return v45;
    }
  }
LABEL_54:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v54);
  return 0LL;
}
