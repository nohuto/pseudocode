/*
 * XREFs of ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1805B038C
 * Callers:
 *     ?GetHBitmapFromTargetedContentValueWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@PEAPEAUHBITMAP__@@@Z @ 0x1805B238C (-GetHBitmapFromTargetedContentValueWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18020377C (-InternalRelease@-$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCompletionDelegate@?1???$WaitForCompletion@PEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@V1?1???$WaitForCompletion@PEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@23@YAJ01K2@Z@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCompletionDelegate@?1???$WaitForCompletion@PEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@@Z @ 0x1805B000C (--$MakeAndInitialize@VCompletionDelegate@-1---$WaitForCompletion@PEAU-$IAsyncOperation@PEAUIRand.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Storage::Streams::IRandomAccessStreamWithContentType *> *>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        DWORD a3,
        _BYTE *a4)
{
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  DWORD dwindex; // [rsp+48h] [rbp-18h] BYREF
  HANDLE pHandles; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  if ( a4 )
    *a4 = 0;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v12);
  v7 = ___MakeAndInitialize_VCompletionDelegate__1____WaitForCompletion_PEAU__IAsyncOperation_PEAUIRandomAccessStreamWithContentType_Streams_Storage_Windows___Foundation_Windows___details_wil__YAJPEAU__IAsyncOperation_PEAUIRandomAccessStreamWithContentType_Streams_Storage_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__KPEA_N_Z_V1_1____WaitForCompletion_PEAU__IAsyncOperation_PEAUIRandomAccessStreamWithContentType_Streams_Storage_Windows___Foundation_Windows___23_YAJ01K2_Z___V_Details_WRL_Microsoft__YAJPEAPEAVCompletionDelegate__1____WaitForCompletion_PEAU__IAsyncOperation_PEAUIRandomAccessStreamWithContentType_Streams_Storage_Windows___Foundation_Windows___details_wil__YAJPEAU__IAsyncOperation_PEAUIRandomAccessStreamWithContentType_Streams_Storage_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__KPEA_N_Z__Z(&v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 1626LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)v7);
    goto LABEL_12;
  }
  v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*a1)[6])(a1, v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 1627LL;
    goto LABEL_7;
  }
  pHandles = *(HANDLE *)(v12 + 56);
  dwindex = 0;
  v7 = CoWaitForMultipleHandles(8u, a3, 1u, &pHandles, &dwindex);
  v8 = v7;
  if ( a4 && v7 == -2147417835 )
  {
    *a4 = 1;
    goto LABEL_11;
  }
  if ( v7 < 0 )
  {
    v9 = 1639LL;
    goto LABEL_7;
  }
  if ( *(_DWORD *)(v12 + 48) == 1 )
  {
LABEL_11:
    v8 = 0;
    goto LABEL_12;
  }
  v14 = 0LL;
  v11 = **a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v8 = v11(a1, &GUID_00000036_0000_0000_c000_000000000046, &v14);
  if ( v8 >= 0 )
  {
    v13 = -2147418113;
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 64LL))(v14, &v13);
    if ( v8 >= 0 )
      v8 = v13;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
LABEL_12:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v12);
  return (unsigned int)v8;
}
