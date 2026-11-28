/*
 * XREFs of ?Complete@CAddFolderSuggestionActivatedArgs@@UEAAJW4AddFolderSuggestionCompleteType@AddFolderSuggestion@Internal@Windows@@@Z @ 0x180353110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18010DA54 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?is_signaled@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NXZ @ 0x180336A38 (-is_signaled@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@detail.c)
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::Complete(__int64 a1, int a2)
{
  wil::details **v2; // rbx
  void *v3; // rdx

  v2 = (wil::details **)(a1 + 272);
  *(_DWORD *)(a1 + 280) = a2;
  if ( !_is_signaled___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NXZ((HANDLE *)(a1 + 272)) )
    wil::details::SetEvent(*v2, v3);
  return 0LL;
}
