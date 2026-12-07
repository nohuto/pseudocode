/*
 * XREFs of DwmAsyncCancelRotationDelay
 * Callers:
 *     NtUserLayoutCompleted
 * Callees:
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 */

__int64 __fastcall DwmAsyncCancelRotationDelay(PVOID Object, __int64 a2)
{
  unsigned int v3; // edi
  _OWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+48h] [rbp-10h]

  v3 = -1073741823;
  IncrementDWMWindowUniqueness((__int64)Object, a2);
  if ( Object )
  {
    v7 = 1073741952;
    v6 = 0LL;
    memset(v5, 0, sizeof(v5));
    LODWORD(v5[0]) = 2883588;
    WORD2(v5[0]) = 0x8000;
    v3 = LpcRequestPort((__int64)Object, (__int64)v5);
    ObfDereferenceObject(Object);
  }
  return v3;
}
