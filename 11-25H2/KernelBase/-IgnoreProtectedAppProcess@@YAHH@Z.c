/*
 * XREFs of ?IgnoreProtectedAppProcess@@YAHH@Z @ 0x18010AF9C
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IgnoreProtectedAppProcess(int a1)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF
  ULONG v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = 0;
  if ( a1 && NtQuerySystemInformation(SystemSecurityModelInformation, &v2, 4u, &v3) >= 0 )
    return (v2 >> 1) & 1;
  else
    return 0LL;
}
