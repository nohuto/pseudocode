/*
 * XREFs of ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180116E68
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800FAD00 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x18011624C (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEBA_NXZ @ 0x18028F5C0 (--B-$tip_test@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@.c)
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z @ 0x1802B989C (-TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z.c)
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x18036A2A0 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 *     ??1DragTrayShellHostHandler@@QEAA@XZ @ 0x1804727AC (--1DragTrayShellHostHandler@@QEAA@XZ.c)
 *     ?OnDestroy@IndividualConflictsDialogHWNDElement@@UEAAXXZ @ 0x18049C610 (-OnDestroy@IndividualConflictsDialogHWNDElement@@UEAAXXZ.c)
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x18049F8A4 (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013E4F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 */

char __fastcall tip2::details::shared_data<0,0,0>::is_running(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  bool v3; // zf
  _RTL_CRITICAL_SECTION *v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v3 = *(_QWORD *)(a1 + 240) == 0LL;
  v5 = v1;
  if ( v3 || (*(_DWORD *)(a1 + 64) & 0x100) != 0 )
  {
    if ( v1 )
      LeaveCriticalSection(v1);
    return 0;
  }
  else
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v5);
    return 1;
  }
}
