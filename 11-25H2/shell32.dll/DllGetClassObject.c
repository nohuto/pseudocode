/*
 * XREFs of DllGetClassObject
 * Callers:
 *     ?_SetThreadID@@YAKPEAX@Z
 *     ?RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCResetEASPolicyVisibilityCondition@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCInstClassFactory@@AEAAPEAXI@Z
 *     ?Init@CInstClassFactory@@QEAAJXZ
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  HRESULT v6; // ebp
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int i; // r8d
  __int64 v12; // rdx
  __int64 (__fastcall **v13)(struct IClassFactory *, const struct _GUID *, void **); // rcx
  __int64 v14; // rax
  __int64 v16; // rax
  char *v17; // rdi
  __int64 *v18; // rdi
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v19)(Microsoft::WRL::Details::ModuleBase *__hidden); // rax
  __int64 *v20; // rdx
  _QWORD *v21; // r8
  __int64 v22; // rax
  HRESULT v23; // eax
  __int64 v24; // rdx
  __int64 (__fastcall *v25)(int *, __int64, __int64, __int64); // rax
  char *v26; // rax
  volatile signed __int32 *v27; // rdi
  HRESULT v28; // ebx
  unsigned int (__fastcall *v29)(CInstClassFactory *__hidden); // rax
  _QWORD *v30; // rcx
  int v31; // [rsp+30h] [rbp-38h] BYREF

  *ppv = 0LL;
  v6 = -2147221231;
  v7 = *(_QWORD *)&IID_IClassFactory.Data1;
  v8 = *(_QWORD *)IID_IClassFactory.Data4;
  v9 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IClassFactory.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IClassFactory.Data1 )
  {
    v9 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IClassFactory.Data4;
  }
  if ( !v9
    || _(riid, &IID_IUnknown)
    || _(v30, &GUID_853d138c_29ca_42d1_8287_1b797d86f21a) && _(rclsid, qword_180693B60)
    || _(riid, &GUID_853d138c_29ca_42d1_8287_1b797d86f21a) && _(rclsid, qword_180693B50) )
  {
    v10 = *(_QWORD *)&riid->Data1 - v7;
    if ( *(_QWORD *)&riid->Data1 == v7 )
    {
      v10 = *(_QWORD *)riid->Data4 - v8;
    }
    if ( !v10 || IsEqualGUID(riid, &IID_IUnknown) )
    {
      for ( i = 0; ; ++i )
      {
        v12 = 4LL * i;
        v13 = (&off_180610A60)[v12 + 2];
        if ( !v13 )
        {
          break;
        }
        v14 = *(_QWORD *)&rclsid->Data1 - (_QWORD)*v13;
        if ( *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))&rclsid->Data1 == *v13 )
        {
          v14 = *(_QWORD *)rclsid->Data4 - (_QWORD)v13[1];
        }
        if ( !v14 )
        {
          *ppv = &(&off_180610A60)[v12];
          return 0;
        }
      }
    }
    InitOnceExecuteOnce(
      &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::initOnceInProc_,
      _lambda_b0ff8fe1e7249911c18491e6a7e630af_::_lambda_invoker_cdecl_,
      0LL,
      0LL);
    byte_180765510 = 1;
    *ppv = 0LL;
    v16 = Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_;
    if ( *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_ + 32LL) == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
    {
      v17 = (char *)&_pobjectentryfirst;
    }
    else
    {
      v17 = (char *)(*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_
                                                      + 32LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_);
      v16 = Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_;
    }
    v18 = (__int64 *)(v17 + 8);
    v19 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(v16 + 40);
    if ( v19 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
    {
      v20 = (__int64 *)&_pobjectentrymid;
    }
    else
    {
      v20 = (__int64 *)v19((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_);
    }
    while ( v18 < v20 )
    {
      if ( *v18 )
      {
        v21 = *(_QWORD **)(*v18 + 8);
        v22 = *v21 - *(_QWORD *)&rclsid->Data1;
        if ( *v21 == *(_QWORD *)&rclsid->Data1 )
        {
          v22 = v21[1] - *(_QWORD *)rclsid->Data4;
        }
        if ( !v22 )
        {
          _mm_lfence();
          v31 = 5;
          v24 = *v18;
          v25 = *(__int64 (__fastcall **)(int *, __int64, __int64, __int64))*v18;
          if ( v25 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CResetEASPolicyVisibilityCondition,0>> )
          {
            v23 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CResetEASPolicyVisibilityCondition,0>>(
                    &v31,
                    v24,
                    (__int64)riid,
                    (__int64)ppv);
          }
          else if ( v25 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInformation,0>> )
          {
            v23 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInformation,0>>(
                    &v31,
                    v24,
                    (__int64)riid,
                    (__int64)ppv);
          }
          else if ( v25 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInstallStateStore,0>> )
          {
            v23 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInstallStateStore,0>>(
                    &v31,
                    v24,
                    (__int64)riid,
                    (__int64)ppv);
          }
          else
          {
            v23 = v25(&v31, v24, (__int64)riid, (__int64)ppv);
          }
          v6 = v23;
          break;
        }
      }
      ++v18;
    }
    if ( v6 < 0 )
    {
      v26 = (char *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
      v27 = (volatile signed __int32 *)v26;
      if ( v26 )
      {
        *(_QWORD *)v26 = &CInstClassFactory::`vftable'{for `IClassFactory'};
        *((_QWORD *)v26 + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
        *((_QWORD *)v26 + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
        *((_DWORD *)v26 + 6) = 1;
        *((_QWORD *)v26 + 4) = 0LL;
        *(IID *)(v26 + 40) = *rclsid;
        *(_OWORD *)(v26 + 56) = 0LL;
        *((_QWORD *)v26 + 9) = 0LL;
        *((_QWORD *)v26 + 10) = 0LL;
        v28 = CInstClassFactory::Init((HKEY *)v26);
        if ( v28 >= 0 )
        {
          v28 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, const IID *const, LPVOID *))v27)(v27, riid, ppv);
        }
        v29 = *(unsigned int (__fastcall **)(CInstClassFactory *__hidden))(*(_QWORD *)v27 + 16LL);
        if ( v29 == CInstClassFactory::Release )
        {
          if ( _InterlockedExchangeAdd(v27 + 6, 0xFFFFFFFF) == 1 )
          {
            CInstClassFactory::`scalar deleting destructor'((CInstClassFactory *)v27);
          }
        }
        else
        {
          v29((CInstClassFactory *)v27);
        }
        if ( v28 >= 0 )
        {
          return v28;
        }
      }
    }
  }
  return v6;
}
