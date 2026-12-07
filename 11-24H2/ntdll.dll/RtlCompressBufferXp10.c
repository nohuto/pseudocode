/*
 * XREFs of RtlCompressBufferXp10
 * Callers:
 *     <none>
 * Callees:
 *     Xp10CompressBuffer
 */

__int64 __fastcall RtlCompressBufferXp10(
        __int16 a1,
        __int64 a2,
        unsigned int a3,
        _WORD *a4,
        int a5,
        int a6,
        unsigned __int32 *a7,
        __int64 a8)
{
  size_t v9; // [rsp+20h] [rbp-38h]
  __int16 v10[2]; // [rsp+40h] [rbp-18h] BYREF
  int v11; // [rsp+44h] [rbp-14h]

  v10[1] = 0;
  if ( a1 && a1 != 256 )
  {
    return 3221225659LL;
  }
  v11 = 0;
  v10[0] = 16504;
  LODWORD(v9) = a5;
  return Xp10CompressBuffer(v10, a2, a3, a4, v9, a7, a8);
}
