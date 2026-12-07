/*
 * XREFs of LdrpInitializeCfgScpHelpers
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrImageDirectoryEntryToLoadConfigEx
 *     LdrProtectMrdata
 *     RtlImageNtHeaderEx
 */

void LdrpInitializeCfgScpHelpers()
{
  _DWORD *Config; // rbx
  __int64 v1; // rdx
  __int64 v2; // rdx
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+30h] [rbp+8h] BYREF

  OutHeaders = 0LL;
  Config = LdrImageDirectoryEntryToLoadConfigEx(LdrpSystemDllBase);
  RtlImageNtHeaderEx(1u, LdrpSystemDllBase, 0LL, &OutHeaders);
  if ( LdrControlFlowGuardEnforced()
    && (OutHeaders->OptionalHeader.DllCharacteristics & 0x4000) != 0
    && (Config[36] & 0x100) != 0 )
  {
    LdrProtectMrdata(0, v1);
    LdrpGuardCheckIcallNoESFptr = (__int64 (__fastcall *)())LdrpValidateUserCallTarget;
    LdrpGuardDispatchIcallNoESFptr = LdrpDispatchUserCallTarget;
    LdrProtectMrdata(1, v2);
  }
}
