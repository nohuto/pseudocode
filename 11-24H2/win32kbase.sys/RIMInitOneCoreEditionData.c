/*
 * XREFs of RIMInitOneCoreEditionData
 * Callers:
 *     RIMInitialize
 * Callees:
 *     <none>
 */

int __fastcall RIMInitOneCoreEditionData(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+50h] [rbp+8h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp+10h] BYREF
  ULONG Type; // [rsp+60h] [rbp+18h] BYREF

  Type = 0;
  ResultDataSize = 0;
  DestinationString = 0LL;
  Data = *(_DWORD *)(W32GetUserSessionState(a1, a2) + 28);
  RtlInitUnicodeString(&DestinationString, L"Kernel-OneCore-DeviceFamilyID");
  LODWORD(UserSessionState) = ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize);
  if ( (int)UserSessionState >= 0 )
  {
    v5 = Data;
    UserSessionState = W32GetUserSessionState(v4, v3);
    *(_DWORD *)(UserSessionState + 28) = v5;
  }
  return UserSessionState;
}
