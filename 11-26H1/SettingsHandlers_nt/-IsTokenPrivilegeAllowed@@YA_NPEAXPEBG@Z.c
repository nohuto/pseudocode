/*
 * XREFs of ?IsTokenPrivilegeAllowed@@YA_NPEAXPEBG@Z @ 0x180236C40
 * Callers:
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C7D64 (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z @ 0x180236C90 (-IsTokenPrivilegeAllowed@@YA_NPEAXU_LUID@@@Z.c)
 */

char __fastcall IsTokenPrivilegeAllowed(void *a1, const unsigned __int16 *a2)
{
  char v2; // bl
  void *v3; // rcx
  _LUID Luid; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  Luid = 0LL;
  if ( LookupPrivilegeValueW(0LL, L"SeShutdownPrivilege", &Luid) )
    return IsTokenPrivilegeAllowed(v3, Luid);
  return v2;
}
