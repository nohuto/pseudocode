/*
 * XREFs of ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPEAUIModalExperienceDefaultOptions@ModalExperience@456@@Z
 * Callees:
 *     ??$?RPEAUHWND__@@@?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@QEBA_KAEBQEAUHWND__@@@Z
 *     ??$_Find_last@_J@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@1@AEB_J_K@Z
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z
 *     ?_Erase_bucket@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@2@_K@Z
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z
 *     ?_Unchecked_erase@?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@AEAAPEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@2@QEAU32@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ModalWindowExperienceManager::_OnViewCreated(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct EventRegistrationToken a3)
{
  __int64 (__fastcall *v5)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *); // rdi
  int v6; // eax
  unsigned int v7; // ebx
  char v8; // di
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  _QWORD *v14; // r12
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  std::_Ref_count_base *v17; // rcx
  std::_Ref_count_base *v18; // rdx
  std::_Ref_count_base *v19; // rax
  __int64 v20; // rcx
  std::_Ref_count_base *v21; // rbx
  __int64 v22; // r14
  _QWORD *v23; // rdx
  _QWORD *v24; // rdx
  __int64 *v25; // rdx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  _RTL_CRITICAL_SECTION *v30; // rax
  _RTL_CRITICAL_SECTION *v31; // rbx
  int v32; // eax
  unsigned int v33; // edi
  __int64 v34; // rcx
  __int64 v35; // rcx
  unsigned __int64 v37; // rbx
  int v38; // eax
  unsigned int v39; // edi
  int v40; // eax
  int v41; // eax
  std::_Ref_count_base *v42[2]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v43; // [rsp+30h] [rbp-79h] BYREF
  __int64 v44; // [rsp+38h] [rbp-71h] BYREF
  int v45; // [rsp+40h] [rbp-69h] BYREF
  ModalWindowExperienceManager *v46[4]; // [rsp+48h] [rbp-61h] BYREF
  char v47; // [rsp+68h] [rbp-41h]
  _RTL_CRITICAL_SECTION *v48[2]; // [rsp+70h] [rbp-39h] BYREF
  __int64 value; // [rsp+80h] [rbp-29h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v50; // [rsp+88h] [rbp-21h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v51; // [rsp+90h] [rbp-19h] BYREF
  __int128 v52; // [rsp+98h] [rbp-11h]
  ULONG_PTR v53; // [rsp+A8h] [rbp-1h]
  __int128 v54; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v50 = a2;
  value = a3.value;
  v51 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v44 = 0LL;
  v5 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  v6 = v5(a2, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, &v44);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2038LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
LABEL_65:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    return v7;
  }
  v45 = 0;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v44 + 48LL))(v44, &v45);
  *(_OWORD *)v42 = 0LL;
  v46[0] = (ModalWindowExperienceManager *)&v50;
  v46[1] = (ModalWindowExperienceManager *)v42;
  v46[2] = this;
  v46[3] = (ModalWindowExperienceManager *)&value;
  v47 = 1;
  v8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
  v48[0] = (_RTL_CRITICAL_SECTION *)((char *)this + 336);
  v10 = std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>::operator()<HWND__ *>(
          v9,
          (__int64)&value);
  v11 = 2 * (v10 & *((_QWORD *)this + 54));
  v12 = *((_QWORD *)this + 51);
  v13 = *(_QWORD **)(v12 + 16 * (v10 & *((_QWORD *)this + 54)) + 8);
  v14 = (_QWORD *)((char *)this + 392);
  if ( v13 == *((_QWORD **)this + 49) )
  {
LABEL_10:
    v13 = 0LL;
  }
  else
  {
    v15 = *(_QWORD **)(v12 + 8 * v11);
    while ( value != v13[2] )
    {
      if ( v13 == v15 )
      {
        goto LABEL_10;
      }
      v13 = (_QWORD *)v13[1];
    }
  }
  if ( !v13 )
  {
    v13 = (_QWORD *)*v14;
  }
  if ( v13 == (_QWORD *)*v14 )
  {
    v7 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2159LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2064LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v48);
    v47 = 0;
    lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v46);
    goto LABEL_15;
  }
  v16 = v13[4];
  if ( v16 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  }
  v17 = (std::_Ref_count_base *)v13[4];
  v18 = (std::_Ref_count_base *)v13[3];
  v42[0] = v18;
  v19 = v42[1];
  v42[1] = v17;
  if ( v19 )
  {
    std::_Ref_count_base::_Decref(v19);
    v18 = v42[0];
  }
  *((_DWORD *)v18 + 4) = v45;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (__int64 *)v42[0],
    (char *)&v51);
  v21 = v42[0];
  if ( *((_BYTE *)v42[0] + 92) && *((_BYTE *)this + 512) )
  {
    v22 = std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>::operator()<HWND__ *>(
            v20,
            (__int64)v42[0] + 32);
    v24 = (_QWORD *)std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Find_last<__int64>(
                      (_QWORD *)this + 48,
                      v48,
                      v23,
                      v22)[1];
    if ( v24 )
    {
      std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Erase_bucket(
        (__int64)this + 384,
        v24,
        v22 & *((_QWORD *)this + 54));
      std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::_Unchecked_erase((__int64)this + 392, v25);
      v21 = v42[0];
    }
    v8 = 1;
  }
  if ( this != (ModalWindowExperienceManager *)-336LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
    v21 = v42[0];
  }
  if ( v8 )
  {
    ModalWindowExperienceManager::_DismissView(this, v21);
    goto LABEL_62;
  }
  v26 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(**((_QWORD **)v21 + 1) + 104LL))(
          *((_QWORD *)v21 + 1),
          v50);
  v7 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2080LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v26);
    v47 = 0;
    lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v46);
    goto LABEL_15;
  }
  v54 = 0LL;
  v27 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)v42[0] + 1) + 56LL))(
          *((_QWORD *)v42[0] + 1),
          &v54);
  v7 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2083LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v27);
    v47 = 0;
    lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v46);
    goto LABEL_15;
  }
  v43 = 0LL;
  v28 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v42[0],
          &v43);
  v7 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2086LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    v47 = 0;
    lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v46);
    goto LABEL_15;
  }
  v29 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v43 + 32LL))(v43, &v54);
  v7 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2087LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    v47 = 0;
    lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v46);
    goto LABEL_15;
  }
  *(_QWORD *)&v52 = this;
  *((_QWORD *)&v52 + 1) = ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged;
  LODWORD(v53) = 0;
  HIDWORD(v53) = HIDWORD(v54);
  v30 = (_RTL_CRITICAL_SECTION *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v31 = v30;
  if ( v30 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>((__int64)v30);
    *(_OWORD *)&v31->OwningThread = v52;
    v31->SpinCount = v53;
    v31->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_4c2f90e277b383035484d400399d73a4_,-1,Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::`vftable';
  }
  else
  {
    v31 = 0LL;
  }
  v48[0] = v31;
  v32 = (*(__int64 (__fastcall **)(__int64, _RTL_CRITICAL_SECTION *, char *))(*(_QWORD *)v44 + 80LL))(
          v44,
          v31,
          (char *)v42[0] + 24);
  v33 = v32;
  if ( v32 >= 0 )
  {
    v37 = ((unsigned __int64)this + 120) & -(__int64)(this != 0LL);
    v38 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(v37, (__int64)v42[0], 1);
    v39 = v38;
    if ( v38 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2098LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
      v47 = 0;
      lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v46);
      if ( v42[1] )
      {
        std::_Ref_count_base::_Decref(v42[1]);
      }
      v7 = v39;
      goto LABEL_65;
    }
    v40 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(v37, (__int64)v42[0], 4);
    v7 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2103LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
      v47 = 0;
      lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v46);
      goto LABEL_15;
    }
    v41 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v50 + 344LL))(
            v50,
            4LL);
    v7 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2106LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v41);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v48);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
      v47 = 0;
      lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v46);
LABEL_15:
      if ( v42[1] )
      {
        std::_Ref_count_base::_Decref(v42[1]);
      }
      goto LABEL_65;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
LABEL_62:
    if ( v42[1] )
    {
      std::_Ref_count_base::_Decref(v42[1]);
    }
    v7 = 0;
    goto LABEL_65;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2093LL,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v32);
  if ( v31 )
  {
    ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v31->DebugInfo->ProcessLocksList.Flink)(v31);
  }
  v34 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v47 = 0;
  lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v46);
  if ( v42[1] )
  {
    std::_Ref_count_base::_Decref(v42[1]);
  }
  v35 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  if ( v51 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v51 + 16LL))(v51);
  }
  return v33;
}
