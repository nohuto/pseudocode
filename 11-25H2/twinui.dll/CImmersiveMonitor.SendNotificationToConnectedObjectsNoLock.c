/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EEAAJW4DisplayChangeSource@@@Z
 * Callers:
 *     ?s_SendEventsToMonitorConnectedObjects@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z
 * Callees:
 *     ??$_Add@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAJ$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@PEA_K@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // r15
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  bool v9; // r13
  int v10; // edi
  int v11; // esi
  __int64 (__fastcall ***v12)(__int64, unsigned int *, __int64 *); // r12
  __int64 (__fastcall *v13)(__int64, unsigned int *, __int64 *); // rbx
  __int64 *v14; // r8
  int Interface; // eax
  __int64 v16; // r14
  _QWORD *v17; // r15
  __int64 v18; // rsi
  struct IObjectArray *v19; // rdi
  _QWORD *v20; // rax
  __int64 v21; // rbx
  struct IObjectArray *v22; // rcx
  __int64 v23; // rcx
  __int64 v25; // rbx
  __int64 v26; // rcx
  void *v27; // r8
  int v28; // ebx
  int v29; // [rsp+34h] [rbp-75h]
  int v30; // [rsp+38h] [rbp-71h]
  unsigned int v31; // [rsp+3Ch] [rbp-6Dh] BYREF
  unsigned int v32; // [rsp+40h] [rbp-69h] BYREF
  struct IObjectArray *v33; // [rsp+48h] [rbp-61h] BYREF
  __int64 v34; // [rsp+50h] [rbp-59h] BYREF
  __int64 v35; // [rsp+58h] [rbp-51h] BYREF
  struct IObjectArray *v36; // [rsp+60h] [rbp-49h] BYREF
  int v37; // [rsp+68h] [rbp-41h]
  int v38; // [rsp+6Ch] [rbp-3Dh]
  int v39; // [rsp+70h] [rbp-39h]
  int v40; // [rsp+74h] [rbp-35h]
  _QWORD *v41; // [rsp+78h] [rbp-31h]
  __int64 v42; // [rsp+80h] [rbp-29h]
  __int64 v43; // [rsp+88h] [rbp-21h]
  __int64 v44; // [rsp+90h] [rbp-19h] BYREF
  __int128 v45; // [rsp+98h] [rbp-11h] BYREF
  int v46; // [rsp+A8h] [rbp-1h]
  int v47; // [rsp+ACh] [rbp+3h]
  __int64 (__fastcall ***v48)(__int64, unsigned int *, __int64 *); // [rsp+B0h] [rbp+7h] BYREF
  int v49; // [rsp+B8h] [rbp+Fh]
  int v50; // [rsp+BCh] [rbp+13h]
  int v51; // [rsp+C0h] [rbp+17h]

  v4 = a1;
  v43 = a1;
  v5 = (__int64 *)(a1 + 80);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_HandleDisplayChange_Start,
      *(unsigned int *)(*v5 + 8));
  }
  v6 = *v5;
  if ( *v5 )
  {
    v7 = *(unsigned int *)(v6 + 40);
    if ( (_DWORD)v7 )
    {
      v8 = *(_QWORD *)(v6 + 24);
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 256LL))(v8, v7, a2);
        v6 = *v5;
      }
      v42 = *(_QWORD *)(v4 + 208);
      v9 = a2 <= 2 || a2 == 4;
      v10 = *(_DWORD *)(v6 + 8);
      v30 = v10;
      v11 = *(_DWORD *)(v6 + 40);
      v29 = v11;
      v12 = (__int64 (__fastcall ***)(__int64, unsigned int *, __int64 *))(v4 & -(__int64)(v4 != 72));
      v32 = *(_DWORD *)(v4 + 88);
      v41 = (_QWORD *)(v4 + 176);
      v34 = 0LL;
      v13 = **v12;
      v14 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v34);
      if ( v13 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface )
      {
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface(
                      (__int64)v12,
                      &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data1,
                      v14);
      }
      else
      {
        Interface = v13((__int64)v12, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data1, v14);
      }
      if ( Interface >= 0 )
      {
        v33 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v33);
        if ( (int)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(v4 + 96), &v33) >= 0 )
        {
          v31 = 0;
          if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v33->lpVtbl->GetCount)(v33, &v31) >= 0 )
          {
            v16 = 0LL;
            if ( v31 )
            {
              v17 = v41;
              do
              {
                if ( !v9 )
                {
                  goto LABEL_17;
                }
                v25 = v42;
                if ( !v42 )
                {
                  goto LABEL_17;
                }
                if ( !v17 )
                {
                  goto LABEL_17;
                }
                v26 = *(_QWORD *)(*v17 + 8 * v16);
                if ( !v26 )
                {
                  goto LABEL_17;
                }
                v44 = *(_QWORD *)(*v17 + 8 * v16);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
                v45 = 0LL;
                v48 = v12;
                Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v48);
                v49 = 2;
                v50 = v11;
                v51 = v10;
                v28 = CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
                        v25,
                        (__int64)&v44,
                        v27);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v48);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v45 + 1);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
                if ( v28 < 0 )
                {
LABEL_17:
                  v18 = v34;
                  v35 = v34;
                  if ( v34 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 8LL))(v34);
                  }
                  v19 = v33;
                  v36 = v33;
                  if ( v33 )
                  {
                    ((void (__fastcall *)(struct IObjectArray *))v33->lpVtbl->AddRef)(v33);
                  }
                  v37 = v16;
                  v38 = 2;
                  v39 = v29;
                  v40 = v30;
                  v20 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
                  v21 = (__int64)v20;
                  if ( v20 )
                  {
                    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v20);
                    *(_QWORD *)(v21 + 16) = 0LL;
                    if ( (__int64 *)(v21 + 16) != &v35 )
                    {
                      *(_QWORD *)(v21 + 16) = v18;
                      v35 = 0LL;
                    }
                    *(_QWORD *)(v21 + 24) = 0LL;
                    if ( (struct IObjectArray **)(v21 + 24) != &v36 )
                    {
                      *(_QWORD *)(v21 + 24) = v19;
                      v19 = 0LL;
                      v36 = 0LL;
                    }
                    *(_DWORD *)(v21 + 32) = v16;
                    *(_DWORD *)(v21 + 36) = 2;
                    v11 = v29;
                    *(_DWORD *)(v21 + 40) = v29;
                    *(_DWORD *)(v21 + 44) = v30;
                    *(_QWORD *)v21 = &off_1803C9C60;
                  }
                  else
                  {
                    v21 = 0LL;
                    v11 = v29;
                  }
                  SHTaskPoolQueueTask(3LL, 2LL, v32, 0LL, v21, 0LL);
                  if ( v21 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
                  }
                  if ( v19 )
                  {
                    v36 = 0LL;
                    ((void (__fastcall *)(struct IObjectArray *))v19->lpVtbl->Release)(v19);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
                  v10 = v30;
                }
                v16 = (unsigned int)(v16 + 1);
              }
              while ( (unsigned int)v16 < v31 );
              v4 = v43;
            }
          }
        }
        v22 = v33;
        if ( v33 )
        {
          v33 = 0LL;
          ((void (__fastcall *)(struct IObjectArray *))v22->lpVtbl->Release)(v22);
        }
      }
      v23 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v32 = *(_DWORD *)(*(_QWORD *)(v4 + 80) + 8LL);
    *((_QWORD *)&v45 + 1) = &v32;
    v46 = 4;
    v47 = 0;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Immersive_Monitor_HandleDisplayChange_Stop,
      a3,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&v44);
  }
  return 0LL;
}
