/*
 * XREFs of ?UnsubscribeFromServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C8E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CQuietHoursManager::UnsubscribeFromServices(CQuietHoursManager *this, struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v4; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 15) || *((_DWORD *)this + 32) )
  {
    v4 = a2->__vftable;
    v7 = 0LL;
    QueryService = v4->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
           a2,
           &IID_IImmersiveWindowMessageService,
           &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
           &v7) >= 0 )
    {
      if ( *((_DWORD *)this + 30) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL))(v7);
        *((_DWORD *)this + 30) = 0;
      }
      if ( *((_DWORD *)this + 31) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
        *((_DWORD *)this + 31) = 0;
      }
      if ( *((_DWORD *)this + 32) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
        *((_DWORD *)this + 32) = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  return 0LL;
}
