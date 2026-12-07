/*
 * XREFs of EEL_GetProcessInfo
 * Callers:
 *     EdpEnforcementLog_AutomaticEncryption
 *     EdpEnforcementLog_FileAccessDenied
 *     EdpEnforcementLog_FileRequiresEncryption
 * Callees:
 *     EEL_GetProcessName
 *     EEL_GetUserSidStringForToken
 *     memset
 *     SrpGetEnterpriseContextToken
 */

_QWORD *__fastcall EEL_GetProcessInfo(_QWORD *a1)
{
  PVOID Pool2; // rax
  ULONG ReturnLength; // [rsp+50h] [rbp+20h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp+28h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+30h] BYREF

  memset(a1, 0, 0x48uLL);
  TokenHandle = 0LL;
  ZwOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, 0x200u, &TokenHandle);
  if ( TokenHandle )
  {
    SrpGetEnterpriseContextToken((__int64)TokenHandle, a1 + 4);
    EEL_GetUserSidStringForToken(TokenHandle, (UNICODE_STRING *)(a1 + 7));
    ZwClose(TokenHandle);
  }
  Handle = 0LL;
  ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &Handle);
  if ( Handle )
  {
    SrpGetEnterpriseContextToken((__int64)Handle, a1 + 3);
    EEL_GetUserSidStringForToken(Handle, (UNICODE_STRING *)(a1 + 5));
    ZwClose(Handle);
  }
  ReturnLength = 0;
  if ( ZwQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessImageFileName, 0LL, 0, &ReturnLength) == STATUS_INFO_LENGTH_MISMATCH
    && ReturnLength > 0x10 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ReturnLength, 'epdE');
    *a1 = Pool2;
    if ( Pool2 )
    {
      ZwQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessImageFileName, Pool2, ReturnLength, 0LL);
      EEL_GetProcessName(*a1, (__int64)(a1 + 1));
    }
  }
  return a1;
}
