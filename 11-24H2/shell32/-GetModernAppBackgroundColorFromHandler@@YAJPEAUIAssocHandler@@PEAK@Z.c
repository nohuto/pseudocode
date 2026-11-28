/*
 * XREFs of ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x180222A40
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803AFEA0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x1801CF8C0 (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetModernAppBackgroundColorFromHandler(struct IAssocHandler *a1, unsigned int *a2)
{
  struct IAssocHandlerVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IAssocHandler *, const IID *const, void **); // rbx
  LONG BackgroundColorForAppUserModelId; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, LPVOID *); // rdi
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  LPVOID pv[2]; // [rsp+28h] [rbp-10h] BYREF

  *a2 = 0;
  lpVtbl = a1->lpVtbl;
  v10 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  BackgroundColorForAppUserModelId = ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))QueryInterface)(
                                       a1,
                                       &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
                                       &v10);
  if ( BackgroundColorForAppUserModelId >= 0 )
  {
    v7 = v10;
    pv[0] = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 32LL);
    CoTaskMemFree(0LL);
    BackgroundColorForAppUserModelId = v8(v7, pv);
    if ( BackgroundColorForAppUserModelId >= 0 )
      BackgroundColorForAppUserModelId = GetBackgroundColorForAppUserModelId((PCWSTR)pv[0], a2);
    CoTaskMemFree(pv[0]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)BackgroundColorForAppUserModelId;
}
