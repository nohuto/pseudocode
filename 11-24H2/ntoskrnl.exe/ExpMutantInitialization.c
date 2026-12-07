/*
 * XREFs of ExpMutantInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

bool ExpMutantInitialization()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-49h] BYREF
  _DWORD v2[3]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v3; // [rsp+3Ch] [rbp-2Dh]
  int v4; // [rsp+4Ch] [rbp-1Dh]
  int v5; // [rsp+54h] [rbp-15h]
  int v6; // [rsp+5Ch] [rbp-Dh]
  void (__fastcall *v7)(volatile signed __int32 *); // [rsp+78h] [rbp+Fh]

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Mutant");
  memset_0(v2, 0, 0x78uLL);
  memset_0(&KeGetCurrentThread()->ApcState.Process->DirectoryTableBase, 0, (unsigned int)KdDumpEnableOffset);
  LOWORD(v2[0]) = 120;
  v2[1] = 64;
  v2[2] = 256;
  v5 = 512;
  v6 = 56;
  v3 = ExpMutantMapping;
  v4 = 2031617;
  v7 = ExpDeleteMutant;
  return (int)ObCreateObjectType(&DestinationString, v2, 0LL, &ExMutantObjectType) >= 0;
}
