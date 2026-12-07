/*
 * XREFs of DwmAsyncNotifyRotationModeChange
 * Callers:
 *     <none>
 * Callees:
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 */

__int64 __fastcall DwmAsyncNotifyRotationModeChange(PVOID Object, __int64 a2)
{
  int v2; // esi
  unsigned int v4; // edi
  _OWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+48h] [rbp-10h]
  int v9; // [rsp+4Ch] [rbp-Ch]

  v2 = a2;
  v4 = -1073741823;
  IncrementDWMWindowUniqueness((__int64)Object, a2);
  if ( Object )
  {
    memset(v6, 0, sizeof(v6));
    v7 = 0LL;
    LODWORD(v6[0]) = 3145736;
    WORD2(v6[0]) = 0x8000;
    v8 = 1073741880;
    v9 = v2;
    v4 = LpcRequestPort((__int64)Object, (__int64)v6);
    ObfDereferenceObject(Object);
  }
  return v4;
}
