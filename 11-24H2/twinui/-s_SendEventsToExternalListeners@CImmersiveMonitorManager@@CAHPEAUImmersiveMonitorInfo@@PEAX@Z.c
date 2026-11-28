/*
 * XREFs of ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180050890
 * Callers:
 *     DPA_EnumCallback @ 0x18004F040 (DPA_EnumCallback.c)
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x1800C2A50 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022CC0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004E5B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18004E5B0.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E82C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180050B18 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveMonitorManager::s_SendEventsToExternalListeners(_DWORD *p, RTL_SRWLOCK **pData)
{
  RTL_SRWLOCK **v2; // r13
  _DWORD *v3; // r15
  int v4; // r12d
  __int64 (__fastcall ***v5)(__int64, unsigned int *, __int64 *); // rbx
  RTL_SRWLOCK *v6; // rsi
  __int64 (__fastcall *v7)(__int64, unsigned int *, __int64 *); // rdi
  __int64 *v8; // r8
  int Interface; // eax
  unsigned int v10; // r14d
  int v11; // r13d
  __int64 v12; // rsi
  struct IObjectArray *v13; // rdi
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  struct IObjectArray *v16; // rcx
  __int64 v17; // rcx
  int v19; // [rsp+30h] [rbp-48h]
  unsigned int Ptr; // [rsp+34h] [rbp-44h]
  struct IObjectArray *v21; // [rsp+38h] [rbp-40h] BYREF
  __int64 v22; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+48h] [rbp-30h] BYREF
  struct IObjectArray *v24; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v25; // [rsp+58h] [rbp-20h]
  int v26; // [rsp+5Ch] [rbp-1Ch]
  int v27; // [rsp+60h] [rbp-18h]
  int v28; // [rsp+64h] [rbp-14h]
  unsigned int v31; // [rsp+D0h] [rbp+58h] BYREF
  int v32; // [rsp+D8h] [rbp+60h]

  v2 = pData;
  v3 = p;
  v4 = p[9];
  if ( v4 )
  {
    v32 = p[2];
    v19 = p[10];
    v5 = (__int64 (__fastcall ***)(__int64, unsigned int *, __int64 *))*((_QWORD *)p + 2);
    v6 = *pData + 37;
    Ptr = (unsigned int)(*pData)[36].Ptr;
    v22 = 0LL;
    v7 = **v5;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v22);
    if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface(
                    (__int64)v5,
                    &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data1,
                    v8);
    else
      Interface = v7((__int64)v5, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data1, v8);
    if ( Interface >= 0 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
      if ( (int)CGITRegistrationList::GetCallbackArray(v6, &v21) >= 0 )
      {
        v31 = 0;
        if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v21->lpVtbl->GetCount)(v21, &v31) >= 0 )
        {
          v10 = 0;
          if ( v31 )
          {
            v11 = v32;
            do
            {
              v12 = v22;
              v23 = v22;
              if ( v22 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
              v13 = v21;
              v24 = v21;
              if ( v21 )
                ((void (__fastcall *)(struct IObjectArray *))v21->lpVtbl->AddRef)(v21);
              v25 = v10;
              v26 = v4;
              v27 = v19;
              v28 = v11;
              v14 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
              v15 = v14;
              if ( v14 )
              {
                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v14);
                v15[2] = 0LL;
                if ( v15 + 2 != &v23 )
                {
                  v15[2] = v12;
                  v23 = 0LL;
                }
                v15[3] = 0LL;
                if ( v15 + 3 != &v24 )
                {
                  v15[3] = v13;
                  v13 = 0LL;
                  v24 = 0LL;
                }
                *((_DWORD *)v15 + 8) = v10;
                *((_DWORD *)v15 + 9) = v4;
                *((_DWORD *)v15 + 10) = v19;
                *((_DWORD *)v15 + 11) = v11;
                *v15 = &off_1803C9C60;
              }
              else
              {
                v15 = 0LL;
              }
              SHTaskPoolQueueTask(3LL, 2LL, Ptr);
              if ( v15 )
                (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
              if ( v13 )
              {
                v24 = 0LL;
                ((void (__fastcall *)(struct IObjectArray *))v13->lpVtbl->Release)(v13);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              ++v10;
            }
            while ( v10 < v31 );
            v3 = p;
            v2 = pData;
          }
        }
      }
      v16 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        ((void (__fastcall *)(struct IObjectArray *))v16->lpVtbl->Release)(v16);
      }
    }
    v17 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( (v3[10] & 0x28) != 0 )
      *((_BYTE *)v2 + 12) = 1;
  }
  return 1LL;
}
