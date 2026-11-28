/*
 * XREFs of ?Start@CImageDownloadTask@@UEAAJXZ @ 0x180196150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18005D520 (McTemplateU0z_EventWriteTransfer.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x180166300 (McTemplateU0zq_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageDownloadTask::Start(LPCWSTR *this)
{
  HRESULT v2; // ebx
  LPMONIKER v3; // rbx
  HRESULT (__cdecl *BindToStorage)(IMoniker *__hidden, IBindCtx *, IMoniker *, const IID *, void **); // rdi
  int v5; // eax
  __int64 v6; // rcx
  int Buffer; // [rsp+60h] [rbp+30h] BYREF
  IBindCtx *ppBC; // [rsp+68h] [rbp+38h] BYREF
  LPMONIKER ppmk; // [rsp+70h] [rbp+40h] BYREF
  __int64 v11; // [rsp+78h] [rbp+48h] BYREF

  ppmk = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppmk);
  v2 = CreateURLMonikerEx(0LL, this[7], &ppmk, 1u);
  if ( v2 >= 0 )
  {
    ppBC = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppBC);
    v2 = CreateAsyncBindCtx(0, (IBindStatusCallback *)this - 1, 0LL, &ppBC);
    if ( v2 >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
        McTemplateU0z_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ConnectedSearch_ImageDownloaderDownloadUrlStart,
          (const wchar_t *)this[7]);
      v3 = ppmk;
      v11 = 0LL;
      BindToStorage = ppmk->BindToStorage;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      v5 = ((__int64 (__fastcall *)(LPMONIKER, IBindCtx *, _QWORD, GUID *, __int64 *))BindToStorage)(
             v3,
             ppBC,
             0LL,
             &GUID_0000000c_0000_0000_c000_000000000046,
             &v11);
      v2 = v5;
      if ( v5 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
          McTemplateU0zq_EventWriteTransfer(
            v6,
            &ConnectedSearch_ImageDownloaderDownloadUrlStop,
            (const wchar_t *)this[7],
            v5);
      }
      else if ( !_InterlockedCompareExchange(&CImageDownloadTask::s_fMaxConnPerServerSet, 1, 0) )
      {
        Buffer = 10;
        InternetSetOptionW(0LL, 0x49u, &Buffer, 4u);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppBC);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppmk);
  return (unsigned int)v2;
}
