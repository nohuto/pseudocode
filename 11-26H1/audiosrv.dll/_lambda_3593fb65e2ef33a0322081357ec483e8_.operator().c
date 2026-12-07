/*
 * XREFs of _lambda_3593fb65e2ef33a0322081357ec483e8_::operator()
 * Callers:
 *     ?UpdateAuxiliaryInputForStreamGroup@CAudioResourceManager@@QEAAXAEBVWeakRef@WRL@Microsoft@@_N1@Z
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIStreamGroupProxy@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConfigureAuxiliaryInputStreamForStreamGroup@CAudioResourceManager@@QEAAJAEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@PEBG_N@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetCustomResourceManagerService@CEndpointCharacteristics@@QEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_3593fb65e2ef33a0322081357ec483e8_::operator()(__int64 a1)
{
  int EndpointStore; // ebx
  __int64 v3; // rdx
  __int64 (__fastcall ****v5)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v6; // rcx
  struct CEndpointStore **v7; // rbx
  struct CEndpointStore *v8; // rcx
  _RTL_CRITICAL_SECTION **v9; // rax
  CEndpointCharacteristics *v10; // rdi
  void **v11; // rbx
  void *v12; // rcx
  __int64 v13; // rcx
  _RTL_CRITICAL_SECTION **v14; // rax
  __int64 v15; // rcx
  _RTL_CRITICAL_SECTION **v16; // rax
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  __int64 v19; // rsi
  __int64 (__fastcall *v20)(__int64, __int64 *); // rdi
  __int64 *v21; // rbx
  __int64 v22; // rax
  int v23; // eax
  __int64 (__fastcall *v24)(struct IDeviceGraphManager *, _QWORD, _QWORD, bool, _QWORD); // rbx
  char v25; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v27; // [rsp+40h] [rbp+8h] BYREF

  EndpointStore = Microsoft::WRL::WeakRef::As<IInspectable>(*(_QWORD **)a1, *(__int64 **)(a1 + 8));
  if ( EndpointStore < 0 )
  {
    v3 = 2907LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
      (const char *)(unsigned int)EndpointStore);
    return (unsigned int)EndpointStore;
  }
  v5 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))(a1 + 8);
  if ( !*v5 )
  {
    EndpointStore = -2147024809;
    v3 = 2908LL;
    goto LABEL_3;
  }
  EndpointStore = Microsoft::WRL::ComPtr<IInspectable>::As<IStreamGroupProxy>(v5, *(__int64 **)(a1 + 16));
  if ( EndpointStore < 0 )
  {
    v3 = 2910LL;
    goto LABEL_3;
  }
  v6 = **(_QWORD **)(a1 + 16);
  if ( !v6 )
  {
    EndpointStore = -2147024809;
    v3 = 2911LL;
    goto LABEL_3;
  }
  **(_QWORD **)(a1 + 24) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 152LL))(v6);
  v7 = *(struct CEndpointStore ***)(a1 + 32);
  v8 = *v7;
  *v7 = 0LL;
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v8);
  }
  EndpointStore = CEndpointStoreCache::GetEndpointStore((RTL_SRWLOCK *)v8, **(const unsigned __int16 ***)(a1 + 24), v7);
  if ( EndpointStore < 0 )
  {
    v3 = 2914LL;
    goto LABEL_3;
  }
  EndpointStore = GetEndpointCharacteristicsDescriptor(
                    **(const unsigned __int16 ***)(a1 + 24),
                    0,
                    *(struct EndpointCharacteristicsDescriptor **)(a1 + 40));
  if ( EndpointStore < 0 )
  {
    v3 = 2918LL;
    goto LABEL_3;
  }
  v9 = (_RTL_CRITICAL_SECTION **)(*(__int64 (__fastcall **)(_QWORD, _RTL_CRITICAL_SECTION **, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 56) + 56LL) + 80LL))(
                                   *(_QWORD *)(*(_QWORD *)(a1 + 56) + 56LL),
                                   &v27,
                                   **(_QWORD **)(a1 + 32));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::operator=(
    *(_RTL_CRITICAL_SECTION ***)(a1 + 48),
    v9);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v27);
  v10 = **(CEndpointCharacteristics ***)(a1 + 40);
  v11 = *(void ***)(a1 + 64);
  v12 = *v11;
  *v11 = 0LL;
  if ( v12 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  CEndpointCharacteristics::TryGetCustomResourceManagerService(v10, &GUID_475d74a7_6824_4b91_89be_33d893b255ed, v11);
  v13 = **(_QWORD **)(a1 + 64);
  if ( v13 )
  {
    v14 = (_RTL_CRITICAL_SECTION **)(*(__int64 (__fastcall **)(__int64, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v13 + 104LL))(
                                      v13,
                                      &v27);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::operator=(
      *(_RTL_CRITICAL_SECTION ***)(a1 + 72),
      v14);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v27);
  }
  v15 = *(_QWORD *)(**(_QWORD **)(a1 + 32) + 104LL);
  v16 = (_RTL_CRITICAL_SECTION **)(*(__int64 (__fastcall **)(__int64, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v15 + 128LL))(
                                    v15,
                                    &v27);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::operator=(
    *(_RTL_CRITICAL_SECTION ***)(a1 + 80),
    v16);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v27);
  if ( !**(_BYTE **)(a1 + 88)
    || (*(int (__fastcall **)(struct IAudioResourceManager *, _QWORD, _QWORD))(*(_QWORD *)g_AudioResourceManager + 72LL))(
         g_AudioResourceManager,
         *(_QWORD *)(a1 + 40),
         **(_QWORD **)(a1 + 16)) >= 0 )
  {
    v17 = *(_QWORD **)(a1 + 96);
    v18 = operator new[](0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v18 )
    {
      *(_OWORD *)v18 = 0LL;
      v18[2] = 0LL;
    }
    *v17 = v18;
    if ( !**(_QWORD **)(a1 + 96) )
    {
      EndpointStore = -2147024882;
      v3 = 2947LL;
      goto LABEL_3;
    }
    (*(void (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 16) + 280LL))(**(_QWORD **)(a1 + 16));
    **(_QWORD **)(a1 + 104) = *(_QWORD *)(**(_QWORD **)(a1 + 96) + 8LL);
    if ( **(_BYTE **)(a1 + 112)
      || ***(_DWORD ***)(a1 + 96) != 1
      || !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)(a1 + 16) + 392LL))(
            **(_QWORD **)(a1 + 16),
            **(_QWORD **)(a1 + 104))
      && *(_BYTE *)(**(_QWORD **)(a1 + 96) + 16LL) )
    {
      v19 = **(_QWORD **)(a1 + 16);
      v20 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 224LL);
      v21 = *(__int64 **)(a1 + 120);
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(v21);
      EndpointStore = v20(v19, v21);
      if ( EndpointStore < 0 )
      {
        v3 = 2968LL;
        goto LABEL_3;
      }
      if ( **(_QWORD **)(a1 + 120) )
      {
        (*(void (__fastcall **)(struct IDeviceGraphManager *, _QWORD))(*(_QWORD *)g_DeviceGraphManager + 40LL))(
          g_DeviceGraphManager,
          **(_QWORD **)(a1 + 16));
        (*(void (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 16) + 296LL))(**(_QWORD **)(a1 + 16));
        v22 = *(_QWORD *)(a1 + 96);
        if ( **(_DWORD **)v22 == 1 )
        {
          v23 = CAudioResourceManager::ConfigureAuxiliaryInputStreamForStreamGroup(
                  *(CAudioResourceManager **)(a1 + 56),
                  *(struct IStreamGroupProxy ***)(a1 + 16),
                  *(const unsigned __int16 **)(*(_QWORD *)v22 + 8LL),
                  *(_BYTE *)(*(_QWORD *)v22 + 4LL));
          if ( v23 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2979LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
              (const char *)(unsigned int)v23);
          }
        }
        v24 = *(__int64 (__fastcall **)(struct IDeviceGraphManager *, _QWORD, _QWORD, bool, _QWORD))(*(_QWORD *)g_DeviceGraphManager + 32LL);
        v25 = (*(__int64 (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 16) + 240LL))(**(_QWORD **)(a1 + 16));
        EndpointStore = v24(g_DeviceGraphManager, **(_QWORD **)(a1 + 16), **(_QWORD **)(a1 + 120), v25 == 0, 0LL);
        if ( EndpointStore < 0 )
        {
          v3 = 2983LL;
          goto LABEL_3;
        }
      }
    }
  }
  return 0LL;
}
