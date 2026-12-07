/*
 * XREFs of ExpProfileInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     ?KiInitializeMutant@@YAXPEAU_KMUTANT@@EEK@Z
 *     __security_check_cookie
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

bool ExpProfileInitialization()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-49h] BYREF
  _DWORD v2[3]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v3; // [rsp+3Ch] [rbp-2Dh]
  int v4; // [rsp+4Ch] [rbp-1Dh]
  int v5; // [rsp+54h] [rbp-15h]
  int v6; // [rsp+5Ch] [rbp-Dh]
  __int64 (__fastcall *v7)(); // [rsp+78h] [rbp+Fh]

  DestinationString = 0LL;
  KiInitializeMutant(&ExpProfileStateMutex, 0, 1u, 0);
  RtlInitUnicodeString(&DestinationString, L"Profile");
  memset_0(v2, 0, 0x78uLL);
  LOWORD(v2[0]) = 120;
  v2[2] = 256;
  v5 = 512;
  v6 = 336;
  v4 = 983041;
  v3 = ExpProfileMapping;
  v7 = ExpProfileDelete;
  return (int)ObCreateObjectType(&DestinationString, v2, 0LL, &ExProfileObjectType) >= 0;
}
