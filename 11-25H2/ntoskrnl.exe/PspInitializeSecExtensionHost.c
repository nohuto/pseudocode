/*
 * XREFs of PspInitializeSecExtensionHost
 * Callers:
 *     PspInitPhase1
 * Callees:
 *     ExRegisterHost
 */

__int64 __fastcall PspInitializeSecExtensionHost(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall **v4)(); // [rsp+28h] [rbp-38h]
  _QWORD v5[2]; // [rsp+30h] [rbp-30h] BYREF
  int v6; // [rsp+40h] [rbp-20h]
  __int128 v7; // [rsp+44h] [rbp-1Ch]
  int v8; // [rsp+54h] [rbp-Ch]

  v5[0] = 65550LL;
  v4 = &PspSecHostInterface;
  v3 = 1;
  v5[1] = &v3;
  v6 = 512;
  v8 = 0;
  v7 = 0LL;
  result = ExRegisterHost(&PspSecExtensionHost, a2, (__int64)v5);
  if ( (int)result < 0 )
  {
    PspSecExtensionHost = 0LL;
  }
  return result;
}
