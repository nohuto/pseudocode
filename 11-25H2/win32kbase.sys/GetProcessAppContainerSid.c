/*
 * XREFs of ?GetProcessAppContainerSid@@YAPEAGXZ
 * Callers:
 *     NtUserWin32kSysCallFilterStub
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

char *__fastcall GetProcessAppContainerSid(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  BOOL v5; // edi
  _KPROCESS *CurrentProcess; // rax
  PACCESS_TOKEN v7; // rsi
  __int64 v8; // rcx
  char *v9; // rax
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF
  PVOID TokenInformation; // [rsp+40h] [rbp+8h] BYREF

  TokenInformation = 0LL;
  UnicodeString = 0LL;
  v4 = 0LL;
  v5 = 0;
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(a1, a2, a3, a4);
  v7 = PsReferencePrimaryToken(CurrentProcess);
  if ( SeQueryInformationToken(v7, TokenAppContainerSid, &TokenInformation) >= 0
    && RtlConvertSidToUnicodeString(&UnicodeString, *(PSID *)TokenInformation, 1u) >= 0 )
  {
    v9 = (char *)Win32AllocPoolWithQuotaZInitImpl(v8, UnicodeString.Length + 2LL, 2037674837LL);
    v4 = v9;
    if ( v9 )
    {
      v5 = (int)RtlStringCchCopyNW(
                  v9,
                  UnicodeString.Length + 1LL,
                  (char *)UnicodeString.Buffer,
                  (unsigned __int64)UnicodeString.Length >> 1) >= 0;
    }
  }
  PsDereferenceImpersonationToken(v7);
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v5 && v4 )
  {
    GreDeleteFastMutex(v4);
    v4 = 0LL;
  }
  if ( TokenInformation )
  {
    ExFreePoolWithTag(TokenInformation, 0);
  }
  return v4;
}
