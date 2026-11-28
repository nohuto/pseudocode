/*
 * XREFs of ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x18003E7B8
 * Callers:
 *     ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800D08A0 (-_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPEAUIModalExperienceDefaultOptions@ModalExperience@456@@Z @ 0x18026AB00 (-ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18003EE40 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ITypedEventHandler@PEAUIClientWindo.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18003EE8C (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506B4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A5B88 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ??$?RPEAUHWND__@@@?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@QEBA_KAEBQEAUHWND__@@@Z @ 0x1800EDB0C (--$-RPEAUHWND__@@@-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@std@@U-$equal_to@PEAUHWND__@.c)
 *     ??$_Find_last@_J@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@std@@@1@AEB_J_K@Z @ 0x1800EDB44 (--$_Find_last@_J@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180109820 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_53908e5c968a2c81e13f162f75a1ea49_::operator() @ 0x180265A48 (_lambda_53908e5c968a2c81e13f162f75a1ea49_--operator().c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x18026D4C0 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?_Erase_bucket@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@2@_K@Z @ 0x18026DAF8 (-_Erase_bucket@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_J.c)
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z @ 0x18026DFB8 (-_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExper.c)
 *     ?_Unchecked_erase@?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@AEAAPEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@2@QEAU32@@Z @ 0x180270760 (-_Unchecked_erase@-$list@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@@V-$allocator@U-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  void *v29; // rax
  __int64 v30; // rbx
  int v31; // eax
  unsigned int v32; // edi
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned __int64 v36; // rbx
  int v37; // eax
  unsigned int v38; // edi
  int v39; // eax
  int v40; // eax
  std::_Ref_count_base *v41[2]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v42; // [rsp+30h] [rbp-79h] BYREF
  __int64 v43; // [rsp+38h] [rbp-71h] BYREF
  int v44; // [rsp+40h] [rbp-69h] BYREF
  _QWORD v45[4]; // [rsp+48h] [rbp-61h] BYREF
  char v46; // [rsp+68h] [rbp-41h]
  __int64 v47[2]; // [rsp+70h] [rbp-39h] BYREF
  __int64 value; // [rsp+80h] [rbp-29h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v49; // [rsp+88h] [rbp-21h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v50; // [rsp+90h] [rbp-19h] BYREF
  __int128 v51; // [rsp+98h] [rbp-11h]
  __int64 v52; // [rsp+A8h] [rbp-1h]
  __int128 v53; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v49 = a2;
  value = a3.value;
  v50 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)a2 + 8LL))(a2);
  v43 = 0LL;
  v5 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  v6 = v5(a2, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, &v43);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F6,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
LABEL_65:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
    return v7;
  }
  v44 = 0;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v43 + 48LL))(v43, &v44);
  *(_OWORD *)v41 = 0LL;
  v45[0] = &v49;
  v45[1] = v41;
  v45[2] = this;
  v45[3] = &value;
  v46 = 1;
  v8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
  v47[0] = (__int64)this + 336;
  v10 = std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>::operator()<HWND__ *>(v9, &value);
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
        goto LABEL_10;
      v13 = (_QWORD *)v13[1];
    }
  }
  if ( !v13 )
    v13 = (_QWORD *)*v14;
  if ( v13 == (_QWORD *)*v14 )
  {
    v7 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86F,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x810,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v47);
    v46 = 0;
    lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v45);
    goto LABEL_15;
  }
  v16 = v13[4];
  if ( v16 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  v17 = (std::_Ref_count_base *)v13[4];
  v18 = (std::_Ref_count_base *)v13[3];
  v41[0] = v18;
  v19 = v41[1];
  v41[1] = v17;
  if ( v19 )
  {
    std::_Ref_count_base::_Decref(v19);
    v18 = v41[0];
  }
  *((_DWORD *)v18 + 4) = v44;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(v41[0], &v50);
  v21 = v41[0];
  if ( *((_BYTE *)v41[0] + 92) && *((_BYTE *)this + 512) )
  {
    v22 = std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>::operator()<HWND__ *>(
            v20,
            (char *)v41[0] + 32);
    v24 = *(_QWORD *)(std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Find_last<__int64>(
                        (char *)this + 384,
                        v47,
                        v23,
                        v22)
                    + 8);
    if ( v24 )
    {
      std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Erase_bucket(
        (char *)this + 384,
        v24,
        v22 & *((_QWORD *)this + 54));
      std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::_Unchecked_erase((char *)this + 392);
      v21 = v41[0];
    }
    v8 = 1;
  }
  if ( this != (ModalWindowExperienceManager *)-336LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 336));
    v21 = v41[0];
  }
  if ( v8 )
  {
    ModalWindowExperienceManager::_DismissView(this, v21);
    goto LABEL_62;
  }
  v25 = (*(__int64 (__fastcall **)(_QWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(**((_QWORD **)v21 + 1) + 104LL))(
          *((_QWORD *)v21 + 1),
          v49);
  v7 = v25;
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x820,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v25);
    v46 = 0;
    lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v45);
    goto LABEL_15;
  }
  v53 = 0LL;
  v26 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)v41[0] + 1) + 56LL))(
          *((_QWORD *)v41[0] + 1),
          &v53);
  v7 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x823,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v26);
    v46 = 0;
    lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v45);
    goto LABEL_15;
  }
  v42 = 0LL;
  v27 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
          v41[0],
          &v42);
  v7 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x826,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    v46 = 0;
    lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v45);
    goto LABEL_15;
  }
  v28 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v42 + 32LL))(v42, &v53);
  v7 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x827,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    v46 = 0;
    lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v45);
    goto LABEL_15;
  }
  *(_QWORD *)&v51 = this;
  *((_QWORD *)&v51 + 1) = ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged;
  LODWORD(v52) = 0;
  HIDWORD(v52) = HIDWORD(v53);
  v29 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v30 = (__int64)v29;
  if ( v29 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>(v29);
    *(_OWORD *)(v30 + 16) = v51;
    *(_QWORD *)(v30 + 32) = v52;
    *(_QWORD *)v30 = &Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::*)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_4c2f90e277b383035484d400399d73a4_,-1,Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>::`vftable';
  }
  else
  {
    v30 = 0LL;
  }
  v47[0] = v30;
  v31 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v43 + 80LL))(v43, v30, (char *)v41[0] + 24);
  v32 = v31;
  if ( v31 >= 0 )
  {
    v36 = ((unsigned __int64)this + 120) & -(__int64)(this != 0LL);
    v37 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(v36, v41[0], 1LL);
    v38 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x832,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v47);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      v46 = 0;
      lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v45);
      if ( v41[1] )
        std::_Ref_count_base::_Decref(v41[1]);
      v7 = v38;
      goto LABEL_65;
    }
    v39 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(v36, v41[0], 4LL);
    v7 = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x837,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v39);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v47);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      v46 = 0;
      lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v45);
      goto LABEL_15;
    }
    v40 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __int64))(*(_QWORD *)v49 + 344LL))(
            v49,
            4LL);
    v7 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x83A,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v47);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      v46 = 0;
      lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v45);
LABEL_15:
      if ( v41[1] )
        std::_Ref_count_base::_Decref(v41[1]);
      goto LABEL_65;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v47);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
LABEL_62:
    if ( v41[1] )
      std::_Ref_count_base::_Decref(v41[1]);
    v7 = 0;
    goto LABEL_65;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x82D,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v31);
  if ( v30 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  v33 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v46 = 0;
  lambda_53908e5c968a2c81e13f162f75a1ea49_::operator()(v45);
  if ( v41[1] )
    std::_Ref_count_base::_Decref(v41[1]);
  v34 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  if ( v50 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v50 + 16LL))(v50);
  return v32;
}
