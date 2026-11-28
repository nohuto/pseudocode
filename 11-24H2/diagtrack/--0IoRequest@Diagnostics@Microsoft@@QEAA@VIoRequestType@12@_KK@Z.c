/*
 * XREFs of ??0IoRequest@Diagnostics@Microsoft@@QEAA@VIoRequestType@12@_KK@Z @ 0x18002B880
 * Callers:
 *     ??$_Construct_in_place@VIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@_KAEAK@std@@YAXAEAVIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@$$QEA_KAEAK@Z @ 0x180180734 (--$_Construct_in_place@VIoRequest@Diagnostics@Microsoft@@AEAVIoRequestType@23@_KAEAK@std@@YAXAEA.c)
 * Callees:
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002BA5C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18010038C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::IoRequest::IoRequest(__int64 a1, char a2, __int64 a3, unsigned int a4)
{
  _QWORD *v5; // r14
  __int64 v6; // rbx
  void *v7; // rcx

  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 1) = a2;
  *(_QWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v5 = (_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = -1LL;
  v6 = a4;
  v7 = *(void **)(a1 + 32);
  if ( a4 < (unsigned __int64)v7 )
  {
LABEL_5:
    *(_QWORD *)(a1 + 32) = v6;
    goto LABEL_6;
  }
  if ( a4 > (unsigned __int64)v7 )
  {
    if ( (unsigned __int64)a4 > *(_QWORD *)(a1 + 40) )
    {
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a1 + 24, a4);
      goto LABEL_6;
    }
    memset_0(v7, 0, a4 - (_QWORD)v7);
    goto LABEL_5;
  }
LABEL_6:
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    (_DWORD)v5,
    1,
    0,
    0,
    0LL);
  *(_OWORD *)(a1 + 48) = 0LL;
  *(_OWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = *v5;
  return a1;
}
