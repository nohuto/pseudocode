/*
 * XREFs of EEL_GetProcessInfo @ 0x14026B5E0
 * Callers:
 *     EdpEnforcementLog_FileAccessDenied @ 0x140130428 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x140130AB0 (EdpEnforcementLog_FileRequiresEncryption.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x14026AF40 (EdpEnforcementLog_AutomaticEncryption.c)
 * Callees:
 *     SrpGetEnterpriseContextToken @ 0x14003327C (SrpGetEnterpriseContextToken.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     EEL_GetProcessName @ 0x14026B754 (EEL_GetProcessName.c)
 *     EEL_GetUserSidStringForToken @ 0x14026B7B8 (EEL_GetUserSidStringForToken.c)
 */

_QWORD *__fastcall EEL_GetProcessInfo(_QWORD *a1)
{
  void *Pool2; // rax
  ULONG ReturnLength; // [rsp+50h] [rbp+20h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp+28h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+30h] BYREF

  memset(a1, 0, 0x48uLL);
  TokenHandle = 0LL;
  ZwOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, 0x200u, &TokenHandle);
  if ( TokenHandle )
  {
    SrpGetEnterpriseContextToken((__int64)TokenHandle);
    EEL_GetUserSidStringForToken(TokenHandle, a1 + 7);
    ZwClose(TokenHandle);
  }
  Handle = 0LL;
  ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &Handle);
  if ( Handle )
  {
    SrpGetEnterpriseContextToken((__int64)Handle);
    EEL_GetUserSidStringForToken(Handle, a1 + 5);
    ZwClose(Handle);
  }
  ReturnLength = 0;
  if ( ZwQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessImageFileName, 0LL, 0, &ReturnLength) == -1073741820
    && ReturnLength > 0x10 )
  {
    Pool2 = (void *)ExAllocatePool2(256LL, ReturnLength, 1701864517LL);
    *a1 = Pool2;
    if ( Pool2 )
    {
      ZwQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessImageFileName, Pool2, ReturnLength, 0LL);
      EEL_GetProcessName(*a1, a1 + 1);
    }
  }
  return a1;
}
