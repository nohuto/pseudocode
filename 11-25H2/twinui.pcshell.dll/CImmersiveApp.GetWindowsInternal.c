/*
 * XREFs of ?GetWindowsInternal@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetWindows@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_GetWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJAEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@PEA_K@Z
 *     ?Attach@?$ComPtr@VPositionerPriority@@@WRL@Microsoft@@QEAAXPEAVPositionerPriority@@@Z
 *     ?CImmersiveApplicationWindow_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?GetFrame@CFrameApplicationPresentation@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z
 *     ?GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z
 *     ?GetFrameWindow@CApplicationFrameWrapper@@UEAAJPEAPEAUHWND__@@@Z
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsApplicationRunning@CImmersiveApp@@UEBA_NXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIImmersiveApplicationWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIImmersiveApplicationWindow@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIImmersiveApplicationWindow@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CImmersiveApp::GetWindowsInternal(_QWORD *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v5; // r15d
  IUnknownVtbl *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 (*v10)(void); // rax
  char IsApplicationRunning; // al
  int Instance; // esi
  bool v13; // r13
  __int64 (__fastcall *v14)(CFrameApplicationPresentation *, struct IApplicationFrameProxy **); // rax
  int FrameInternal; // eax
  __int64 (__fastcall *v16)(CApplicationFrameWrapper *, HWND *); // rax
  int v17; // eax
  HWND v18; // rsi
  Microsoft::WRL::FtmBase *v19; // rax
  volatile signed __int32 *v20; // rbx
  void (*v21)(void); // rax
  __int64 (__fastcall *v22)(__int64, GUID *, __int64 *); // rax
  int Interface; // eax
  __int64 (__fastcall *v24)(volatile signed __int32 *); // rax
  __int64 v25; // rcx
  struct IApplicationFrameProxy *v26; // rcx
  char v27; // al
  unsigned __int64 v28; // r8
  __int64 v29; // rcx
  struct ITaskWindow *v30; // rbx
  char v31; // r13
  __int64 v32; // rax
  __int64 *v33; // rsi
  __int64 v34; // r15
  Microsoft::WRL::FtmBase *v35; // rax
  volatile signed __int32 *v36; // rbx
  void (*v37)(void); // rax
  __int64 (__fastcall *v38)(__int64, GUID *, __int64 *); // rax
  int v39; // eax
  __int64 (__fastcall *v40)(volatile signed __int32 *); // rax
  IUnknownVtbl *lpVtbl; // rbx
  IUnknownVtbl *v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  struct ITaskWindow *v46; // r8
  __int64 v47; // rax
  __int64 (__fastcall *v48)(IUnknownVtbl *, __int64, __int64 *); // rax
  int v49; // eax
  struct ITaskWindow *v50; // rcx
  void *v51; // rcx
  const struct _GUID *v53; // rdx
  __int64 v54; // rcx
  HWND v55; // r15
  __int64 v56; // rax
  __int64 *v57; // rax
  const struct _GUID *v58; // rdx
  unsigned __int64 v59; // rdx
  struct ITaskWindow *v60; // [rsp+28h] [rbp-49h] BYREF
  IUnknownVtbl *v61; // [rsp+30h] [rbp-41h] BYREF
  struct IApplicationFrameProxy *v62; // [rsp+38h] [rbp-39h] BYREF
  struct IUnknown v63; // [rsp+40h] [rbp-31h] BYREF
  void *v64; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v65; // [rsp+50h] [rbp-21h] BYREF
  IUnknownVtbl *v66; // [rsp+58h] [rbp-19h] BYREF
  HWND v67; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int64 v68; // [rsp+68h] [rbp-9h]
  unsigned __int64 v69; // [rsp+78h] [rbp+7h]
  HWND v70; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v71; // [rsp+88h] [rbp+17h] BYREF
  char v72; // [rsp+90h] [rbp+1Fh]
  int v73; // [rsp+E0h] [rbp+6Fh]

  v73 = a2;
  v5 = a2;
  *a4 = 0LL;
  v64 = 0LL;
  v7 = 0LL;
  v66 = 0LL;
  v60 = 0LL;
  v8 = *(_QWORD *)a3 - *(_QWORD *)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295.Data1 )
  {
    v8 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_5632b1a4_e38a_400a_928a_d4cd63230295.Data4;
  }
  if ( v8 )
  {
    v9 = *(_QWORD *)a3 - *(_QWORD *)&GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891.Data1;
    if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891.Data1 )
    {
      v9 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891.Data4;
    }
    if ( v9 )
    {
      v47 = *(_QWORD *)a3 - *(_QWORD *)&GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data1;
      if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data1 )
      {
        v47 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data4;
      }
      if ( v47 )
      {
        Instance = -2147467262;
        goto LABEL_95;
      }
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 408LL))(a1) )
      {
        goto LABEL_94;
      }
    }
    else
    {
      v10 = *(__int64 (**)(void))(*a1 + 408LL);
      if ( (char *)v10 == (char *)CImmersiveApp::IsApplicationRunning )
      {
        IsApplicationRunning = CImmersiveApp::IsApplicationRunning((CImmersiveApp *)a1);
      }
      else
      {
        IsApplicationRunning = v10();
      }
      if ( !IsApplicationRunning && v5 != 5 )
      {
        goto LABEL_94;
      }
    }
    Instance = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
    Instance = CEnumerableObjectCollection::CreateInstance(v54, v53, &v64);
    if ( Instance < 0 )
    {
      goto LABEL_95;
    }
  }
  v13 = v5 != 3;
  if ( (unsigned int)(v5 - 2) <= 1 )
  {
    v55 = (HWND)a1[38];
    if ( v55 )
    {
      v56 = *(_QWORD *)a3 - *(_QWORD *)&GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data1;
      if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data1 )
      {
        v56 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data4;
      }
      if ( !v56 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
        v70 = v55;
        v71 = 0LL;
        v72 = 0;
        v65 = 0LL;
        CImmersiveApp::CImmersiveWindowCollection::_GetWindow(
          (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 22),
          (const struct CTaskWindowFinder *)&v70,
          &v60,
          &v65);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v71);
        goto LABEL_117;
      }
      v65 = 0LL;
      v57 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v65);
      Instance = CImmersiveApplicationWindow_CreateInstance(v55, v58, (void **)v57);
      if ( Instance >= 0 )
      {
        v59 = v65;
        v65 = 0LL;
        Microsoft::WRL::ComPtr<PositionerPriority>::Attach((__int64 *)&v66, v59);
        v13 = 0;
        v7 = v66;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
    }
  }
  else if ( v5 == 4 || v5 == 5 )
  {
    v13 = 0;
    v62 = 0LL;
    v14 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *, struct IApplicationFrameProxy **))(*a1 + 496LL);
    if ( v14 == CImmersiveApp::GetFrameInternal )
    {
      FrameInternal = CImmersiveApp::GetFrameInternal((CImmersiveApp *)a1, &v62);
    }
    else if ( v14 == CFrameApplicationPresentation::GetFrame )
    {
      FrameInternal = CFrameApplicationPresentation::GetFrame((CFrameApplicationPresentation *)a1, &v62);
    }
    else
    {
      FrameInternal = v14((CFrameApplicationPresentation *)a1, &v62);
    }
    Instance = FrameInternal;
    if ( FrameInternal >= 0 )
    {
      v67 = 0LL;
      v16 = *(__int64 (__fastcall **)(CApplicationFrameWrapper *, HWND *))(*(_QWORD *)v62 + 24LL);
      v17 = v16 == CApplicationFrameWrapper::GetFrameWindow
          ? CApplicationFrameWrapper::GetFrameWindow(v62, &v67)
          : v16(v62, &v67);
      Instance = v17;
      if ( v17 >= 0 )
      {
        v18 = v67;
        v61 = 0LL;
        v19 = (Microsoft::WRL::FtmBase *)operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
        v20 = (volatile signed __int32 *)v19;
        if ( v19 )
        {
          Microsoft::WRL::FtmBase::FtmBase(v19);
          *((_DWORD *)v20 + 11) = 1;
          *(_QWORD *)v20 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationWindow>>'};
          *((_QWORD *)v20 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationWindow>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationWindow>>'};
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            v21 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
            if ( (char *)v21 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
            {
              Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
            }
            else
            {
              v21();
            }
          }
          *(_QWORD *)v20 = &CImmersiveApplicationWindow::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationWindow>>'};
          *((_QWORD *)v20 + 4) = &CImmersiveApplicationWindow::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationWindow>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationWindow>>'};
          *((_QWORD *)v20 + 6) = v18;
          v22 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v20;
          if ( v22 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::QueryInterface )
          {
            Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::QueryInterface(
                          (__int64)v20,
                          &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                          (__int64 *)&v61);
          }
          else
          {
            Interface = v22((__int64)v20, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (__int64 *)&v61);
          }
          Instance = Interface;
        }
        else
        {
          v20 = 0LL;
          Instance = -2147024882;
        }
        if ( v20 )
        {
          v24 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL);
          if ( v24 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::Release )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::Release(v20);
          }
          else
          {
            v24(v20);
          }
        }
        if ( Instance < 0 )
        {
          v25 = (__int64)v61;
        }
        else
        {
          v7 = v61;
          v25 = 0LL;
          v61 = 0LL;
          v66 = v7;
        }
        if ( v25 )
        {
          v61 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
        }
      }
    }
    if ( v5 == 4 && (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 408LL))(a1) && Instance < 0 )
    {
      Instance = 0;
      v73 = 0;
      v13 = 1;
    }
    v26 = v62;
    if ( v62 )
    {
      v62 = 0LL;
      (*(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)v26 + 16LL))(v26);
    }
  }
  if ( v13 )
  {
    v27 = 1;
    v69 = a1[43];
    v28 = 0LL;
    v68 = 0LL;
    if ( v69 )
    {
      a2 = *(_QWORD *)GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data4;
      v29 = *(_QWORD *)&GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data1;
      while ( 1 )
      {
        if ( !v27 )
        {
          goto LABEL_66;
        }
        v30 = *(struct ITaskWindow **)(a1[42] + 8 * v28);
        v31 = 1;
        if ( v73 && (unsigned int)(v73 - 1) >= 2 )
        {
          Instance = -2147418113;
        }
        else
        {
          v32 = *(_QWORD *)a3 - v29;
          if ( *(_QWORD *)a3 == v29 )
          {
            v32 = *(_QWORD *)(a3 + 8) - a2;
          }
          if ( v32 )
          {
            v63.lpVtbl = 0LL;
            v33 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v63);
            v34 = (*(__int64 (__fastcall **)(struct ITaskWindow *))(*(_QWORD *)v30 + 32LL))(v30);
            *v33 = 0LL;
            v35 = (Microsoft::WRL::FtmBase *)operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
            v36 = (volatile signed __int32 *)v35;
            if ( v35 )
            {
              Microsoft::WRL::FtmBase::FtmBase(v35);
              *((_DWORD *)v36 + 11) = 1;
              *(_QWORD *)v36 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationWindow>>'};
              *((_QWORD *)v36 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationWindow>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationWindow>>'};
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
              {
                v37 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
                if ( (char *)v37 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
                {
                  Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
                }
                else
                {
                  v37();
                }
              }
              *(_QWORD *)v36 = &CImmersiveApplicationWindow::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationWindow>>'};
              *((_QWORD *)v36 + 4) = &CImmersiveApplicationWindow::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationWindow>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationWindow>>'};
              *((_QWORD *)v36 + 6) = v34;
              v38 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v36;
              if ( v38 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::QueryInterface )
              {
                v39 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::QueryInterface(
                        (__int64)v36,
                        &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                        v33);
              }
              else
              {
                v39 = v38((__int64)v36, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v33);
              }
              Instance = v39;
            }
            else
            {
              v36 = 0LL;
              Instance = -2147024882;
            }
            if ( v36 )
            {
              v40 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL);
              if ( v40 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::Release )
              {
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::Release(v36);
              }
              else
              {
                v40(v36);
              }
            }
            if ( Instance >= 0 )
            {
              if ( v64 )
              {
                Instance = (*(__int64 (__fastcall **)(void *, IUnknownVtbl *))(*(_QWORD *)v64 + 40LL))(v64, v63.lpVtbl);
              }
              else
              {
                lpVtbl = v63.lpVtbl;
                v63.lpVtbl = 0LL;
                if ( v7 )
                {
                  (*((void (__fastcall **)(IUnknownVtbl *))v7->QueryInterface + 2))(v7);
                }
                v7 = lpVtbl;
                v66 = lpVtbl;
                v31 = 0;
              }
            }
            v42 = v63.lpVtbl;
            if ( v63.lpVtbl )
            {
              v63.lpVtbl = 0LL;
              (*((void (__fastcall **)(IUnknownVtbl *))v42->QueryInterface + 2))(v42);
            }
            if ( v31 && Instance >= 0 )
            {
              v27 = 1;
              a2 = *(_QWORD *)GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data4;
              v29 = *(_QWORD *)&GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data1;
              goto LABEL_65;
            }
            a2 = *(_QWORD *)GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data4;
            v29 = *(_QWORD *)&GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data1;
          }
          else if ( v60 != v30 )
          {
            if ( v30 )
            {
              (*(void (__fastcall **)(struct ITaskWindow *, __int64))(*(_QWORD *)v30 + 8LL))(v30, a2);
              a2 = *(_QWORD *)GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data4;
              v29 = *(_QWORD *)&GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data1;
            }
            v46 = v60;
            v60 = v30;
            if ( v46 )
            {
              (*(void (__fastcall **)(struct ITaskWindow *, __int64))(*(_QWORD *)v46 + 16LL))(v46, a2);
              a2 = *(_QWORD *)GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data4;
              v29 = *(_QWORD *)&GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data1;
            }
          }
        }
        v27 = 0;
LABEL_65:
        v28 = v68 + 1;
        v68 = v28;
        if ( v28 >= v69 )
        {
          goto LABEL_66;
        }
      }
    }
  }
LABEL_117:
  v29 = *(_QWORD *)&GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data1;
  a2 = *(_QWORD *)GUID_3232bb1b_301e_409e_af1c_6d15fcc0ffee.Data4;
LABEL_66:
  if ( Instance < 0 )
  {
    goto LABEL_95;
  }
  v43 = *(_QWORD *)a3 - *(_QWORD *)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_5632b1a4_e38a_400a_928a_d4cd63230295.Data1 )
  {
    v43 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_5632b1a4_e38a_400a_928a_d4cd63230295.Data4;
  }
  if ( !v43 )
  {
    Instance = (**(__int64 (__fastcall ***)(void *, __int64, __int64 *))v64)(v64, a3, a4);
    goto LABEL_95;
  }
  v44 = *(_QWORD *)a3 - *(_QWORD *)&GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891.Data1 )
  {
    v44 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891.Data4;
  }
  if ( !v44 )
  {
    if ( v7 )
    {
      v48 = *(__int64 (__fastcall **)(IUnknownVtbl *, __int64, __int64 *))v7->QueryInterface;
      if ( (char *)v48 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::QueryInterface )
      {
        v49 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::QueryInterface(
                (__int64)v7,
                (_DWORD *)a3,
                a4);
      }
      else if ( (char *)v48 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::QueryInterface )
      {
        v49 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IImmersiveApplicationWindow>::QueryInterface(
                (__int64)v7,
                (GUID *)a3,
                a4);
      }
      else
      {
        v49 = v48(v7, a3, a4);
      }
      Instance = v49;
      goto LABEL_95;
    }
LABEL_94:
    Instance = -2147019873;
    goto LABEL_95;
  }
  v45 = *(_QWORD *)a3 - v29;
  if ( *(_QWORD *)a3 == v29 )
  {
    v45 = *(_QWORD *)(a3 + 8) - a2;
  }
  if ( !v45 )
  {
    if ( v60 )
    {
      Instance = (**(__int64 (__fastcall ***)(struct ITaskWindow *, __int64, __int64 *))v60)(v60, a3, a4);
      goto LABEL_95;
    }
    goto LABEL_94;
  }
LABEL_95:
  v50 = v60;
  if ( v60 )
  {
    v60 = 0LL;
    (*(void (__fastcall **)(struct ITaskWindow *, __int64))(*(_QWORD *)v50 + 16LL))(v50, a2);
  }
  if ( v7 )
  {
    (*((void (__fastcall **)(IUnknownVtbl *, __int64))v7->QueryInterface + 2))(v7, a2);
  }
  v51 = v64;
  if ( v64 )
  {
    v64 = 0LL;
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v51 + 16LL))(v51, a2);
  }
  return (unsigned int)Instance;
}
