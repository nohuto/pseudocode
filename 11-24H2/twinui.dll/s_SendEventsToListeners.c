/*
 * XREFs of s_SendEventsToListeners
 * Callers:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z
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
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall s_SendEventsToListeners(
        unsigned int a1,
        RTL_SRWLOCK *a2,
        _QWORD *a3,
        __int64 (__fastcall ***a4)(__int64 a1, unsigned int *a2, __int64 *a3),
        int a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  __int64 (__fastcall *v11)(__int64, unsigned int *, __int64 *); // rbx
  __int64 *v12; // r8
  __int64 result; // rax
  __int64 v14; // rsi
  int v15; // r14d
  __int64 v16; // r14
  struct IObjectArray *v17; // rdi
  _QWORD *v18; // rax
  __int64 v19; // rbx
  struct IObjectArray *v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  void *v23; // r8
  int v24; // ebx
  unsigned int v25; // [rsp+38h] [rbp-69h] BYREF
  struct IObjectArray *v26; // [rsp+40h] [rbp-61h] BYREF
  __int64 v27; // [rsp+48h] [rbp-59h] BYREF
  __int64 v28; // [rsp+50h] [rbp-51h] BYREF
  struct IObjectArray *v29; // [rsp+58h] [rbp-49h] BYREF
  int v30; // [rsp+60h] [rbp-41h]
  int v31; // [rsp+64h] [rbp-3Dh]
  int v32; // [rsp+68h] [rbp-39h]
  int v33; // [rsp+6Ch] [rbp-35h]
  __int64 v34; // [rsp+70h] [rbp-31h] BYREF
  __int64 v35[3]; // [rsp+78h] [rbp-29h] BYREF
  __int64 (__fastcall ***v36)(__int64, unsigned int *, __int64 *); // [rsp+90h] [rbp-11h] BYREF
  int v37; // [rsp+98h] [rbp-9h]
  int v38; // [rsp+9Ch] [rbp-5h]
  int v39; // [rsp+A0h] [rbp-1h]

  v27 = 0LL;
  v11 = **a4;
  v12 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v27);
  if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface )
  {
    result = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface(
               (__int64)a4,
               &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data1,
               v12);
  }
  else
  {
    result = v11((__int64)a4, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data1, v12);
  }
  if ( (int)result >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    result = CGITRegistrationList::GetCallbackArray(a2, &v26);
    if ( (int)result >= 0 )
    {
      v25 = 0;
      result = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v26->lpVtbl->GetCount)(v26, &v25);
      if ( (int)result >= 0 )
      {
        v14 = 0LL;
        if ( v25 )
        {
          v15 = a5;
          do
          {
            if ( !a8 )
            {
              goto LABEL_9;
            }
            if ( !a9 )
            {
              goto LABEL_9;
            }
            if ( !a3 )
            {
              goto LABEL_9;
            }
            v22 = *(_QWORD *)(*a3 + 8 * v14);
            if ( !v22 )
            {
              goto LABEL_9;
            }
            v34 = *(_QWORD *)(*a3 + 8 * v14);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
            *(_OWORD *)v35 = 0LL;
            v36 = a4;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v36);
            v37 = v15;
            v38 = a6;
            v39 = a7;
            v24 = CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_Add<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
                    a9,
                    (__int64)&v34,
                    v23);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35[1]);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
            result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
            if ( v24 < 0 )
            {
LABEL_9:
              v16 = v27;
              v28 = v27;
              if ( v27 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
              }
              v17 = v26;
              v29 = v26;
              if ( v26 )
              {
                ((void (__fastcall *)(struct IObjectArray *))v26->lpVtbl->AddRef)(v26);
              }
              v30 = v14;
              v31 = a5;
              v32 = a6;
              v33 = a7;
              v18 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
              v19 = (__int64)v18;
              if ( v18 )
              {
                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v18);
                *(_QWORD *)(v19 + 16) = 0LL;
                if ( (__int64 *)(v19 + 16) != &v28 )
                {
                  *(_QWORD *)(v19 + 16) = v16;
                  v28 = 0LL;
                }
                *(_QWORD *)(v19 + 24) = 0LL;
                if ( (struct IObjectArray **)(v19 + 24) != &v29 )
                {
                  *(_QWORD *)(v19 + 24) = v17;
                  v17 = 0LL;
                  v29 = 0LL;
                }
                *(_DWORD *)(v19 + 32) = v14;
                v15 = a5;
                *(_DWORD *)(v19 + 36) = a5;
                *(_DWORD *)(v19 + 40) = a6;
                *(_DWORD *)(v19 + 44) = a7;
                *(_QWORD *)v19 = &off_1803C9C60;
              }
              else
              {
                v19 = 0LL;
                v15 = a5;
              }
              SHTaskPoolQueueTask(3LL, 2LL, a1, 0LL, v19, 0LL);
              if ( v19 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
              }
              if ( v17 )
              {
                v29 = 0LL;
                ((void (__fastcall *)(struct IObjectArray *))v17->lpVtbl->Release)(v17);
              }
              result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
            }
            v14 = (unsigned int)(v14 + 1);
          }
          while ( (unsigned int)v14 < v25 );
        }
      }
    }
    v20 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      result = ((__int64 (__fastcall *)(struct IObjectArray *))v20->lpVtbl->Release)(v20);
    }
  }
  v21 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return result;
}
