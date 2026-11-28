/*
 * XREFs of ?UnsubscribeFromServices@HostedApplicationExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CB5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UnregisterMessages@HostedApplicationExperienceManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800CB694 (-_UnregisterMessages@HostedApplicationExperienceManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplicationExperienceManager::UnsubscribeFromServices(
        HostedApplicationExperienceManager *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 19) )
  {
    v8 = 0LL;
    QueryService = a2->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
           a2,
           &SID_ViewEventDispatcher,
           &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
           &v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 56LL))(v8, *((_QWORD *)this + 19));
      *((_QWORD *)this + 19) = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  v5 = HostedApplicationExperienceManager::_UnregisterMessages(
         (HostedApplicationExperienceManager *)((char *)this - 48),
         a2);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x14B,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  return 0LL;
}
