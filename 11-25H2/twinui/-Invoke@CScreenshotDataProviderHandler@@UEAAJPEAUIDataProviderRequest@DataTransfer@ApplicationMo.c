/*
 * XREFs of ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18012EBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180080244 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x18012C774 (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18012CA40 (--$GetActivationFactory@V-$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@.c)
 *     ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@12@@Z @ 0x18012CDE8 (--$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHa.c)
 *     ??0?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_d9ed74986d622421f103481b7099a5f2_@@$0?0PEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PEAVStorageFile@Storage@Windows@@PEAUIStorageFile@23@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_d9ed74986d622421f103481b7099a5f2_@@@Z @ 0x18012D290 (--0-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperati.c)
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18012E2F8 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScreenshotDataProviderHandler::Invoke(
        CScreenshotDataProviderHandler *this,
        struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *a2)
{
  __int64 (__fastcall *v4)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, HSTRING *); // rbx
  int ActivationFactory; // ebx
  HSTRING v6; // r8
  const struct _GUID *v7; // rdx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, struct Windows::Storage::Streams::IRandomAccessStream *, _QWORD); // rdi
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, WCHAR **); // rdi
  HSTRING v12; // rbx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID, __int64, _QWORD, struct Windows::Storage::Streams::IRandomAccessStream **); // rsi
  __int64 v15; // rdi
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rax
  __int64 v18; // rax
  __int64 (__fastcall *v19)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, WCHAR **); // rbx
  __int64 (__fastcall ***v20)(_QWORD, GUID *, WCHAR **); // rax
  __int64 v21; // rdi
  WCHAR *v23; // [rsp+30h] [rbp-D0h] BYREF
  struct Windows::Storage::Streams::IRandomAccessStream *v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, WCHAR **); // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER v29; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v30; // [rsp+78h] [rbp-88h]
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF

  v4 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, HSTRING *))(*(_QWORD *)a2 + 48LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  ActivationFactory = v4(a2, &string);
  if ( ActivationFactory < 0 )
    goto LABEL_32;
  v30 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v29, L"Bitmap", 7u, 6u);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       (Microsoft::WRL::Wrappers::Details *)string,
                       v30,
                       v6) )
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x1BD6u, Buffer, 260) - 1) > 0x103 )
    {
      ActivationFactory = -2147024774;
      goto LABEL_32;
    }
    ActivationFactory = PathCchAddExtension(Buffer, 0x104uLL, L".png");
    if ( ActivationFactory < 0 )
      goto LABEL_32;
    v26 = 0LL;
    v12 = *Windows::Internal::StringReference::StringReference((HSTRING *)&v29, L"Windows.Storage.StorageFile");
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    ActivationFactory = RoGetActivationFactory(v12, &GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f, &v26);
    if ( ActivationFactory < 0 )
    {
LABEL_31:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
      goto LABEL_32;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
    ActivationFactory = Microsoft::WRL::Details::MakeAndInitialize<CScreenshotStreamedFileDataRequestedHandler,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *>>> &>(
                          &v27,
                          (__int64 *)this + 6);
    if ( ActivationFactory < 0 )
    {
LABEL_30:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
      goto LABEL_31;
    }
    v13 = v26;
    v24 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, _QWORD, struct Windows::Storage::Streams::IRandomAccessStream **))(*(_QWORD *)v26 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    v15 = v27;
    v23 = Buffer;
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)&v23, v16);
    ActivationFactory = v14(v13, v17[1].Reserved.Reserved1, v15, 0LL, &v24);
    if ( ActivationFactory < 0 )
    {
LABEL_29:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
      goto LABEL_30;
    }
    v18 = *(_QWORD *)a2;
    v23 = 0LL;
    v19 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, WCHAR **))(v18 + 64);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    ActivationFactory = v19(a2, &v23);
    if ( ActivationFactory >= 0 )
    {
      v29.Reserved.Reserved1 = a2;
      *(_QWORD *)&v29.Reserved.Reserved2[8] = v23;
      if ( v23 )
        (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v23 + 8LL))(v23);
      v20 = (__int64 (__fastcall ***)(_QWORD, GUID *, WCHAR **))operator new(
                                                                  0x50uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
      v25 = v20;
      v21 = 0LL;
      if ( v20 )
      {
        v21 = Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IAsyncOperationCompletedHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Storage::StorageFile *,Windows::Storage::IStorageFile *>>::*)(Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase>,_lambda_d9ed74986d622421f103481b7099a5f2_,-1,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *,enum ABI::Windows::Foundation::AsyncStatus>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase>,_lambda_d9ed74986d622421f103481b7099a5f2_,-1,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *,enum ABI::Windows::Foundation::AsyncStatus>(
                (__int64)v20,
                &v29);
        v25 = 0LL;
      }
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v25);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29.Reserved.Reserved2[8]);
      if ( v21 )
      {
        ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::Storage::Streams::IRandomAccessStream *, __int64))(*(_QWORD *)v24 + 48LL))(
                              v24,
                              v21);
        if ( ActivationFactory >= 0 )
        {
LABEL_27:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          goto LABEL_28;
        }
      }
      else
      {
        ActivationFactory = -2147024882;
      }
      (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v23 + 48LL))(v23);
      if ( v21 )
        goto LABEL_27;
    }
LABEL_28:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    goto LABEL_29;
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  ActivationFactory = CreateReadOnlyRandomAccessStreamFromHBITMAP(*(HBITMAP *)(*((_QWORD *)this + 6) + 8LL), v7, &v24);
  if ( ActivationFactory >= 0 )
  {
    v26 = 0LL;
    v30 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v29,
      L"Windows.Storage.Streams.RandomAccessStreamReference",
      0x34u,
      0x33u);
    ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
                          (__int64)v30,
                          &v26);
    if ( ActivationFactory >= 0 )
    {
      v8 = v26;
      v25 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, struct Windows::Storage::Streams::IRandomAccessStream *, _QWORD))(*(_QWORD *)v26 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      ActivationFactory = v9(v8, v24, &v25);
      if ( ActivationFactory >= 0 )
      {
        v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
        v23 = 0LL;
        v11 = **v25;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        ActivationFactory = v11(v10, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v23);
        if ( ActivationFactory >= 0 )
          (*(void (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, WCHAR *))(*(_QWORD *)a2 + 72LL))(
            a2,
            v23);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
LABEL_32:
  WindowsDeleteString(string);
  return (unsigned int)ActivationFactory;
}
