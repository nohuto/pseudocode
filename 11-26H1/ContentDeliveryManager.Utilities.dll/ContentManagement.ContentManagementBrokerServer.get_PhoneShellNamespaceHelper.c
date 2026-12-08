/*
 * XREFs of ?get_PhoneShellNamespaceHelper@ContentManagementBrokerServer@ContentManagement@@UEAAJPEAPEAUIPhoneShellNamespaceHelper@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VPhoneShellNamespaceHelper@ContentManagement@@UIPhoneShellNamespaceHelper@2@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIPhoneShellNamespaceHelper@ContentManagement@@@Z
 *     ?EnforceCapability@ContentManagement@@YAJXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ContentManagement::ContentManagementBrokerServer::get_PhoneShellNamespaceHelper(
        ContentManagement::ContentManagementBrokerServer *this,
        struct ContentManagement::IPhoneShellNamespaceHelper **a2,
        bool *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING_HEADER v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = ContentManagement::EnforceCapability(this, (__int64)a2, a3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v10.Reserved.Reserved1 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::PhoneShellNamespaceHelper,ContentManagement::IPhoneShellNamespaceHelper,>(&v10);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(PVOID, GUID *, struct ContentManagement::IPhoneShellNamespaceHelper **))v10.Reserved.Reserved1)(
             v10.Reserved.Reserved1,
             &GUID_66fbdb55_757a_4e3a_975d_ad5f9afbd372,
             a2);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 1214LL;
    }
    else
    {
      v7 = 1213LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)v6);
LABEL_9:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1210LL,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
