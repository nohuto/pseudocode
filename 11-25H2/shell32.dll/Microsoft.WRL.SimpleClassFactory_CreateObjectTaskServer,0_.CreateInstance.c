/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITaskHandler@@UIClassFactory@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITaskHandler@@UIClassFactory@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ??1?$MakeAllocator@V?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistoryProvider@@UITypeAheadSearchHistoryProviderTest@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CreateObjectTaskServer,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4)
{
  void *v7; // rax
  __int64 v8; // rbx
  int v9; // edi
  volatile int *v10; // rdx
  __int64 (***v11)(void); // [rsp+48h] [rbp+10h] BYREF
  void *v12; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    RoOriginateError(2147746064LL, 0LL);
    return 2147746064LL;
  }
  else
  {
    v11 = 0LL;
    v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = (__int64)v7;
    v12 = v7;
    if ( v7 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>((__int64)v7);
      *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaskHandler,IClassFactory>::`vftable'{for `ITaskHandler'};
      *(_QWORD *)(v8 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaskHandler,IClassFactory>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IClassFactory>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      *(_QWORD *)v8 = &CreateObjectTaskServer::`vftable'{for `ITaskHandler'};
      *(_QWORD *)(v8 + 8) = &CreateObjectTaskServer::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IClassFactory>'};
      *(_DWORD *)(v8 + 24) = 0;
      *(_QWORD *)(v8 + 32) = 0LL;
      v12 = 0LL;
      v9 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITaskHandler,IClassFactory>>(
             v8,
             &GUID_00000000_0000_0000_c000_000000000046,
             &v11);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistoryProvider,ITypeAheadSearchHistoryProviderTest>::Release(
        v8,
        v10);
    }
    else
    {
      v9 = -2147024882;
    }
    Microsoft::WRL::Details::MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>::~MakeAllocator<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>>(&v12);
    if ( v9 >= 0 )
    {
      v9 = Microsoft::WRL::ComPtr<IUnknown>::CopyTo(&v11, a3, a4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    return (unsigned int)v9;
  }
}
