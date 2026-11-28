/*
 * XREFs of ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800F1760
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800F1638 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x180310328 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ??0COperationStatusService@@AEAA@XZ @ 0x1803B2DA0 (--0COperationStatusService@@AEAA@XZ.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1803E41C0 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804114F0 (-CAggregateMultipleValues_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<unsigned long>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(4, a2);
  *a1 = v3;
  return v3 != 0LL;
}
