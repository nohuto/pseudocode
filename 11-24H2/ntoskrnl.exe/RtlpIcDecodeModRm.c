/*
 * XREFs of RtlpIcDecodeModRm
 * Callers:
 *     RtlpIcEmulateGroup0Instruction
 *     RtlpIcEmulateGroup11Instruction
 *     RtlpIcEmulateGroup1Instruction
 *     RtlpIcEmulateInstruction
 *     RtlpIcEmulateMovzx
 * Callees:
 *     RtlpIcFetchInstructionBytes
 */

__int64 __fastcall RtlpIcDecodeModRm(unsigned __int8 *a1, __int64 a2, int *a3)
{
  int v3; // esi
  _BYTE *v5; // rdi
  __int64 result; // rax
  _DWORD *v7; // r9
  char v8; // cl

  v3 = *a3;
  if ( a2 )
  {
    *a3 = v3 + a1[22];
    return 0LL;
  }
  v5 = a1 + 26;
  result = RtlpIcFetchInstructionBytes((__int64)a1, a1 + 26, 1, a3);
  if ( (int)result >= 0 )
  {
    if ( (*v5 & 0xC0) == 0xC0
      || (*v5 & 7) != 4
      || (result = RtlpIcFetchInstructionBytes((__int64)a1, a1 + 27, 1, v7), (int)result >= 0) )
    {
      v8 = *v5 >> 6;
      if ( !v8 && ((*v5 & 7) == 5 || (a1[27] & 7) == 5) || v8 == 2 )
      {
        result = RtlpIcFetchInstructionBytes((__int64)a1, a1 + 28, 4, v7);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      else if ( v8 == 1 )
      {
        result = RtlpIcFetchInstructionBytes((__int64)a1, a1 + 28, 1, v7);
        if ( (int)result < 0 )
        {
          return result;
        }
        *((_DWORD *)a1 + 7) = (char)a1[28];
      }
      a1[22] = *(_BYTE *)v7 - v3;
      return 0LL;
    }
  }
  return result;
}
