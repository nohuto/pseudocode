/*
 * XREFs of ??3@YAXPEAX@Z
 * Callers:
 *     ??3@YAXPEAX_K@Z
 *     ??_E?$__func@V_lambda_6166c63e326ec22a386edc375e0b06c9_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z
 *     ??_EAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@UEAAPEAXI@Z
 *     ??_EInProcEncryptHandle@@UEAAPEAXI@Z
 *     ??_GAssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@UEAAPEAXI@Z
 *     ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z
 *     ??_Gtype_info@@UEAAPEAXI@Z
 *     ??_GWinlogonNotifyProvider@@UEAAPEAXI@Z
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@@Z
 *     GetAssignedAccessTypeForUser_0
 * Callees:
 *     free
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}
