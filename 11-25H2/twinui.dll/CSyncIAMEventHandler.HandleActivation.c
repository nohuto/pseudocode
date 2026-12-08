/*
 * XREFs of ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSyncIAMEventHandler::HandleActivation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct IUnknown *a4,
        int a5,
        int a6,
        int a7)
{
  struct IUnknown *v7; // rbx
  __int64 v9; // r15
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  unsigned int v14; // edi
  int v15; // eax
  int v16; // r13d
  struct IUnknown *v17; // rsi
  int v18; // r15d
  struct IUnknown **v19; // rcx
  struct IUnknown *v20; // rcx
  HRESULT (__cdecl *v21)(IUnknown *, const IID *const, void **); // rax
  int v22; // eax
  HRESULT (__cdecl *v23)(IUnknown *, const IID *const, void **); // rax
  int v24; // eax
  int v25; // ebx
  int v26; // eax
  __int64 v27; // rcx
  unsigned int v28; // esi
  int v29; // r12d
  __int64 (__fastcall *v30)(__int64, __int64, __int64, struct IUnknown *, unsigned int, int); // rax
  void *v31; // rcx
  __int64 *v33; // rbx
  __int64 v34; // rcx
  int v35; // r13d
  __int64 v36; // rdi
  struct IObjectArray *v37; // r15
  _QWORD *v38; // rax
  __int64 v39; // rbx
  struct IObjectArray *v40; // rcx
  __int64 v41; // rcx
  int (__fastcall *v42)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v43; // rax
  struct IUnknown *v44; // rbx
  int v45; // esi
  struct IUnknown **v46; // rdi
  struct IUnknown *v47; // rcx
  __int64 (__fastcall *QueryInterface)(struct IUnknown *, GUID *, __int64 *); // rax
  int Interface; // eax
  HRESULT (__cdecl *v50)(IUnknown *, const IID *const, void **); // rax
  int v51; // eax
  int v52; // esi
  int v53; // eax
  struct IUnknown *v54; // rcx
  struct IObjectArray *v55; // [rsp+48h] [rbp-61h] BYREF
  struct IObjectArray *v56; // [rsp+50h] [rbp-59h] BYREF
  int v57; // [rsp+58h] [rbp-51h] BYREF
  int v58; // [rsp+5Ch] [rbp-4Dh]
  unsigned int v59; // [rsp+60h] [rbp-49h] BYREF
  struct IUnknown *v60; // [rsp+68h] [rbp-41h] BYREF
  struct IUnknown *v61; // [rsp+70h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+78h] [rbp-31h] BYREF
  __int64 v63; // [rsp+80h] [rbp-29h] BYREF
  int v64; // [rsp+88h] [rbp-21h]
  int v65; // [rsp+8Ch] [rbp-1Dh]
  struct IUnknown *v66; // [rsp+90h] [rbp-19h]
  int v67; // [rsp+98h] [rbp-11h]
  struct IObjectArray *v68; // [rsp+A0h] [rbp-9h] BYREF
  int v69; // [rsp+A8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+47h]

  v7 = a4;
  v9 = a2;
  if ( a2 )
  {
    v59 = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v59);
    v13 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        77LL,
        (__int64)"shell\\twinui\\permonitoreventhandler\\lib\\synciameventhandler.cpp",
        (const char *)(unsigned int)v11);
      return v13;
    }
    v61 = 0LL;
    if ( a4 )
    {
      v42 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL);
      v43 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v61);
      if ( v42(v9, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v43) >= 0 )
      {
        (*(void (__fastcall **)(__int64, struct IUnknown *, struct IUnknown *, _QWORD))(*(_QWORD *)a3 + 64LL))(
          a3,
          a4,
          v61,
          0LL);
      }
      v44 = v61;
      if ( v61 )
      {
        v16 = a6;
        if ( a6 != 7 )
        {
          v45 = a5;
          v46 = (struct IUnknown **)(a1 + 32);
          if ( *(_DWORD *)(a1 + 24) == a5 )
          {
            v47 = *v46;
            if ( *v46 )
            {
              if ( v47 == v61 )
              {
                goto LABEL_27;
              }
              v56 = 0LL;
              v55 = 0LL;
              QueryInterface = (__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v47->lpVtbl->QueryInterface;
              if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
              {
                Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
                              (__int64)v47,
                              (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                              (__int64 *)&v56);
              }
              else
              {
                Interface = QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface
                          ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                              v47,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              (__int64 *)&v56)
                          : QueryInterface(v47, &GUID_00000000_0000_0000_c000_000000000046, (__int64 *)&v56);
              }
              if ( Interface < 0 )
              {
                goto LABEL_95;
              }
              v50 = v44->lpVtbl->QueryInterface;
              if ( (char *)v50 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
              {
                v51 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
                        (__int64)v44,
                        (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                        (__int64 *)&v55);
              }
              else if ( (char *)v50 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
              {
                v51 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                        v44,
                        &GUID_00000000_0000_0000_c000_000000000046,
                        (__int64 *)&v55);
              }
              else
              {
                v51 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IObjectArray **))v50)(
                        v44,
                        &GUID_00000000_0000_0000_c000_000000000046,
                        &v55);
              }
              v52 = v51;
              if ( v51 >= 0 )
              {
                ((void (__fastcall *)(struct IObjectArray *))v55->lpVtbl->Release)(v55);
              }
              ((void (__fastcall *)(struct IObjectArray *))v56->lpVtbl->Release)(v56);
              if ( v52 >= 0 && v56 == v55 )
              {
                v53 = 1;
              }
              else
              {
LABEL_95:
                v53 = 0;
              }
              if ( v53 )
              {
                goto LABEL_27;
              }
              v45 = a5;
            }
          }
          if ( (a7 & 1) != 0 )
          {
            CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(a1 - 88, v45, (__int64)v44, a6);
            if ( *v46 != v44 )
            {
              if ( v44 )
              {
                ((void (__fastcall *)(struct IUnknown *))v44->lpVtbl->AddRef)(v44);
              }
              v54 = *v46;
              *v46 = v44;
              if ( v54 )
              {
                ((void (__fastcall *)(struct IUnknown *))v54->lpVtbl->Release)(v54);
              }
            }
          }
          else
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 32));
          }
          *(_DWORD *)(a1 + 24) = v45;
        }
LABEL_27:
        v9 = a2;
LABEL_28:
        v27 = (__int64)v61;
        if ( v61 )
        {
          v61 = 0LL;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 16LL))(v27, v12);
        }
        v28 = a5;
        goto LABEL_31;
      }
    }
    v14 = 0;
    v58 = 0;
    if ( !v59 )
    {
      v16 = a6;
      goto LABEL_28;
    }
    while ( 1 )
    {
      v60 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v9 + 32LL))(
              v9,
              v14,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &v60);
      v12 = 0LL;
      v16 = a6;
      if ( v15 < 0 )
      {
        goto LABEL_23;
      }
      v17 = v60;
      if ( a6 != 7 )
      {
        v18 = a5;
        if ( *(_DWORD *)(a1 + 24) != a5 )
        {
          goto LABEL_46;
        }
        v19 = (struct IUnknown **)(a1 + 32);
        if ( !v60 && !*v19 )
        {
          goto LABEL_24;
        }
        v20 = *v19;
        if ( !v20 || !v60 )
        {
          goto LABEL_46;
        }
        if ( v20 != v60 )
        {
          break;
        }
      }
LABEL_24:
      if ( v17 )
      {
        v60 = 0LL;
        ((void (__fastcall *)(struct IUnknown *, __int64))v17->lpVtbl->Release)(v17, v12);
      }
      v58 = ++v14;
      v9 = a2;
      if ( v14 >= v59 )
      {
        goto LABEL_27;
      }
    }
    v56 = 0LL;
    v55 = 0LL;
    v21 = v20->lpVtbl->QueryInterface;
    if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
    {
      v22 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
              (__int64)v20,
              (__int64)&GUID_00000000_0000_0000_c000_000000000046,
              (__int64 *)&v56);
    }
    else if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
    {
      v22 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
              v20,
              &GUID_00000000_0000_0000_c000_000000000046,
              (__int64 *)&v56);
    }
    else
    {
      v22 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IObjectArray **))v21)(
              v20,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v56);
    }
    if ( v22 < 0 )
    {
      goto LABEL_21;
    }
    v23 = v17->lpVtbl->QueryInterface;
    if ( (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
    {
      v24 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
              (__int64)v17,
              (__int64)&GUID_00000000_0000_0000_c000_000000000046,
              (__int64 *)&v55);
    }
    else if ( (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
    {
      v24 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
              v17,
              &GUID_00000000_0000_0000_c000_000000000046,
              (__int64 *)&v55);
    }
    else
    {
      v24 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IObjectArray **))v23)(
              v17,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v55);
    }
    v25 = v24;
    if ( v24 >= 0 )
    {
      ((void (__fastcall *)(struct IObjectArray *))v55->lpVtbl->Release)(v55);
    }
    ((void (__fastcall *)(struct IObjectArray *))v56->lpVtbl->Release)(v56);
    if ( v25 >= 0 && v56 == v55 )
    {
      v26 = 1;
    }
    else
    {
LABEL_21:
      v26 = 0;
    }
    if ( !v26 )
    {
LABEL_46:
      if ( (a7 & 1) != 0 )
      {
        v55 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v55);
        if ( (int)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 40), &v55) >= 0 )
        {
          v57 = 0;
          if ( ((int (__fastcall *)(struct IObjectArray *, int *))v55->lpVtbl->GetCount)(v55, &v57) >= 0 )
          {
            if ( v57 )
            {
              v35 = *(_DWORD *)(a1 + 24);
              v36 = *(_QWORD *)(a1 + 32);
              if ( v36 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v36 + 8LL))(*(_QWORD *)(a1 + 32));
              }
              v64 = v35;
              v65 = a5;
              v66 = v17;
              v67 = a6;
              v37 = v55;
              v68 = v55;
              if ( v55 )
              {
                ((void (__fastcall *)(struct IObjectArray *))v55->lpVtbl->AddRef)(v55);
              }
              LODWORD(v63) = v57;
              v69 = v57;
              LODWORD(v56) = GetCurrentThreadId();
              v38 = operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
              v39 = (__int64)v38;
              if ( v38 )
              {
                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v38);
                *(_DWORD *)(v39 + 16) = v35;
                *(_DWORD *)(v39 + 20) = a5;
                *(_QWORD *)(v39 + 24) = v17;
                v16 = a6;
                *(_DWORD *)(v39 + 32) = a6;
                *(_QWORD *)(v39 + 40) = v37;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v39 + 40));
                *(_DWORD *)(v39 + 48) = v63;
                *(_QWORD *)v39 = &off_1803C9E68;
              }
              else
              {
                v39 = 0LL;
                v16 = a6;
              }
              v63 = v39;
              SHTaskPoolQueueTask(0LL, 2LL, (unsigned int)v56, 0LL, v39, 0LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v63);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v68);
              if ( v36 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
              }
              v14 = v58;
              v18 = a5;
            }
          }
        }
        v40 = v55;
        if ( v55 )
        {
          v55 = 0LL;
          ((void (__fastcall *)(struct IObjectArray *))v40->lpVtbl->Release)(v40);
        }
        if ( *(struct IUnknown **)(a1 + 32) != v17 )
        {
          if ( v17 )
          {
            ((void (__fastcall *)(struct IUnknown *))v17->lpVtbl->AddRef)(v17);
          }
          v41 = *(_QWORD *)(a1 + 32);
          *(_QWORD *)(a1 + 32) = v17;
          if ( v41 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
          }
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 32));
      }
      *(_DWORD *)(a1 + 24) = v18;
    }
LABEL_23:
    v17 = v60;
    goto LABEL_24;
  }
  v16 = a6;
  v28 = a5;
  if ( a6 == 7 )
  {
    v29 = a7;
    goto LABEL_33;
  }
  v33 = (__int64 *)(a1 + 32);
  if ( *(_DWORD *)(a1 + 24) != a5 || *v33 )
  {
    v29 = a7;
    if ( (a7 & 1) != 0 )
    {
      CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(a1 - 88, a5, 0LL, a6);
      v34 = *v33;
      if ( *v33 )
      {
        *v33 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 32));
    }
    *(_DWORD *)(a1 + 24) = a5;
    goto LABEL_32;
  }
LABEL_31:
  v29 = a7;
LABEL_32:
  v7 = a4;
LABEL_33:
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 - 72),
         &stru_180417BC0,
         &GUID_9c89efc7_3c2d_4913_897f_dd317f677138,
         &ppvOut) >= 0 )
  {
    v30 = *(__int64 (__fastcall **)(__int64, __int64, __int64, struct IUnknown *, unsigned int, int))(*(_QWORD *)ppvOut + 24LL);
    if ( v30 == CApplicationTargetingTracker::HandleActivation )
    {
      CApplicationTargetingTracker::HandleActivation((__int64)ppvOut, v9, a3, v7, v28, v16);
    }
    else
    {
      ((void (__fastcall *)(void *, __int64, __int64, struct IUnknown *, unsigned int, int, int))v30)(
        ppvOut,
        v9,
        a3,
        v7,
        v28,
        v16,
        v29);
    }
  }
  v31 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return 0LL;
}
