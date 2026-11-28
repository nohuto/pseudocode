/*
 * XREFs of ??0CUpdateFilesResultArray@@QEAA@PEAUIObjectArray@@PEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1802B3DEC
 * Callers:
 *     ??$Make@VCUpdateFilesResultArray@@PEAUIObjectArray@@PEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUpdateFilesResultArray@@@12@$$QEAPEAUIObjectArray@@$$QEAPEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1802B31A0 (--$Make@VCUpdateFilesResultArray@@PEAUIObjectArray@@PEAV-$CCoSimpleArray@V-$ComPtr@UIStreamedFil.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIStorageFolder@Storage@Windows@@@567@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802B3B3C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVectorView@PEAUIStor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CUpdateFilesResultArray::CUpdateFilesResultArray(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  IUnknown **v6; // rcx

  *a1 = &CThreadRefTaker::`vftable';
  v6 = (IUnknown **)(a1 + 1);
  *v6 = 0LL;
  SHGetThreadRef(v6);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *>>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageFolder *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageFolder *>>();
  a1[2] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>::`vftable';
  a1[3] = &CUpdateFilesResultArray::`vftable'{for `IWeakReferenceSource'};
  a1[4] = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *a1 = &CUpdateFilesResultArray::`vftable'{for `CThreadRefTaker'};
  a1[2] = &CUpdateFilesResultArray::`vftable'{for `Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>'};
  a1[3] = &CUpdateFilesResultArray::`vftable'{for `IWeakReferenceSource'};
  a1[4] = &CUpdateFilesResultArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IIterable<Windows::Storage::Pickers::UpdateFilesResult *>>'};
  a1[7] = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 7);
  a1[8] = 0LL;
  a1[9] = 0LL;
  a1[10] = 0LL;
  a1[11] = 0LL;
  a1[8] = *a3;
  a1[10] = a3[2];
  a1[9] = a3[1];
  a1[11] = a3[3];
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  a3[3] = 0LL;
  return a1;
}
