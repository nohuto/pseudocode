/*
 * XREFs of ?UnsubscribeFromServices@CIconicRepresentationLoader@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CIconicRepresentationLoader::UnsubscribeFromServices(
        CIconicRepresentationLoader *this,
        struct IServiceProvider *a2)
{
  IServiceProviderVtbl *lpVtbl; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  lpVtbl = a2->lpVtbl;
  v7 = 0LL;
  QueryService = lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
         &v7) >= 0 )
  {
    if ( *((_DWORD *)this + 24) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    }
    if ( *((_DWORD *)this + 25) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return 0LL;
}
