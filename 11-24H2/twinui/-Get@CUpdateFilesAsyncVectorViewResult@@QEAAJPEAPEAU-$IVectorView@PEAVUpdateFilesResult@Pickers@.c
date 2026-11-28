/*
 * XREFs of ?Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802B5C7C
 * Callers:
 *     ?GetResults@?$AsyncOperationStub@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@VCUpdateFilesAsyncVectorViewResult@@@?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@Z @ 0x1802B6780 (-GetResults@-$AsyncOperationStub@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult@Pick.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18004D9DC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180096AA4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180139E14 (-InternalRelease@-$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCUpdateFilesResultArray@@PEAUIObjectArray@@PEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUpdateFilesResultArray@@@12@$$QEAPEAUIObjectArray@@$$QEAPEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1802B31A0 (--$Make@VCUpdateFilesResultArray@@PEAUIObjectArray@@PEAV-$CCoSimpleArray@V-$ComPtr@UIStreamedFil.c)
 *     ?UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1802B81BC (-UnmarshalCallbacks@CPickerResultWithMarshaledCallbacks@@IEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UIS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CUpdateFilesAsyncVectorViewResult::Get(__int64 a1, _QWORD *a2)
{
  CMarshaledInterface *v4; // rsi
  signed int v5; // ebx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v11[5]; // [rsp+28h] [rbp-28h] BYREF
  void *v12; // [rsp+80h] [rbp+30h] BYREF
  _QWORD *v13; // [rsp+88h] [rbp+38h] BYREF
  void *v14; // [rsp+90h] [rbp+40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 56) )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))(*(_QWORD *)(a1 + 56) + 16LL))(
                           *(_QWORD *)(a1 + 56) + 16LL,
                           &GUID_8d278995_3c91_5a98_a90d_83ba78bbdf05,
                           a2);
  v12 = 0LL;
  v4 = (CMarshaledInterface *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    v5 = CMarshaledInterface::_Unmarshal(v4, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v12, 0);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    memset(v11, 0, 32);
    v5 = CPickerResultWithMarshaledCallbacks::UnmarshalCallbacks(a1, v11);
    if ( v5 >= 0 )
    {
      v13 = v11;
      v14 = v12;
      v6 = (__int64 *)Microsoft::WRL::Details::Make<CUpdateFilesResultArray,IObjectArray *,CCoSimpleArray<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IStreamedFileDataRequestedCallback>>> *>(
                        (__int64)&v15,
                        &v14,
                        &v13);
      v7 = 0LL;
      if ( &v10 != v6 )
      {
        v7 = *v6;
        *v6 = 0LL;
      }
      v10 = *(_QWORD *)(a1 + 56);
      *(_QWORD *)(a1 + 56) = v7;
      Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::InternalRelease(&v10);
      Microsoft::WRL::ComPtr<CUpdateFilesResultArray>::InternalRelease(&v15);
      v8 = *(_QWORD *)(a1 + 56);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v4);
      v5 = v8 == 0 ? 0x8007000E : 0;
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((__int64)v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  if ( v5 >= 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))(*(_QWORD *)(a1 + 56) + 16LL))(
                           *(_QWORD *)(a1 + 56) + 16LL,
                           &GUID_8d278995_3c91_5a98_a90d_83ba78bbdf05,
                           a2);
  return (unsigned int)v5;
}
