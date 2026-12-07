/*
 * XREFs of ?CancelAddFolder@CStorageLibraryUI@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ
 *     ?is_signaled@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

__int64 __fastcall CStorageLibraryUI::CancelAddFolder(CStorageLibraryUI *this, __int64 a2, __int64 a3, __int64 a4)
{
  void *v5; // rdx
  wil::details *v6; // rcx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( *((_QWORD *)this + 10)
    && !_is_signaled___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NXZ((HANDLE *)this + 10) )
  {
    v6 = (wil::details *)*((_QWORD *)this + 10);
    *((_BYTE *)this + 88) = 1;
    wil::details::SetEvent(v6, v5);
    return 0LL;
  }
  v8 = *((_QWORD *)this + 12);
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = CAsyncForwarder<CFilePickerInvoker>::Cancel(v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    495LL,
    (__int64)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
