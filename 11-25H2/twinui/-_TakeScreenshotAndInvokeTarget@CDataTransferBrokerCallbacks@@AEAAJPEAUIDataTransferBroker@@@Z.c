/*
 * XREFs of ?_TakeScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1802F00D0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___::Run @ 0x1802EF560 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x1800FFA38 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PEAUHBITMAP__@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QEAV?$CAutoHandle@PEAUHBITMAP__@@@@@Z @ 0x18012CCE0 (--$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@Applica.c)
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x180130D70 (-_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_TakeScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  HWND v4; // rcx
  __int64 v5; // rbx
  int v6; // esi
  __int64 *v7; // r14
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 *, __int64, __int64); // rsi
  __int64 *v10; // r14
  __int64 v11; // rax
  __int64 (__fastcall *v12)(__int64 *, __int64, __int64); // rsi
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  HBITMAP v16; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]

  v15 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  v4 = (HWND)*((_QWORD *)this + 18);
  v5 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  v6 = ScreenShooter::_TakeScreenshot(v4, &v16);
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CScreenshotDataProviderHandler,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,CAutoHandle<HBITMAP__ *>>(
           &v14,
           (__int64)&v16);
    if ( v6 >= 0 )
    {
      v5 = v14;
      v14 = 0LL;
      v15 = v5;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  }
  CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v16);
  if ( v6 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
    v7 = (__int64 *)*((_QWORD *)this + 11);
    v8 = *v7;
    v18 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v8 + 120);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Shell IDList Array", 0x13u, 0x12u);
    v6 = v9(v7, v18, v5);
    if ( v6 >= 0 )
    {
      v10 = (__int64 *)*((_QWORD *)this + 11);
      v11 = *v10;
      v18 = 0LL;
      v12 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v11 + 120);
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Bitmap", 7u, 6u);
      v6 = v12(v10, v18, v5);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *))(*(_QWORD *)a2 + 192LL))(a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  return (unsigned int)v6;
}
