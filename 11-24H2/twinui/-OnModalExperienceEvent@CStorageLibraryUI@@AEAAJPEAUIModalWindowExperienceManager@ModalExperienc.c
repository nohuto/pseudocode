/*
 * XREFs of ?OnModalExperienceEvent@CStorageLibraryUI@@AEAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z @ 0x180356540
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18010DD44 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?is_signaled@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NXZ @ 0x180337758 (-is_signaled@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@detail.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStorageLibraryUI::OnModalExperienceEvent(
        wil::details **this,
        struct Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *a2,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *a3)
{
  __int64 v3; // rax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = *(_QWORD *)a3;
  LODWORD(v9) = 0;
  v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *, void **))(v3 + 64))(
         a3,
         &v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( !_is_signaled___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NXZ((HANDLE *)this + 15)
      && (_DWORD)v9 == 3
      || !(_DWORD)v9 )
    {
      wil::details::SetEvent(this[15], (void *)(unsigned int)v9);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x261,
      (__int64)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
