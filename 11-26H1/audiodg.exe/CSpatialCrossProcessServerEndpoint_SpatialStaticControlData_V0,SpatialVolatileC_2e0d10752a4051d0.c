/*
 * XREFs of ?Initialize@?$CSpatialCrossProcessServerEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@UEAAJPEAUSPATIAL_AUDIO_CP_SERVER_CREATE_PARAMS@@PEAPEAUICrossProcessMemory@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4U?$default_delete@$$BY0A@E@std@@$0A@@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$copy_to@UICrossProcessEvent@@@?$com_ptr_t@UICrossProcessEvent@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUICrossProcessEvent@@@Z
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@VHandleSendReceiveServer@@U?$default_delete@VHandleSendReceiveServer@@@wistd@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@UMapping@?$VectorHandleContainerBase@_K@wil@@U?$default_delete@$$BY0A@UMapping@?$VectorHandleContainerBase@_K@wil@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UISubmix@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUISubmix@@@Z
 *     ??4?$ComPtr@UISpatialAudioResourceTaskCompletion@@@WRL@Microsoft@@QEAAAEAV012@PEAUISpatialAudioResourceTaskCompletion@@@Z
 *     ?AE_ALLOCATE_SAFEMULT@@YAPEAX_K0PEAXP6APEAX01@Z@Z
 *     ?AERTCreateZoneHeap@@YAPEAX_K@Z
 *     ?AERTDestroyZoneHeap@@YAXPEAX@Z
 *     ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SpatialCPTraceLoggingTracer@@YAXPEBDI@Z
 *     ?StartALPCHandleServer@@YAJPEAUEventHandleReceivedHandler@@KPEAPEAVHandleSendReceiveServer@@PEAPEAG@Z
 *     ?ULongLongToULong@@YAJ_KPEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSpatialCrossProcessServerEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::Initialize(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int started; // edi
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  int v12; // eax
  unsigned __int64 v13; // rbx
  PVOID v14; // rax
  __int64 v15; // rcx
  void *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  void *v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  void *v25; // rcx
  unsigned int v26; // eax
  size_t v27; // rbx
  void **v28; // rax
  void *v29; // rcx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  void *v33; // rcx
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r8
  void *v37; // rcx
  struct IAudioProcessingObject *v38; // rdx
  __int64 v40; // [rsp+50h] [rbp-29h] BYREF
  void *v41; // [rsp+58h] [rbp-21h] BYREF
  _RTL_CRITICAL_SECTION *v42; // [rsp+60h] [rbp-19h] BYREF
  __int64 v43; // [rsp+68h] [rbp-11h] BYREF
  struct HandleSendReceiveServer *v44; // [rsp+70h] [rbp-9h] BYREF
  char v45; // [rsp+78h] [rbp-1h]
  unsigned __int16 **v46; // [rsp+80h] [rbp+7h] BYREF
  unsigned __int16 *v47; // [rsp+88h] [rbp+Fh] BYREF
  char v48; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  size_t Size; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int16 *v51; // [rsp+F8h] [rbp+7Fh] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)(a1 - 1320);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 - 1320));
  v42 = v6;
  SpatialCPTraceLoggingTracer(
    "CSpatialCrossProcessServerEndpoint<struct SpatialStaticControlData_V0,struct SpatialVolatileControlData_V0,struct Sp"
    "atialControlData_V0>::Initialize",
    39,
    v7,
    v8);
  LODWORD(Size) = 0;
  v40 = 0LL;
  if ( *(_BYTE *)(a1 - 1256) )
  {
    started = -2005139440;
    v10 = 44LL;
LABEL_6:
    v11 = started;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
      (const char *)v11);
    goto LABEL_48;
  }
  if ( !a3 )
  {
    v10 = 47LL;
LABEL_5:
    started = -2147467261;
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v10 = 48LL;
    goto LABEL_5;
  }
  if ( *(_DWORD *)a2 != 152 )
  {
    started = -2147024809;
    v10 = 49LL;
    goto LABEL_6;
  }
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 128);
  *(_DWORD *)(a1 + 104) = memcmp_0((const void *)(a2 + 136), &GUID_9cf2a70b_f377_403b_bd6b_360863e0355c, 0x10uLL) != 0
                        ? 4
                        : 2;
  v12 = ULongLongToULong(
          *(unsigned int *)(a2 + 84) * (unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(a2 + 120) + 12LL),
          (unsigned int *)&Size);
  started = v12;
  if ( v12 < 0 )
  {
    v11 = (unsigned int)v12;
    v10 = 60LL;
    goto LABEL_7;
  }
  v13 = (unsigned int)Size;
  v14 = AERTCreateZoneHeap((unsigned int)Size);
  *(_QWORD *)(a1 - 1240) = v14;
  if ( !v14 )
  {
    started = -2147024882;
    v10 = 63LL;
    goto LABEL_6;
  }
  v16 = (void *)AE_ALLOCATE_SAFEMULT(v15, v13, v14, (__int64 (__fastcall *)(unsigned __int64, void *))AERTZoneAllocate);
  *(_QWORD *)(a1 - 1248) = v16;
  if ( !v16 )
  {
    started = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_31;
  }
  memset_0(v16, 0, v13);
  v51 = 0LL;
  if ( !*(_QWORD *)(a2 + 96) )
  {
    v46 = &v51;
    v47 = 0LL;
    v48 = 1;
    v43 = a1 - 48;
    v44 = 0LL;
    v45 = 1;
    started = StartALPCHandleServer(
                (struct EventHandleReceivedHandler *)((a1 + 8) & -(__int64)(a1 != 1352)),
                *(_DWORD *)(a2 + 88),
                &v44,
                &v47);
    wil::details::out_param_t<wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>>::~out_param_t<wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>>((__int64)&v43);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((__int64)&v46);
    if ( (started & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        80LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
        (const char *)started);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v51);
      v21 = *(void **)(a1 - 1240);
      if ( v21 )
      {
        AERTDestroyZoneHeap(v21, v19, v20);
        *(_QWORD *)(a1 - 1240) = 0LL;
      }
      goto LABEL_48;
    }
    *(_DWORD *)(a1 + 52) = *(_DWORD *)(a2 + 88);
  }
  wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset(&v40);
  v22 = CSpatialCrossProcessBaseEndpoint<SpatialStaticControlData_V0,SpatialVolatileControlData_V0,SpatialControlData_V0>::InitializeCPMemory(
          a1 - 1352,
          *(_QWORD *)(a2 + 104),
          *(_WORD **)(a2 + 120),
          v51,
          *(_DWORD *)(a2 + 84),
          *(_DWORD *)(a2 + 8),
          *(_DWORD *)(a2 + 20),
          *(_DWORD *)(a2 + 24),
          *(_DWORD *)(a2 + 28),
          &v40);
  started = v22;
  if ( v22 >= 0 )
  {
    *(_OWORD *)(a1 + 64) = *(_OWORD *)(a2 + 32);
    v26 = *(_DWORD *)(a2 + 48);
    *(_DWORD *)(a1 + 80) = v26;
    v27 = 0LL;
    Size = 0LL;
    if ( v26 )
    {
      v28 = (void **)std::make_unique<unsigned char [0],0>(&v41, v26);
      std::unique_ptr<unsigned char [0]>::operator=<std::default_delete<unsigned char [0]>,0>((void **)&Size, v28);
      std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>(&v41);
      v27 = Size;
      if ( !Size )
      {
        started = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          102LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
          (const char *)0x8007000ELL);
        std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>((void **)&Size);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v51);
LABEL_31:
        v29 = *(void **)(a1 - 1240);
        if ( v29 )
        {
          AERTDestroyZoneHeap(v29, v17, v18);
          *(_QWORD *)(a1 - 1240) = 0LL;
        }
        goto LABEL_48;
      }
      memcpy_0((void *)Size, *(const void **)(a2 + 56), *(unsigned int *)(a1 + 80));
    }
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 - 16) + 1312LL) + 44LL),
      (int)((float)((float)*(int *)(*(_QWORD *)(a2 + 120) + 8LL)
                  / (float)*(unsigned __int16 *)(*(_QWORD *)(a2 + 120) + 12LL))
          * (double)(int)*(_QWORD *)(a2 + 72)
          / 10000000.0
          + 0.5));
    v30 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(a1 - 1328) + 24LL))(
            a1 - 1328,
            0LL,
            *(unsigned int *)(a2 + 64));
    started = v30;
    if ( v30 >= 0 )
    {
      v34 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(a1 - 1328) + 32LL))(
              a1 - 1328,
              *(unsigned int *)(a2 + 64),
              0LL);
      started = v34;
      if ( v34 >= 0 )
      {
        v38 = *(struct IAudioProcessingObject **)(a2 + 96);
        if ( v38 )
        {
          wil::com_ptr_t<ISubmix,wil::err_returncode_policy>::operator=((__int64 *)(a1 + 24), v38);
          *(_QWORD *)(a1 + 32) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24));
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 - 16) + 1312LL) + 64LL), 0x20u);
        }
        Microsoft::WRL::ComPtr<ISpatialAudioResourceTaskCompletion>::operator=(
          (__int64 *)(a1 - 568),
          *(_QWORD *)(a2 + 112));
        if ( v27 )
        {
          Size = 0LL;
          *(_QWORD *)(a1 + 88) = v27;
        }
        wil::com_ptr_t<ICrossProcessEvent,wil::err_returncode_policy>::copy_to<ICrossProcessEvent>(&v40, a3);
        *(_BYTE *)(a1 - 1256) = 1;
        std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>((void **)&Size);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v51);
        started = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          115LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
          (const char *)(unsigned int)v34);
        std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>((void **)&Size);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v51);
        v37 = *(void **)(a1 - 1240);
        if ( v37 )
        {
          AERTDestroyZoneHeap(v37, v35, v36);
          *(_QWORD *)(a1 - 1240) = 0LL;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        113LL,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
        (const char *)(unsigned int)v30);
      std::unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>::~unique_ptr<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0],std::default_delete<wil::VectorHandleContainerBase<unsigned __int64>::Mapping [0]>>((void **)&Size);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v51);
      v33 = *(void **)(a1 - 1240);
      if ( v33 )
      {
        AERTDestroyZoneHeap(v33, v31, v32);
        *(_QWORD *)(a1 - 1240) = 0LL;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      93LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\spatialcpserverendpoint.cpp",
      (const char *)(unsigned int)v22);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v51);
    v25 = *(void **)(a1 - 1240);
    if ( v25 )
    {
      AERTDestroyZoneHeap(v25, v23, v24);
      *(_QWORD *)(a1 - 1240) = 0LL;
    }
  }
LABEL_48:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v40);
  CSAutoLock<1>::~CSAutoLock<1>(&v42);
  return started;
}
