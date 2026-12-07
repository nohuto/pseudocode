/*
 * XREFs of ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_InitializePropertySet@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z
 * Callees:
 *     ??$NotificationDroppedBecauseNoListenerFound@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z
 *     ??$NotificationDroppedDueToNoExperienceSet@IAEAIPEBG@ShellExperienceDispatcherTelemetry@@SAX$$QEAIAEAI$$QEAPEBG@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??0CShellExperienceViewStateChangedEventArgs@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_753e7ef3057604c3fc660ce988ace198_::operator()
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CShellExperienceDispatcher::_NotifyListener(
        __int64 a1,
        __int64 (__fastcall ***a2)(__int64 a1, GUID *a2, __int64 *a3),
        int a3,
        HSTRING a4,
        __int64 a5)
{
  __int64 (__fastcall *v8)(__int64, GUID *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // r14
  HRESULT v14; // eax
  __int64 v15; // rbx
  __int64 v16; // r14
  __int64 v17; // rbx
  WCHAR *v18; // rax
  CShellExperienceViewStateChangedEventArgs *v19; // rbx
  __int64 v20; // rcx
  HSTRING *v21; // rsi
  HSTRING v22; // r14
  HRESULT v23; // eax
  unsigned int v24; // esi
  __int64 v25; // rsi
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 (__fastcall ***v28)(__int64, GUID *, __int64 *); // r15
  __int64 v29; // r14
  unsigned int v30; // r12d
  _QWORD *v31; // rax
  _QWORD *v32; // rsi
  int v33; // edi
  __int64 (__fastcall ***v34)(__int64, GUID *, __int64 *); // rcx
  int v36; // eax
  __int64 (__fastcall ***v37)(__int64, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v38)(__int64, GUID *, __int64 *); // rcx
  int v39; // eax
  HSTRING v40; // [rsp+30h] [rbp-50h] BYREF
  PCWSTR StringRawBuffer; // [rsp+38h] [rbp-48h] BYREF
  int v42; // [rsp+40h] [rbp-40h] BYREF
  HSTRING newString; // [rsp+48h] [rbp-38h] BYREF
  __int64 v44; // [rsp+50h] [rbp-30h] BYREF
  __int64 (__fastcall ***v45)(__int64, GUID *, __int64 *); // [rsp+58h] [rbp-28h] BYREF
  __int64 v46; // [rsp+60h] [rbp-20h] BYREF
  __int64 v47; // [rsp+68h] [rbp-18h] BYREF
  HSTRING *v48[2]; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  __int64 (__fastcall ***v50)(__int64, GUID *, __int64 *); // [rsp+C8h] [rbp+48h] BYREF
  HSTRING string; // [rsp+D8h] [rbp+58h]

  string = a4;
  v40 = 0LL;
  v8 = (*a2)[7];
  WindowsDeleteString(0LL);
  v40 = 0LL;
  v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), HSTRING *))v8)(a2, &v40);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      590LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_59;
  }
  v11 = 0LL;
  v44 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 304));
  StringRawBuffer = (PCWSTR)(a1 + 304);
  v12 = *(_QWORD *)(a1 + 240);
  v50 = a2;
  v13 = *(_QWORD *)(a1 + 248);
  while ( v12 != v13
       && !ShellExperienceViewFindByView::operator()(&v50, (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))v12) )
  {
    v12 += 24LL;
  }
  if ( v12 == *(_QWORD *)(a1 + 248) )
  {
    v10 = -2147319765;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      600LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)0x8002802BLL);
LABEL_74:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&StringRawBuffer);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    goto LABEL_59;
  }
  if ( !*(_QWORD *)(v12 + 8) )
  {
    LODWORD(v50) = 0;
    v39 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int64 (__fastcall ****)(__int64, GUID *, __int64 *)))(*a2)[6])(
            a2,
            &v50);
    if ( v39 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        607LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v39);
    }
    v48[0] = (HSTRING *)WindowsGetStringRawBuffer(v40, 0LL);
    v42 = a3;
    ShellExperienceDispatcherTelemetry::NotificationDroppedDueToNoExperienceSet<unsigned int,unsigned int &,unsigned short const *>(
      &v42,
      (int *)&v50,
      (const WCHAR **)v48);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)&StringRawBuffer);
    goto LABEL_49;
  }
  newString = 0LL;
  WindowsDeleteString(0LL);
  newString = 0LL;
  v14 = WindowsDuplicateString(*(HSTRING *)(v12 + 8), &newString);
  v10 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      613LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v14);
    WindowsDeleteString(newString);
    newString = 0LL;
    goto LABEL_74;
  }
  v15 = *(_QWORD *)(a1 + 216);
  v48[0] = &v40;
  v48[1] = &newString;
  v16 = *(_QWORD *)(a1 + 224);
  while ( v15 != v16 && !lambda_753e7ef3057604c3fc660ce988ace198_::operator()(v48, (HSTRING *)v15) )
  {
    v15 += 40LL;
  }
  if ( v15 == *(_QWORD *)(a1 + 224) )
  {
    LODWORD(v50) = 0;
    v36 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int64 (__fastcall ****)(__int64, GUID *, __int64 *)))(*a2)[6])(
            a2,
            &v50);
    if ( v36 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        630LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v36);
    }
    StringRawBuffer = WindowsGetStringRawBuffer(v40, 0LL);
    v42 = a3;
    ShellExperienceDispatcherTelemetry::NotificationDroppedBecauseNoListenerFound<unsigned int,unsigned int &,unsigned short const *>(
      &v42,
      (int *)&v50,
      &StringRawBuffer);
  }
  else
  {
    v17 = *(_QWORD *)(v15 + 16);
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
      v11 = v17;
      v44 = v17;
    }
  }
  WindowsDeleteString(newString);
  newString = 0LL;
  if ( a1 != -304 )
  {
    ReleaseSRWLockShared((PSRWLOCK)(a1 + 304));
  }
  if ( !v11 )
  {
    goto LABEL_49;
  }
  v50 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  v50 = 0LL;
  v18 = (WCHAR *)operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  StringRawBuffer = v18;
  if ( !v18 )
  {
    v24 = -2147024882;
    goto LABEL_56;
  }
  v19 = CShellExperienceViewStateChangedEventArgs::CShellExperienceViewStateChangedEventArgs((CShellExperienceViewStateChangedEventArgs *)v18);
  StringRawBuffer = 0LL;
  if ( *((__int64 (__fastcall ****)(__int64, GUID *, __int64 *))v19 + 9) != a2 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*a2)[1])(a2);
    v20 = *((_QWORD *)v19 + 9);
    *((_QWORD *)v19 + 9) = a2;
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  *((_DWORD *)v19 + 24) = a3;
  v21 = (HSTRING *)((char *)v19 + 88);
  v22 = string;
  if ( !string || string != *v21 )
  {
    WindowsDeleteString(*v21);
    *v21 = 0LL;
    v23 = WindowsDuplicateString(v22, (HSTRING *)v19 + 11);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        27LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ShellExperienceViewStateChangedEventArgs.h",
        (const char *)(unsigned int)v23);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release(v19);
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&StringRawBuffer);
LABEL_56:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        639LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)v24);
      v37 = v50;
      if ( v50 )
      {
        v50 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v37)[2])(v37);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
      v10 = v24;
      goto LABEL_59;
    }
  }
  v25 = a5;
  if ( *((_QWORD *)v19 + 10) != a5 )
  {
    if ( a5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
    }
    v26 = *((_QWORD *)v19 + 10);
    *((_QWORD *)v19 + 10) = v25;
    if ( v26 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
  }
  v50 = (__int64 (__fastcall ***)(__int64, GUID *, __int64 *))((char *)v19 + 48);
  (*(void (__fastcall **)(__int64))(*((_QWORD *)v19 + 6) + 8LL))((__int64)v19 + 48);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release(v19);
  v27 = (a1 + 160) & -(__int64)(a1 != 0);
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))((a1 + 160) & -(__int64)(a1 != 0));
  }
  v28 = v50;
  v45 = v50;
  if ( v50 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v50)[1])(v50);
  }
  v46 = v11;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
  v29 = (a1 + 160) & -(__int64)(a1 != 0);
  v47 = v29;
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))((a1 + 160) & -(__int64)(a1 != 0));
  }
  v30 = *(_DWORD *)(a1 + 312);
  v31 = operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v32 = v31;
  if ( v31 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v31);
    v32[2] = 0LL;
    if ( v32 + 2 != &v45 )
    {
      v32[2] = v28;
      v45 = 0LL;
    }
    v32[3] = 0LL;
    if ( v32 + 3 != &v46 )
    {
      v32[3] = v11;
      v46 = 0LL;
    }
    v32[4] = 0LL;
    if ( v32 + 4 != &v47 )
    {
      v32[4] = v27;
      v29 = 0LL;
      v47 = 0LL;
    }
    *v32 = &off_1803C9C88;
  }
  else
  {
    v32 = 0LL;
  }
  v33 = SHTaskPoolQueueTask(3LL, 2LL, v30, 0LL, (__int64)v32, 0LL);
  if ( v32 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v32 + 16LL))(v32);
  }
  if ( v29 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  if ( v45 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v45)[2])(v45);
  }
  if ( v33 >= 0 )
  {
    if ( v27 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v34 = v50;
    if ( v50 )
    {
      v50 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v34)[2])(v34);
    }
LABEL_49:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    WindowsDeleteString(v40);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    650LL,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)v33);
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v38 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v38)[2])(v38);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  v10 = v33;
LABEL_59:
  WindowsDeleteString(v40);
  return v10;
}
