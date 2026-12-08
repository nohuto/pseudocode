/*
 * XREFs of ?RemoveApplication@CActivationBasedAppAndGlomCollection@@UEAAX_K@Z
 * Callers:
 *     ?_RemoveApplication@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@@Z
 * Callees:
 *     ??$QueueViewManagementTask@V_lambda_6ff91a5acb023164635626d4f2ce69ec_@@@CIAMGlobals@@QEAAJ$$QEAV_lambda_6ff91a5acb023164635626d4f2ce69ec_@@@Z
 *     ??ACGlomCollection@CActivationBasedAppAndGlomCollection@@QEBA?BV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIImmersiveApplication@@UIImmersiveApplication2@@UIImmersiveApplicationHolographic@@UIImmersiveApplicationInternal@@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@VObjectWithVisibility@ViewManagerInterop@Desktop@Shell@Internal@Windows@@V?$ChainLink@VObjectWithIamLock@@@Chaining@Shell@Internal@Windows@@UIServiceProvider@@@Details@WRL@Microsoft@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     ?RemoveAt@?$CTSimpleArray@VCGlomCollection@CActivationBasedAppAndGlomCollection@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@V?$CSimpleArrayStandardCompareHelper@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@V?$CSimpleArrayStandardMergeHelper@VCGlomCollection@CActivationBasedAppAndGlomCollection@@@@@@QEAAJ_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

// Hidden C++ exception states: #wind=9
void __fastcall CActivationBasedAppAndGlomCollection::RemoveApplication(
        CActivationBasedAppAndGlomCollection *this,
        unsigned __int64 a2)
{
  struct IUnknown *v4; // rbx
  unsigned __int64 v5; // r14
  _QWORD *v6; // r15
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 i; // r13
  __int64 v13; // rcx
  HRESULT (__cdecl *v14)(IUnknown *, const IID *const, void **); // rdi
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned __int64 v23; // r13
  __int64 *v24; // rax
  int v25; // edi
  __int64 *v26; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v27; // [rsp+28h] [rbp-40h]
  LPVOID v28; // [rsp+30h] [rbp-38h]
  unsigned __int64 v29; // [rsp+38h] [rbp-30h]
  struct IUnknown *v30; // [rsp+40h] [rbp-28h]
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  __int64 v32; // [rsp+50h] [rbp-18h]
  __int64 v33; // [rsp+58h] [rbp-10h]
  __int64 v34; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v35; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v36; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v37; // [rsp+C8h] [rbp+60h] BYREF

  v4 = *(struct IUnknown **)(*((_QWORD *)this + 1) + 8 * a2);
  v30 = v4;
  v5 = 0LL;
  if ( v4 )
  {
    ((void (__fastcall *)(struct IUnknown *))v4->lpVtbl->AddRef)(v4);
  }
  v6 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  QueryInterface = v4->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))QueryInterface)(
         v4,
         &GUID_8b14e88b_5663_4caf_b196_c31479262831,
         &v26);
  v9 = -1LL;
  if ( v8 < 0 )
  {
    goto LABEL_12;
  }
  pv = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v10 = *v26;
  v32 = -1LL;
  v33 = -1LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v10 + 32))(v26, &pv);
  if ( v8 < 0 )
  {
    goto LABEL_9;
  }
  v28 = pv;
  v27 = 0LL;
  v11 = *((_QWORD *)this + 6);
  v29 = v11;
  for ( i = 0LL; ; i += 40LL )
  {
    if ( v5 >= v11 )
    {
      v5 = 0LL;
LABEL_8:
      v8 = -2147023728;
      goto LABEL_9;
    }
    v36 = 0LL;
    v18 = **(_QWORD **)(*((_QWORD *)this + 5) + i);
    if ( v18 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v18 + 8LL))(**(_QWORD **)(*((_QWORD *)this + 5) + i));
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v36);
    v19 = (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v18)(
            v18,
            &GUID_8b14e88b_5663_4caf_b196_c31479262831,
            &v36) >= 0;
    LODWORD(v35) = v19;
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      LOBYTE(v19) = v35;
    }
    if ( (_BYTE)v19 )
    {
      LODWORD(v34) = 0;
      if ( (*(int (__fastcall **)(__int64, LPVOID, __int64 *))(*(_QWORD *)v36 + 88LL))(v36, v28, &v34) >= 0 )
      {
        if ( (_DWORD)v34 )
        {
          break;
        }
      }
    }
    v20 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    ++v5;
    v11 = v29;
  }
  v6 = (_QWORD *)(*((_QWORD *)this + 5) + 40 * v5);
  v27 = v5;
  v21 = v36;
  v5 = 0LL;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  if ( !v6 )
  {
    goto LABEL_8;
  }
  v8 = 0;
LABEL_9:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v32 = 0LL;
  v33 = 0LL;
LABEL_12:
  v13 = (__int64)v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 16LL))(v13, v9);
  }
  if ( v8 >= 0 )
  {
    v23 = v6[1];
    while ( v5 < v23 )
    {
      v24 = CActivationBasedAppAndGlomCollection::CGlomCollection::operator[](v6, &v35, v5);
      v25 = SHIsSameObject((struct IUnknown *)*v24, v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      if ( v25 )
      {
        CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::RemoveAt(
          v6,
          v5);
        break;
      }
      ++v5;
    }
    if ( !v6[1] )
    {
      CTSimpleArray<CActivationBasedAppAndGlomCollection::CGlomCollection,4294967294,CTPolicyCoTaskMem<CActivationBasedAppAndGlomCollection::CGlomCollection>,CSimpleArrayStandardCompareHelper<CActivationBasedAppAndGlomCollection::CGlomCollection>,CSimpleArrayStandardMergeHelper<CActivationBasedAppAndGlomCollection::CGlomCollection>>::RemoveAt(
        (_QWORD *)this + 5,
        v27);
    }
  }
  v37 = 0LL;
  v14 = v4->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v37);
  if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IImmersiveApplication,IImmersiveApplication2,IImmersiveApplicationHolographic,IImmersiveApplicationInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,IServiceProvider>::QueryInterface )
  {
    v15 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IImmersiveApplication,IImmersiveApplication2,IImmersiveApplicationHolographic,IImmersiveApplicationInternal,Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow,Windows::Internal::Shell::Desktop::ViewManagerInterop::ObjectWithVisibility,Windows::Internal::Shell::Chaining::ChainLink<ObjectWithIamLock>,IServiceProvider>::QueryInterface(
            (__int64)v4,
            &GUID_8b14e88b_5663_4caf_b196_c31479262831,
            &v37);
  }
  else
  {
    v15 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v14)(
            v4,
            &GUID_8b14e88b_5663_4caf_b196_c31479262831,
            &v37);
  }
  if ( v15 >= 0 )
  {
    v34 = v37;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v34);
    CIAMGlobals::QueueViewManagementTask<_lambda_6ff91a5acb023164635626d4f2ce69ec_>(v22, &v34);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v34);
  }
  if ( a2 < *((_QWORD *)this + 2) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 1) + 8 * a2));
    v16 = *((_QWORD *)this + 2);
    if ( a2 != v16 - 1 )
    {
      memmove_0(
        (void *)(*((_QWORD *)this + 1) + 8 * a2),
        (const void *)(*((_QWORD *)this + 1) + 8 * a2 + 8),
        8 * (v16 - a2) - 8);
    }
    --*((_QWORD *)this + 2);
  }
  v17 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  ((void (__fastcall *)(struct IUnknown *))v4->lpVtbl->Release)(v4);
}
