/*
 * XREFs of PspInitializeOctagonExtensionHost
 * Callers:
 *     PspInitPhase1
 * Callees:
 *     ExRegisterHost
 */

__int64 __fastcall PspInitializeOctagonExtensionHost(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall **v4)(PVOID); // [rsp+28h] [rbp-38h]
  _QWORD v5[2]; // [rsp+30h] [rbp-30h] BYREF
  int v6; // [rsp+40h] [rbp-20h]
  __int128 v7; // [rsp+44h] [rbp-1Ch]
  int v8; // [rsp+54h] [rbp-Ch]

  v5[0] = 65549LL;
  v4 = &PspOctHostInterface;
  v3 = 1;
  v5[1] = &v3;
  v6 = 512;
  v8 = 0;
  v7 = 0LL;
  result = ExRegisterHost(&PspOctExtensionHost, a2, (__int64)v5);
  if ( (int)result < 0 )
  {
    PspOctExtensionHost = 0LL;
  }
  return result;
}
