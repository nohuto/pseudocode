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
  __int64 v0; // rcx
  unsigned int v1; // ebx

  v1 = 0;
  if ( !(unsigned int)Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline() )
  {
    return 0LL;
  }
  LOBYTE(v1) = *(_DWORD *)(W32GetUserSessionState(v0) + 56192) != 0;
  return v1;
}
