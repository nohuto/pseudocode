/*
 * XREFs of GetIoRingInfo @ 0x18013CBB0
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::VerifyValidIoRingHandle @ 0x1800756A8 (_anonymous_namespace_--VerifyValidIoRingHandle.c)
 */

__int64 __fastcall GetIoRingInfo(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax
  int v5; // ecx
  int v6; // edx
  int v7; // r8d
  int v8; // r9d

  result = anonymous_namespace_::VerifyValidIoRingHandle((__int64)a1);
  if ( (int)result >= 0 )
  {
    v5 = a1[3];
    v6 = a1[4];
    v7 = a1[5];
    v8 = a1[7];
    *a2 = a1[2];
    result = 0LL;
    a2[1] = v5;
    a2[2] = v6;
    a2[3] = v7;
    a2[4] = v8;
  }
  return result;
}
