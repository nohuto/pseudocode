/*
 * XREFs of ?get_ContextualSuggestionsManager@ContentManagementBrokerServer@ContentManagement@@UEAAJPEAPEAUIContextualSuggestionsManager@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VContextualSuggestionsManager@ContentManagement@@UIContextualSuggestionsManager@2@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIContextualSuggestionsManager@ContentManagement@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ContentManagement::ContentManagementBrokerServer::get_ContextualSuggestionsManager(
        ContentManagement::ContentManagementBrokerServer *this,
        struct ContentManagement::IContextualSuggestionsManager **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING_HEADER v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8.Reserved.Reserved1 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::ContextualSuggestionsManager,ContentManagement::IContextualSuggestionsManager,>(&v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (**(__int64 (__fastcall ***)(PVOID, GUID *, struct ContentManagement::IContextualSuggestionsManager **))v8.Reserved.Reserved1)(
           v8.Reserved.Reserved1,
           &GUID_b56a8e91_f7d4_47db_a915_40f6f26a2ed6,
           a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 1147LL;
  }
  else
  {
    v5 = 1146LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8);
  return v4;
}
