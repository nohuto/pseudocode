/*
 * XREFs of ?IsUtilitySession@@YAHXZ
 * Callers:
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     RawInputThread
 *     RemoteConnectState
 *     xxxLW_LoadFonts
 * Callees:
 *     Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline
 */

__int64 IsUtilitySession(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline() )
  {
    return 0LL;
  }
  LOBYTE(v2) = *(_DWORD *)(W32GetUserSessionState(v1, v0) + 56192) != 0;
  return v2;
}
