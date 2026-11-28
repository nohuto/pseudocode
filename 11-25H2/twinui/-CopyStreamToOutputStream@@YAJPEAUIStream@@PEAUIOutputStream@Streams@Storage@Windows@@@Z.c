/*
 * XREFs of ?CopyStreamToOutputStream@@YAJPEAUIStream@@PEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x18012E1B8
 * Callers:
 *     ?Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Windows@@@Z @ 0x18012F010 (-Invoke@CScreenshotStreamedFileDataRequestedHandler@@UEAAJPEAUIOutputStream@Streams@Storage@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationWithProgressCompletedHandler@_K_K@Foundation@Windows@@U?$IAsyncOperationWithProgress@_K_K@23@@@YAJPEAU?$IAsyncOperationWithProgress@_K_K@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18012D040 (--$WaitForCompletion@U-$IAsyncOperationWithProgressCompletedHandler@_K_K@Foundation@Windows@@U-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CopyStreamToOutputStream(struct IStream *a1, struct Windows::Storage::Streams::IOutputStream *a2)
{
  int ActivationFactory; // ebx
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, struct Windows::Storage::Streams::IOutputStream *, int (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v8; // edx
  __int64 v9; // r8
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-10h]

  ActivationFactory = IStream_Reset(a1);
  if ( ActivationFactory >= 0 )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    ActivationFactory = CreateRandomAccessStreamOverStream(a1, 0LL, &GUID_905a0fe2_bc53_11df_8c49_001e4fc686da, &v13);
    if ( ActivationFactory >= 0 )
    {
      v12 = 0LL;
      v15 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Storage.Streams.RandomAccessStream",
        0x2Bu,
        0x2Au);
      v5 = v15;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
      ActivationFactory = RoGetActivationFactory(v5, &GUID_524cedcf_6e29_4ce5_9573_6b753db66c3a, &v12);
      if ( ActivationFactory >= 0 )
      {
        v6 = v12;
        v11 = 0LL;
        v7 = *(__int64 (__fastcall **)(__int64, __int64, struct Windows::Storage::Streams::IOutputStream *, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v12 + 48LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
        ActivationFactory = v7(v6, v13, a2, &v11);
        if ( ActivationFactory >= 0 )
          ActivationFactory = WaitForCompletion<Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<unsigned __int64,unsigned __int64>,Windows::Foundation::IAsyncOperationWithProgress<unsigned __int64,unsigned __int64>>(
                                v11,
                                v8,
                                v9);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  return (unsigned int)ActivationFactory;
}
