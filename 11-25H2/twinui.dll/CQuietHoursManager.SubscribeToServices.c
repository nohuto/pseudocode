/*
 * XREFs of ?SubscribeToServices@CQuietHoursManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CQuietHoursManager::SubscribeToServices(CQuietHoursManager *this, struct IServiceProvider *a2)
{
  IServiceProviderVtbl *lpVtbl; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v6; // ebx
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  lpVtbl = a2->lpVtbl;
  v8 = 0LL;
  QueryService = lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, GUID *, unsigned __int64, char *))(*(_QWORD *)v8 + 88LL))(
           v8,
           &GUID_SESSION_USER_PRESENCE,
           ((unsigned __int64)this + 72) & -(__int64)(this != (CQuietHoursManager *)40),
           (char *)this + 120);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, char *))(*(_QWORD *)v8 + 24LL))(
             v8,
             30LL,
             ((unsigned __int64)this + 72) & -(__int64)(this != (CQuietHoursManager *)40),
             (char *)this + 124);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, char *))(*(_QWORD *)v8 + 24LL))(
               v8,
               26LL,
               ((unsigned __int64)this + 72) & -(__int64)(this != (CQuietHoursManager *)40),
               (char *)this + 128);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v6;
}
