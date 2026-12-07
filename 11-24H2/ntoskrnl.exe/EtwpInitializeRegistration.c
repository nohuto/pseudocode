/*
 * XREFs of EtwpInitializeRegistration
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     ?KiInitializeMutant@@YAXPEAU_KMUTANT@@EEK@Z
 *     __security_check_cookie
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

__int64 EtwpInitializeRegistration()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-49h] BYREF
  _DWORD v2[3]; // [rsp+30h] [rbp-39h] BYREF
  GENERIC_MAPPING v3; // [rsp+3Ch] [rbp-2Dh]
  int v4; // [rsp+4Ch] [rbp-1Dh]
  int v5; // [rsp+54h] [rbp-15h]
  int v6; // [rsp+5Ch] [rbp-Dh]
  __int64 (__fastcall *v7)(); // [rsp+68h] [rbp-1h]
  __int64 (__fastcall *v8)(); // [rsp+70h] [rbp+7h]
  __int64 (__fastcall *v9)(ULONG_PTR); // [rsp+78h] [rbp+Fh]

  DestinationString = 0LL;
  KiInitializeMutant(&EtwpGlobalMutex, 0, 1u, 0);
  EtwpReplyListLock = 0LL;
  qword_140EFF3E8 = (__int64)&EtwpReplyListHead;
  EtwpReplyListHead = (__int64)&EtwpReplyListHead;
  memset_0(v2, 0, 0x78uLL);
  BYTE2(v2[0]) |= 0x18u;
  v7 = IopOpenIoRing;
  LOWORD(v2[0]) = 120;
  v8 = EtwpCloseRegistrationObject;
  v2[2] = 256;
  v9 = EtwpDeleteRegistrationObject;
  v3 = EtwpGenericMapping;
  v4 = 2052;
  v5 = 512;
  v6 = 120;
  RtlInitUnicodeString(&DestinationString, L"EtwRegistration");
  return ObCreateObjectType(&DestinationString, v2, 0LL, &EtwpRegistrationObjectType);
}
