/*
 * XREFs of ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B1C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsSessionConnected@@YA_NXZ @ 0x1800B1D80 (-IsSessionConnected@@YA_NXZ.c)
 *     ?_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ @ 0x180108460 (-_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAHP6AXPEAX@Z$1?WTSFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAHPEAH$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180365DD4 (--1-$unique_storage@U-$resource_policy@PEAHP6AXPEAX@Z$1-WTSFreeMemory@@YAX0@ZU-$integral_constan.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveSessionIdleDetector::SubscribeToServices(
        CImmersiveSessionIdleDetector *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v5; // edi
  int v6; // ebx
  __int64 v7; // rcx
  DWORD pBytesReturned; // [rsp+50h] [rbp+20h] BYREF
  __int64 v10; // [rsp+58h] [rbp+28h] BYREF
  LPWSTR ppBuffer; // [rsp+60h] [rbp+30h] BYREF

  v10 = 0LL;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
         &v10);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, unsigned __int64, char *))(*(_QWORD *)v10 + 88LL))(
           v10,
           &GUID_SESSION_DISPLAY_STATUS,
           ((unsigned __int64)this + 72) & -(__int64)(this != (CImmersiveSessionIdleDetector *)24),
           (char *)this + 144);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v10 + 72LL))(
             v10,
             ((unsigned __int64)this + 72) & -(__int64)(this != (CImmersiveSessionIdleDetector *)24),
             (char *)this + 148);
      if ( v5 >= 0 )
      {
        if ( IsSessionConnected() )
        {
          v6 = 1;
          pBytesReturned = 0;
          ppBuffer = 0LL;
          if ( WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSIsRemoteSession, &ppBuffer, &pBytesReturned)
            && *(_DWORD *)ppBuffer )
          {
            v6 = 2;
          }
          *((_DWORD *)this + 24) |= v6;
          wil::details::unique_storage<wil::details::resource_policy<int *,void (*)(void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,int *,int *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<int *,void (*)(void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,int *,int *,0,std::nullptr_t>>(&ppBuffer);
        }
        else
        {
          *((_DWORD *)this + 24) |= 4u;
        }
      }
    }
  }
  CImmersiveSessionIdleDetector::_PublishWNF((CImmersiveSessionIdleDetector *)((char *)this - 24));
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
