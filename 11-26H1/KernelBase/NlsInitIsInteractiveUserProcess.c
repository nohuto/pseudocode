/*
 * XREFs of NlsInitIsInteractiveUserProcess @ 0x180038C00
 * Callers:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     GetStringTypeExW @ 0x180037100 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 NlsInitIsInteractiveUserProcess()
{
  __int64 result; // rax
  BOOL v1; // ebx
  PSID *Heap; // rdi
  ULONG ReturnLength; // [rsp+30h] [rbp-58h] BYREF
  _OWORD TokenInformation[3]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v5; // [rsp+68h] [rbp-20h]

  memset(TokenInformation, 0, sizeof(TokenInformation));
  ReturnLength = 0;
  v5 = 0LL;
  result = (unsigned int)gInteractiveLogonUserProcess;
  if ( gInteractiveLogonUserProcess == -1 )
  {
    v1 = 0;
    if ( !BasepIsSecureProcess
      && NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) >= 0 )
    {
      if ( *(_QWORD *)(gpServerNlsUserInfo + 1580) == *((_QWORD *)&TokenInformation[0] + 1) )
      {
        v1 = 1;
        gInteractiveLogonUserProcess = 1;
        goto LABEL_4;
      }
      Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x54uLL);
      if ( Heap )
      {
        if ( NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, Heap, 0x54u, &ReturnLength) >= 0 )
          v1 = RtlEqualSid(*Heap, (PSID)(gpServerNlsUserInfo + 1588)) != 0;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      }
    }
    gInteractiveLogonUserProcess = v1;
    if ( !v1 )
    {
      word_1803B52F4 = 20;
      return v1;
    }
LABEL_4:
    word_1803B52F4 = 1;
    return v1;
  }
  return result;
}
