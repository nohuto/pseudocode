/*
 * XREFs of ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     ?_AddApplicationView@CApplicationViewManager@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIApplicationView@@@Z
 *     ?HandleWindowReplaced@CApplicationViewManager@@UEAAJPEAUHWND__@@0@Z
 *     ?RemoveApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z
 *     ?SetEnterpriseId@CApplicationViewBase@@UEAAJPEBG@Z
 *     ?SetShowInSwitchers@CWinRTApplicationView@@UEAAJH@Z
 *     ?SetSizeConstraintsForDpi@CWin32ApplicationView@@UEAAJPEBIPEBUtagSIZE@@1@Z
 *     ?SetSizeConstraintsForDpi@CWinRTApplicationView@@UEAAJPEBIPEBUtagSIZE@@1@Z
 *     ?SetViewInFocus@CApplicationViewManager@@UEAAJPEAUIApplicationView@@@Z
 *     ?SetViewInFocusHelper@CApplicationViewManager@@AEAAJPEAUIApplicationView@@W4FocusType@1@@Z
 *     ?SizeConstraintsQueried@CWin32ApplicationView@@UEAAJIUtagSIZE@@0@Z
 *     ?WindowShowEnterpriseIndicatorChanged@CApplicationViewManager@@UEAAJPEAUHWND__@@@Z
 *     _lambda_4963465e0f00482d68929271c70599ba_::operator()
 *     _lambda_67a01f9610c8ee33e005e0a83cb8b51b_::operator()
 *     _lambda_90c64e6b4e677faa5e1350e6dea894c9_::operator()
 *     _lambda_a6aded1539f40bd962842cbb2a59c971_::operator()
 *     _lambda_c3358bb5e25c1ae9cd6363a05816a228_::operator()
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??1RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$shared_object@V?$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VApplicationViewManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationViewManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAPEAXI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?HandleApplicationViewChangeSync@ApplicationViewManagerVisibilityDebouncer@@UEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RefreshEnterpriseId@CApplicationViewBase@@UEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CApplicationViewManager::RaiseApplicationViewChanged(
        RTL_SRWLOCK *a1,
        CWin32ApplicationView *a2,
        unsigned int a3,
        __int64 a4)
{
  int CallbackArray; // eax
  unsigned __int64 v9; // rsi
  RTL_SRWLOCK *Ptr; // rcx
  void (__fastcall *v11)(RTL_SRWLOCK *, struct IUnknown *, int); // rax
  char *v12; // r15
  void **v13; // rax
  void **v14; // rdi
  void **v15; // rsi
  void *v16; // rbx
  HANDLE ProcessHeap; // rax
  int v18; // edi
  void *v19; // rbx
  HANDLE v20; // rax
  char *v21; // rax
  int *v22; // rax
  char *v23; // rax
  __int64 v24; // rbx
  void (*v25)(void); // rax
  int v26; // r13d
  __int64 v27; // rsi
  void **v28; // r12
  void *v29; // rdi
  HANDLE v30; // rax
  __int64 v31; // rax
  struct IObjectArray *v32; // rcx
  __int64 v33; // rcx
  CWin32ApplicationView *v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // r9
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // r14
  struct IObjectArray *v40; // rcx
  struct IObjectArray *v41; // rcx
  __int64 v42; // rcx
  CWin32ApplicationView *v43; // rcx
  struct IObjectArray *v44; // rcx
  unsigned __int64 v46; // r13
  __int64 v47; // rcx
  char *v48; // rdx
  __int64 (__fastcall *v49)(CWin32ApplicationView *, struct _GUID *, void **); // rsi
  int Interface; // eax
  void (__cdecl *Free)(IMalloc *, void *); // rax
  int v52; // eax
  LPMALLOC v53; // rcx
  __int64 v54; // rdx
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-E0h] BYREF
  struct IObjectArray *v56; // [rsp+28h] [rbp-D8h] BYREF
  char *v57; // [rsp+30h] [rbp-D0h]
  RTL_SRWLOCK *v58; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v59; // [rsp+40h] [rbp-C0h] BYREF
  char v60; // [rsp+50h] [rbp-B0h] BYREF
  CWin32ApplicationView *v61; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v62; // [rsp+68h] [rbp-98h]
  __int64 v63; // [rsp+70h] [rbp-90h] BYREF
  struct IObjectArray *v64; // [rsp+78h] [rbp-88h] BYREF
  void **v65; // [rsp+80h] [rbp-80h] BYREF
  int v66; // [rsp+88h] [rbp-78h] BYREF
  char v67; // [rsp+8Ch] [rbp-74h]
  __int128 v68; // [rsp+90h] [rbp-70h]
  __int128 v69; // [rsp+A0h] [rbp-60h]
  __int64 v70; // [rsp+B0h] [rbp-50h]
  __int64 v71; // [rsp+B8h] [rbp-48h]
  LPVOID lpMem[2]; // [rsp+C0h] [rbp-40h]
  int v73; // [rsp+D0h] [rbp-30h]
  __int128 v74; // [rsp+D8h] [rbp-28h]
  __int128 v75; // [rsp+E8h] [rbp-18h]
  __int128 v76; // [rsp+F8h] [rbp-8h]
  __int128 v77; // [rsp+108h] [rbp+8h]
  __int128 v78; // [rsp+118h] [rbp+18h]
  __int128 v79; // [rsp+128h] [rbp+28h]
  __int128 v80; // [rsp+138h] [rbp+38h]
  __int128 v81; // [rsp+148h] [rbp+48h]
  __int128 v82; // [rsp+158h] [rbp+58h]
  __int64 v83; // [rsp+168h] [rbp+68h]
  __int128 v84; // [rsp+170h] [rbp+70h]
  int v85; // [rsp+180h] [rbp+80h]
  __int64 v86; // [rsp+188h] [rbp+88h]
  int *v87; // [rsp+190h] [rbp+90h]
  char *v88; // [rsp+198h] [rbp+98h]
  _QWORD v89[3]; // [rsp+1A0h] [rbp+A0h] BYREF
  int v90; // [rsp+1B8h] [rbp+B8h]
  _DWORD *v91; // [rsp+1C0h] [rbp+C0h]
  char v92; // [rsp+1C8h] [rbp+C8h]
  CWin32ApplicationView *v93; // [rsp+1D0h] [rbp+D0h]
  unsigned int v94; // [rsp+1D8h] [rbp+D8h]
  __int64 v95; // [rsp+1E0h] [rbp+E0h]
  struct IObjectArray *v96; // [rsp+1E8h] [rbp+E8h]
  void **v97; // [rsp+1F0h] [rbp+F0h] BYREF
  int v98; // [rsp+1F8h] [rbp+F8h] BYREF
  char v99; // [rsp+1FCh] [rbp+FCh]
  __int128 v100; // [rsp+200h] [rbp+100h]
  __int128 v101; // [rsp+210h] [rbp+110h]
  unsigned int v102; // [rsp+220h] [rbp+120h]
  __int64 v103; // [rsp+228h] [rbp+128h]
  void *v104; // [rsp+230h] [rbp+130h]
  char v105; // [rsp+238h] [rbp+138h]
  int v106; // [rsp+240h] [rbp+140h]
  _OWORD v107[9]; // [rsp+248h] [rbp+148h] BYREF
  __int64 v108; // [rsp+2D8h] [rbp+1D8h]
  __int128 v109; // [rsp+2E0h] [rbp+1E0h]
  int v110; // [rsp+2F0h] [rbp+1F0h]
  __int64 v111; // [rsp+2F8h] [rbp+1F8h]
  int *v112; // [rsp+300h] [rbp+200h]
  void *v113; // [rsp+308h] [rbp+208h] BYREF
  _QWORD v114[3]; // [rsp+310h] [rbp+210h] BYREF
  int v115; // [rsp+328h] [rbp+228h]
  _DWORD *v116; // [rsp+330h] [rbp+230h]
  char v117; // [rsp+338h] [rbp+238h]
  void **v118; // [rsp+340h] [rbp+240h] BYREF
  int v119; // [rsp+348h] [rbp+248h] BYREF
  char v120; // [rsp+34Ch] [rbp+24Ch]
  __int128 v121; // [rsp+350h] [rbp+250h]
  __int128 v122; // [rsp+360h] [rbp+260h]
  int v123; // [rsp+370h] [rbp+270h] BYREF
  const char *v124; // [rsp+378h] [rbp+278h]
  void *v125; // [rsp+380h] [rbp+280h]
  char v126; // [rsp+388h] [rbp+288h]
  int v127; // [rsp+390h] [rbp+290h]
  _OWORD v128[9]; // [rsp+398h] [rbp+298h] BYREF
  void *v129; // [rsp+428h] [rbp+328h]
  __int128 v130; // [rsp+430h] [rbp+330h]
  int v131; // [rsp+440h] [rbp+340h]
  __int64 v132; // [rsp+448h] [rbp+348h]
  int *v133; // [rsp+450h] [rbp+350h]
  void *v134[4]; // [rsp+458h] [rbp+358h] BYREF
  int v135; // [rsp+478h] [rbp+378h]
  int *v136; // [rsp+480h] [rbp+380h]
  char v137; // [rsp+488h] [rbp+388h]
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+3E8h]

  v119 = 0;
  v120 = 0;
  v126 = 0;
  v123 = 0;
  v124 = "RaiseApplicationViewChange";
  v125 = 0LL;
  v127 = 0;
  v130 = 0LL;
  memset_0(v128, 0, 0x98uLL);
  v131 = 1;
  v132 = 0LL;
  v133 = &v119;
  v134[0] = 0LL;
  v134[1] = 0LL;
  v134[2] = &v118;
  v134[3] = 0LL;
  v135 = 0;
  v136 = &v123;
  v137 = 0;
  v118 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
  ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::StartActivity(
    (__int64)&v118,
    a2,
    a3,
    a4);
  v56 = 0LL;
  CallbackArray = AgileRegistrationList::GetCallbackArray(a1 + 11, &v56);
  LODWORD(v9) = CallbackArray;
  if ( CallbackArray >= 0 )
  {
    if ( a3 == 7 )
    {
      ppMalloc = 0LL;
      v49 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppMalloc);
      if ( v49 == CWin32ApplicationView::QueryInterface )
      {
        Interface = CWin32ApplicationView::QueryInterface(
                      a2,
                      &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0,
                      (void **)&ppMalloc);
      }
      else
      {
        Interface = v49(a2, &GUID_1c9f7515_0917_4bde_9997_aa2108d4c4c0, (void **)&ppMalloc);
      }
      if ( Interface >= 0 )
      {
        Free = ppMalloc->lpVtbl->Free;
        v52 = (char *)Free == (char *)CApplicationViewBase::RefreshEnterpriseId
            ? CApplicationViewBase::RefreshEnterpriseId((RTL_SRWLOCK *)ppMalloc, 0)
            : ((__int64 (__fastcall *)(LPMALLOC, _QWORD))Free)(ppMalloc, 0LL);
        if ( v52 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            624LL,
            (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v52);
        }
      }
      v53 = ppMalloc;
      if ( ppMalloc )
      {
        ppMalloc = 0LL;
        ((void (__fastcall *)(LPMALLOC))v53->lpVtbl->Release)(v53);
      }
    }
    Ptr = (RTL_SRWLOCK *)a1[57].Ptr;
    v11 = (void (__fastcall *)(RTL_SRWLOCK *, struct IUnknown *, int))*((_QWORD *)Ptr->Ptr + 5);
    if ( v11 == ApplicationViewManagerVisibilityDebouncer::HandleApplicationViewChangeSync )
    {
      ApplicationViewManagerVisibilityDebouncer::HandleApplicationViewChangeSync(Ptr, (struct IUnknown *)a2, a3);
    }
    else
    {
      v11(Ptr, (struct IUnknown *)a2, a3);
    }
    v12 = (char *)a1[67].Ptr;
    if ( a2 )
    {
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    if ( a4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    }
    v93 = a2;
    v94 = a3;
    v95 = a4;
    v96 = v56;
    if ( v56 )
    {
      ((void (__fastcall *)(struct IObjectArray *))v56->lpVtbl->AddRef)(v56);
    }
    v97 = &wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
    v98 = 0;
    v99 = 0;
    v105 = 0;
    v102 = 0;
    v103 = 0LL;
    v104 = 0LL;
    v106 = 0;
    v109 = 0LL;
    memset_0(v107, 0, 0x98uLL);
    v110 = 1;
    v111 = 0LL;
    v112 = &v98;
    v113 = 0LL;
    v114[0] = 0LL;
    v114[1] = &v97;
    v114[2] = 0LL;
    v115 = 0;
    v116 = 0LL;
    v117 = 0;
    if ( v134[0] )
    {
      v112 = v133;
      wil::details::shared_object<wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::operator=(
        &v113,
        (volatile signed __int32 **)v134);
    }
    else
    {
      v13 = (void **)operator new(272LL, (const struct std::nothrow_t *)&std::nothrow);
      v14 = v13;
      if ( v13 )
      {
        *(_DWORD *)v13 = 1;
        *((_DWORD *)v13 + 2) = 0;
        *((_BYTE *)v13 + 12) = 0;
        *((_DWORD *)v13 + 2) = v119;
        *((_BYTE *)v13 + 12) = v120;
        *((_OWORD *)v13 + 1) = v121;
        *((_OWORD *)v13 + 2) = v122;
        v119 = 0;
        v120 = 0;
        *((_OWORD *)v13 + 3) = 0LL;
        *((_OWORD *)v13 + 4) = 0LL;
        *((_DWORD *)v13 + 12) = v123;
        v13[7] = (void *)v124;
        v15 = v13 + 8;
        if ( *((_BYTE *)v13 + 72) )
        {
          v16 = *v15;
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v16);
          *((_BYTE *)v14 + 72) = 0;
        }
        *v15 = 0LL;
        *v15 = v125;
        v125 = 0LL;
        *((_BYTE *)v14 + 72) = v126;
        v126 = 0;
        *((_DWORD *)v14 + 20) = v127;
        *(_OWORD *)(v14 + 11) = v128[0];
        *(_OWORD *)(v14 + 13) = v128[1];
        *(_OWORD *)(v14 + 15) = v128[2];
        *(_OWORD *)(v14 + 17) = v128[3];
        *(_OWORD *)(v14 + 19) = v128[4];
        *(_OWORD *)(v14 + 21) = v128[5];
        *(_OWORD *)(v14 + 23) = v128[6];
        *(_OWORD *)(v14 + 25) = v128[7];
        *(_OWORD *)(v14 + 27) = v128[8];
        v14[29] = v129;
        *((_OWORD *)v14 + 15) = v130;
        v130 = 0LL;
        *((_DWORD *)v14 + 64) = v131;
        v14[33] = 0LL;
        if ( v113 && _InterlockedExchangeAdd((volatile signed __int32 *)v113, 0xFFFFFFFF) == 1 && v113 )
        {
          wil::details::shared_object<wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(v113);
        }
        v113 = v14;
        v112 = (int *)(v14 + 1);
        if ( v134[0] && _InterlockedExchangeAdd((volatile signed __int32 *)v134[0], 0xFFFFFFFF) == 1 && v134[0] )
        {
          wil::details::shared_object<wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationViewManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(v134[0]);
        }
        v134[0] = v113;
        if ( v113 )
        {
          _InterlockedAdd((volatile signed __int32 *)v113, 1u);
        }
        v133 = v112;
        v136 = v112 + 10;
      }
    }
    v116 = v112 + 10;
    v97 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
    v61 = v93;
    v93 = 0LL;
    v62 = v94;
    v63 = v95;
    v95 = 0LL;
    v64 = v96;
    v96 = 0LL;
    v18 = v115;
    v65 = &wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
    v66 = v98;
    v67 = v99;
    v68 = v100;
    v69 = v101;
    v98 = 0;
    v99 = 0;
    *(_OWORD *)lpMem = 0LL;
    v70 = v102;
    v71 = v103;
    if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 8)) )
    {
      v19 = lpMem[0];
      v20 = GetProcessHeap();
      HeapFree(v20, 0, v19);
    }
    lpMem[0] = v104;
    v104 = 0LL;
    LOBYTE(lpMem[1]) = v105;
    v105 = 0;
    v73 = v106;
    v74 = v107[0];
    v75 = v107[1];
    v76 = v107[2];
    v77 = v107[3];
    v78 = v107[4];
    v79 = v107[5];
    v80 = v107[6];
    v81 = v107[7];
    v82 = v107[8];
    v83 = v108;
    v84 = v109;
    v109 = 0LL;
    v85 = v110;
    v86 = 0LL;
    v21 = (char *)v113;
    v88 = (char *)v113;
    v113 = 0LL;
    v89[0] = 0LL;
    v89[1] = &v65;
    v89[2] = 0LL;
    v90 = 0;
    v91 = 0LL;
    v92 = 0;
    if ( v18 )
    {
      wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v89);
      v21 = v88;
    }
    if ( v21 )
    {
      v22 = (int *)(v21 + 8);
    }
    else
    {
      v22 = &v66;
    }
    v87 = v22;
    v91 = v22 + 10;
    v112 = &v98;
    if ( v115 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v114);
    }
    v65 = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
    v23 = (char *)operator new(416LL, (const struct std::nothrow_t *)&std::nothrow);
    v24 = (__int64)v23;
    if ( v23 )
    {
      Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v23 + 8));
      *(_DWORD *)(v24 + 44) = 1;
      *(_QWORD *)v24 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `IAsyncCallback'};
      *(_QWORD *)(v24 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        v25 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
        if ( (char *)v25 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
        {
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
        }
        else
        {
          v25();
        }
      }
      *(_QWORD *)(v24 + 48) = 0LL;
      if ( (CWin32ApplicationView **)(v24 + 48) != &v61 )
      {
        *(_QWORD *)(v24 + 48) = v61;
        v61 = 0LL;
      }
      *(_DWORD *)(v24 + 56) = v62;
      *(_QWORD *)(v24 + 64) = 0LL;
      if ( (__int64 *)(v24 + 64) != &v63 )
      {
        *(_QWORD *)(v24 + 64) = v63;
        v63 = 0LL;
      }
      *(_QWORD *)(v24 + 72) = 0LL;
      if ( (struct IObjectArray **)(v24 + 72) != &v64 )
      {
        *(_QWORD *)(v24 + 72) = v64;
        v64 = 0LL;
      }
      v26 = v90;
      *(_QWORD *)(v24 + 80) = &wil::ActivityBase<ApplicationViewManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
      v27 = v24 + 88;
      *(_DWORD *)(v24 + 88) = 0;
      *(_BYTE *)(v24 + 92) = 0;
      *(_DWORD *)(v24 + 88) = v66;
      *(_BYTE *)(v24 + 92) = v67;
      *(_OWORD *)(v24 + 96) = v68;
      *(_OWORD *)(v24 + 112) = v69;
      v66 = 0;
      v67 = 0;
      *(_OWORD *)(v24 + 128) = 0LL;
      *(_OWORD *)(v24 + 144) = 0LL;
      *(_DWORD *)(v24 + 128) = v70;
      *(_QWORD *)(v24 + 136) = v71;
      v28 = (void **)(v24 + 144);
      if ( *(_BYTE *)(v24 + 152) )
      {
        v29 = *v28;
        v30 = GetProcessHeap();
        HeapFree(v30, 0, v29);
        *(_BYTE *)(v24 + 152) = 0;
      }
      *v28 = 0LL;
      *v28 = lpMem[0];
      lpMem[0] = 0LL;
      *(_BYTE *)(v24 + 152) = lpMem[1];
      LOBYTE(lpMem[1]) = 0;
      *(_DWORD *)(v24 + 160) = v73;
      *(_OWORD *)(v24 + 168) = v74;
      *(_OWORD *)(v24 + 184) = v75;
      *(_OWORD *)(v24 + 200) = v76;
      *(_OWORD *)(v24 + 216) = v77;
      *(_OWORD *)(v24 + 232) = v78;
      *(_OWORD *)(v24 + 248) = v79;
      *(_OWORD *)(v24 + 264) = v80;
      *(_OWORD *)(v24 + 280) = v81;
      *(_OWORD *)(v24 + 296) = v82;
      *(_QWORD *)(v24 + 312) = v83;
      *(_OWORD *)(v24 + 320) = v84;
      v84 = 0LL;
      *(_DWORD *)(v24 + 336) = v85;
      *(_QWORD *)(v24 + 344) = 0LL;
      *(_QWORD *)(v24 + 360) = v88;
      v88 = 0LL;
      *(_QWORD *)(v24 + 368) = 0LL;
      *(_QWORD *)(v24 + 376) = v24 + 80;
      *(_QWORD *)(v24 + 384) = 0LL;
      *(_DWORD *)(v24 + 392) = 0;
      *(_QWORD *)(v24 + 400) = 0LL;
      *(_BYTE *)(v24 + 408) = 0;
      if ( v26 )
      {
        wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(v24 + 368));
      }
      v31 = *(_QWORD *)(v24 + 360);
      if ( v31 )
      {
        v27 = v31 + 8;
      }
      *(_QWORD *)(v24 + 352) = v27;
      *(_QWORD *)(v24 + 400) = v27 + 40;
      v87 = &v66;
      if ( v90 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v89);
      }
      *(_QWORD *)(v24 + 80) = &ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::`vftable';
      *(_QWORD *)v24 = off_180781C10;
      *(_QWORD *)(v24 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    }
    else
    {
      v24 = 0LL;
    }
    v57 = (char *)v24;
    v59 = v24;
    ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::~RaiseApplicationViewChange((ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *)&v65);
    v32 = v64;
    if ( v64 )
    {
      v64 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v32->lpVtbl->Release)(v32);
    }
    v33 = v63;
    if ( v63 )
    {
      v63 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    v34 = v61;
    if ( v61 )
    {
      v61 = 0LL;
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v34 + 16LL))(v34);
    }
    if ( !v24 )
    {
      LODWORD(v9) = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        28LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\NotificationDispatcher.h",
        (const char *)0x8007000ELL);
LABEL_71:
      ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::~RaiseApplicationViewChange((ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *)&v97);
      v41 = v96;
      if ( v96 )
      {
        v96 = 0LL;
        ((void (__fastcall *)(struct IObjectArray *))v41->lpVtbl->Release)(v41);
      }
      v42 = v95;
      if ( v95 )
      {
        v95 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      }
      v43 = v93;
      if ( v93 )
      {
        v93 = 0LL;
        (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v43 + 16LL))(v43);
      }
      if ( (v9 & 0x80000000) != 0LL )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          650LL,
          (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
      }
      else
      {
        v44 = v56;
        if ( v56 )
        {
          v56 = 0LL;
          ((void (__fastcall *)(struct IObjectArray *))v44->lpVtbl->Release)(v44);
        }
        LODWORD(v9) = 0;
      }
      goto LABEL_81;
    }
    AcquireSRWLockExclusive((PSRWLOCK)v12 + 10);
    v58 = (RTL_SRWLOCK *)(v12 + 80);
    if ( !*((_QWORD *)v12 + 5) )
    {
      LODWORD(v9) = -2147467260;
      v54 = 105LL;
      goto LABEL_128;
    }
    v35 = v24;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
    LODWORD(v9) = 0;
    v36 = *((_QWORD *)v12 + 7);
    v37 = *((_QWORD *)v12 + 9);
    if ( v36 != v37 )
    {
      goto LABEL_97;
    }
    v38 = v36 + 1;
    LODWORD(v9) = -2147024774;
    if ( v38 > 0xFFFFFFFE || (v9 = 0LL, v38 <= v37) )
    {
      if ( (v9 & 0x80000000) == 0LL )
      {
LABEL_97:
        v47 = *((_QWORD *)v12 + 7);
        *((_QWORD *)v12 + 7) = v47 + 1;
        v48 = (char *)(*((_QWORD *)v12 + 6) + 8 * v47);
        if ( v48 )
        {
          *(_QWORD *)v48 = 0LL;
          if ( v48 != &v60 )
          {
            *(_QWORD *)v48 = v24;
            v35 = 0LL;
          }
        }
      }
    }
    else
    {
      v39 = 2 * v37;
      if ( is_mul_ok(v37, 2uLL) )
      {
        if ( v37 > 0x1000 )
        {
          v39 = v37 + 4096;
        }
        if ( v38 <= v39 )
        {
          if ( v39 > 0xFFFFFFFE )
          {
            v39 = 4294967294LL;
          }
        }
        else
        {
          v39 = v38;
        }
        v46 = 8 * v39;
        if ( is_mul_ok(v39, 8uLL) )
        {
          v57 = (char *)CoTaskMemRealloc(*((LPVOID *)v12 + 6), 8 * v39);
          if ( v57 )
          {
            ppMalloc = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v9 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v57);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            if ( v9 > v46 )
            {
              memset_0(&v57[v46], 0, v9 - v46);
            }
            LODWORD(v9) = 0;
            *((_QWORD *)v12 + 9) = v39;
            *((_QWORD *)v12 + 6) = v57;
            goto LABEL_97;
          }
          LODWORD(v9) = -2147024882;
        }
        else
        {
          LODWORD(v9) = -2147024362;
          v24 = (__int64)v57;
        }
      }
      else
      {
        LODWORD(v9) = -2147024362;
      }
    }
    if ( v35 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    }
    if ( (v9 & 0x80000000) == 0LL )
    {
      PostMessageW(*((HWND *)v12 + 5), 0x401u, 0LL, 0LL);
      if ( v12 != (char *)-80LL )
      {
        ReleaseSRWLockExclusive((PSRWLOCK)v12 + 10);
      }
      LODWORD(v9) = 0;
      goto LABEL_69;
    }
    v54 = 106LL;
LABEL_128:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v54,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v58);
LABEL_69:
    if ( (v9 & 0x80000000) != 0LL )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        29LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\NotificationDispatcher.h",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v59);
    }
    else
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      LODWORD(v9) = 0;
    }
    goto LABEL_71;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    616LL,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
    (const char *)(unsigned int)CallbackArray);
  v40 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v40->lpVtbl->Release)(v40);
  }
LABEL_81:
  ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::~RaiseApplicationViewChange((ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange *)&v118);
  return (unsigned int)v9;
}
