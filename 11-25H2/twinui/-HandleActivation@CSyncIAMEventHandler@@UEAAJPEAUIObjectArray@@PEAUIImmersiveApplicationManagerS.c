/*
 * XREFs of ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180054A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022CD0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180050B28 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800541D8 (-_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180054950 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180054950.c)
 *     ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800551A0 (-HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplication.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UITouchEdgeGripperEventHandler@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D6B90 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1801D6B90.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSyncIAMEventHandler::HandleActivation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  __int64 v7; // rbx
  __int64 v9; // r15
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ebx
  unsigned int v14; // edi
  int v15; // eax
  int v16; // r13d
  __int64 (__fastcall ***v17)(__int64, GUID *, __int64 *); // rsi
  int v18; // r15d
  __int64 (__fastcall ****v19)(__int64, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v20)(__int64, GUID *, __int64 *); // rcx
  __int64 (__fastcall *v21)(__int64, GUID *, __int64 *); // rax
  int v22; // eax
  __int64 (__fastcall *v23)(__int64, GUID *, __int64 *); // rax
  int v24; // eax
  int v25; // ebx
  int v26; // eax
  __int64 v27; // rcx
  int v28; // esi
  int v29; // r12d
  void (__fastcall *v30)(void *, __int64, __int64, __int64, __int64, __int64, int); // rax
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
  __int64 (__fastcall ***v44)(__int64, GUID *, __int64 *); // rbx
  int v45; // esi
  __int64 (__fastcall ****v46)(__int64, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v47)(__int64, GUID *, __int64 *); // rcx
  __int64 (__fastcall *v48)(__int64, GUID *, __int64 *); // rax
  int v49; // eax
  __int64 (__fastcall *v50)(__int64, GUID *, __int64 *); // rax
  int Interface; // eax
  int v52; // esi
  int v53; // eax
  __int64 (__fastcall ***v54)(__int64, GUID *, __int64 *); // rcx
  __int64 v55; // [rsp+28h] [rbp-81h]
  __int64 v56; // [rsp+30h] [rbp-79h]
  struct IObjectArray *v57; // [rsp+48h] [rbp-61h] BYREF
  struct IObjectArray *v58; // [rsp+50h] [rbp-59h] BYREF
  int v59; // [rsp+58h] [rbp-51h] BYREF
  int v60; // [rsp+5Ch] [rbp-4Dh]
  unsigned int v61; // [rsp+60h] [rbp-49h] BYREF
  __int64 (__fastcall ***v62)(__int64, GUID *, __int64 *); // [rsp+68h] [rbp-41h] BYREF
  __int64 (__fastcall ***v63)(__int64, GUID *, __int64 *); // [rsp+70h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+78h] [rbp-31h] BYREF
  __int64 v65; // [rsp+80h] [rbp-29h] BYREF
  int v66; // [rsp+88h] [rbp-21h]
  int v67; // [rsp+8Ch] [rbp-1Dh]
  __int64 (__fastcall ***v68)(__int64, GUID *, __int64 *); // [rsp+90h] [rbp-19h]
  int v69; // [rsp+98h] [rbp-11h]
  struct IObjectArray *v70; // [rsp+A0h] [rbp-9h] BYREF
  int v71; // [rsp+A8h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+47h]

  v7 = a4;
  v9 = a2;
  if ( a2 )
  {
    v61 = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v61);
    v13 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D,
        (__int64)"shell\\twinui\\permonitoreventhandler\\lib\\synciameventhandler.cpp",
        (const char *)(unsigned int)v11);
      return v13;
    }
    v63 = 0LL;
    if ( a4 )
    {
      v42 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL);
      v43 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v63);
      if ( v42(v9, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v43) >= 0 )
        (*(void (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(__int64, GUID *, __int64 *), _QWORD))(*(_QWORD *)a3 + 64LL))(
          a3,
          a4,
          v63,
          0LL);
      v44 = v63;
      if ( v63 )
      {
        v16 = a6;
        if ( a6 != 7 )
        {
          v45 = a5;
          v46 = (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))(a1 + 32);
          if ( *(_DWORD *)(a1 + 24) == a5 )
          {
            v47 = *v46;
            if ( *v46 )
            {
              if ( v47 == v63 )
                goto LABEL_27;
              v58 = 0LL;
              v57 = 0LL;
              v48 = **v47;
              if ( (char *)v48 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
                v49 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
                        v47,
                        &GUID_00000000_0000_0000_c000_000000000046,
                        &v58);
              else
                v49 = (char *)v48 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface
                    ? Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                        (__int64)v47,
                        &GUID_00000000_0000_0000_c000_000000000046,
                        (__int64 *)&v58)
                    : v48((__int64)v47, &GUID_00000000_0000_0000_c000_000000000046, (__int64 *)&v58);
              if ( v49 < 0 )
                goto LABEL_95;
              v50 = **v44;
              if ( (char *)v50 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
              {
                Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
                              v44,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              &v57);
              }
              else if ( (char *)v50 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
              {
                Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
                              (__int64)v44,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              (__int64 *)&v57);
              }
              else
              {
                Interface = v50((__int64)v44, &GUID_00000000_0000_0000_c000_000000000046, (__int64 *)&v57);
              }
              v52 = Interface;
              if ( Interface >= 0 )
                ((void (__fastcall *)(struct IObjectArray *))v57->lpVtbl->Release)(v57);
              ((void (__fastcall *)(struct IObjectArray *))v58->lpVtbl->Release)(v58);
              if ( v52 >= 0 && v58 == v57 )
                v53 = 1;
              else
LABEL_95:
                v53 = 0;
              if ( v53 )
                goto LABEL_27;
              v45 = a5;
            }
          }
          if ( (a7 & 1) != 0 )
          {
            CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(a1 - 88, v45, (__int64)v44, a6);
            if ( *v46 != v44 )
            {
              if ( v44 )
                ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v44)[1])(v44);
              v54 = *v46;
              *v46 = v44;
              if ( v54 )
                ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v54)[2])(v54);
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
        v27 = (__int64)v63;
        if ( v63 )
        {
          v63 = 0LL;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 16LL))(v27, v12);
        }
        v28 = a5;
        goto LABEL_31;
      }
    }
    v14 = 0;
    v60 = 0;
    if ( !v61 )
    {
      v16 = a6;
      goto LABEL_28;
    }
    while ( 1 )
    {
      v62 = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 (__fastcall ****)(__int64, GUID *, __int64 *), __int64, __int64))(*(_QWORD *)v9 + 32LL))(
              v9,
              v14,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &v62,
              v55,
              v56);
      v12 = 0LL;
      v16 = a6;
      if ( v15 < 0 )
        goto LABEL_23;
      v17 = v62;
      if ( a6 != 7 )
      {
        v18 = a5;
        if ( *(_DWORD *)(a1 + 24) != a5 )
          goto LABEL_46;
        v19 = (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))(a1 + 32);
        if ( !v62 && !*v19 )
          goto LABEL_24;
        v20 = *v19;
        if ( !v20 || !v62 )
          goto LABEL_46;
        if ( v20 != v62 )
          break;
      }
LABEL_24:
      if ( v17 )
      {
        v62 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int64))(*v17)[2])(v17, v12);
      }
      v60 = ++v14;
      v9 = a2;
      if ( v14 >= v61 )
        goto LABEL_27;
    }
    v58 = 0LL;
    v57 = 0LL;
    v21 = **v20;
    if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
    {
      v22 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
              v20,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v58);
    }
    else if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
    {
      v22 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
              (__int64)v20,
              &GUID_00000000_0000_0000_c000_000000000046,
              (__int64 *)&v58);
    }
    else
    {
      v22 = v21((__int64)v20, &GUID_00000000_0000_0000_c000_000000000046, (__int64 *)&v58);
    }
    if ( v22 < 0 )
      goto LABEL_21;
    v23 = **v17;
    if ( (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface )
    {
      v24 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,ITouchEdgeGripperEventHandler>::QueryInterface(
              v17,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v57);
    }
    else if ( (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface )
    {
      v24 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
              (__int64)v17,
              &GUID_00000000_0000_0000_c000_000000000046,
              (__int64 *)&v57);
    }
    else
    {
      v24 = v23((__int64)v17, &GUID_00000000_0000_0000_c000_000000000046, (__int64 *)&v57);
    }
    v25 = v24;
    if ( v24 >= 0 )
      ((void (__fastcall *)(struct IObjectArray *))v57->lpVtbl->Release)(v57);
    ((void (__fastcall *)(struct IObjectArray *))v58->lpVtbl->Release)(v58);
    if ( v25 >= 0 && v58 == v57 )
      v26 = 1;
    else
LABEL_21:
      v26 = 0;
    if ( !v26 )
    {
LABEL_46:
      if ( (a7 & 1) != 0 )
      {
        v57 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v57);
        if ( (int)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 40), &v57) >= 0 )
        {
          v59 = 0;
          if ( ((int (__fastcall *)(struct IObjectArray *, int *))v57->lpVtbl->GetCount)(v57, &v59) >= 0 )
          {
            if ( v59 )
            {
              v35 = *(_DWORD *)(a1 + 24);
              v36 = *(_QWORD *)(a1 + 32);
              if ( v36 )
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v36 + 8LL))(*(_QWORD *)(a1 + 32));
              v66 = v35;
              v67 = a5;
              v68 = v17;
              v69 = a6;
              v37 = v57;
              v70 = v57;
              if ( v57 )
                ((void (__fastcall *)(struct IObjectArray *))v57->lpVtbl->AddRef)(v57);
              LODWORD(v65) = v59;
              v71 = v59;
              LODWORD(v58) = GetCurrentThreadId();
              v38 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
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
                *(_DWORD *)(v39 + 48) = v65;
                *(_QWORD *)v39 = &off_1803C9E68;
              }
              else
              {
                v39 = 0LL;
                v16 = a6;
              }
              v65 = v39;
              v56 = 0LL;
              v55 = v39;
              SHTaskPoolQueueTask(0LL, 2LL, (unsigned int)v58);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v65);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v70);
              if ( v36 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
              v14 = v60;
              v18 = a5;
            }
          }
        }
        v40 = v57;
        if ( v57 )
        {
          v57 = 0LL;
          ((void (__fastcall *)(struct IObjectArray *))v40->lpVtbl->Release)(v40);
        }
        if ( *(__int64 (__fastcall ****)(__int64, GUID *, __int64 *))(a1 + 32) != v17 )
        {
          if ( v17 )
            ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*v17)[1])(v17);
          v41 = *(_QWORD *)(a1 + 32);
          *(_QWORD *)(a1 + 32) = v17;
          if ( v41 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 32));
      }
      *(_DWORD *)(a1 + 24) = v18;
    }
LABEL_23:
    v17 = v62;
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
    v30 = *(void (__fastcall **)(void *, __int64, __int64, __int64, __int64, __int64, int))(*(_QWORD *)ppvOut + 24LL);
    LODWORD(v56) = v16;
    LODWORD(v55) = v28;
    if ( (char *)v30 == (char *)CApplicationTargetingTracker::HandleActivation )
      CApplicationTargetingTracker::HandleActivation(ppvOut, v9, a3, v7, v55, v56, v29);
    else
      v30(ppvOut, v9, a3, v7, v55, v56, v29);
  }
  v31 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return 0LL;
}
