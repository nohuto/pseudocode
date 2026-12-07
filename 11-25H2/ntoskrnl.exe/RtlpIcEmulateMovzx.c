/*
 * XREFs of RtlpIcEmulateMovzx
 * Callers:
 *     RtlpIcEmulateInstruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcGetRegisterAddressByIndex
 */

__int64 __fastcall RtlpIcEmulateMovzx(unsigned __int8 *a1, __int64 a2, unsigned __int8 a3, int *a4)
{
  __int64 result; // rax
  _WORD *RegisterAddressByIndex; // r9
  unsigned __int8 v9; // al
  char v10; // [rsp+40h] [rbp-20h] BYREF
  char v11[7]; // [rsp+41h] [rbp-1Fh] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  volatile void *v13; // [rsp+50h] [rbp-10h] BYREF

  result = RtlpIcDecodeModRm(a1, a2, a4);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      v13 = 0LL;
      v11[0] = 0;
      v10 = 0;
      RtlpIcDecodeModRmOperand((__int64)a1, a2, (__int64 *)&v13, v11, &v10);
      v12 = 0LL;
      result = RtlpIcAccessMemory(a2, &v12, v13, v11[0], v10, a3 >> 3, 0);
      if ( (int)result < 0 )
      {
        return result;
      }
      RegisterAddressByIndex = (_WORD *)RtlpIcGetRegisterAddressByIndex(
                                          (__int64)a1,
                                          a2,
                                          (a1[26] >> 3) & 7,
                                          (a1[25] & 4) != 0,
                                          0);
      v9 = a1[2];
      if ( v9 == 16 )
      {
        *RegisterAddressByIndex = v12;
      }
      else if ( v9 == 32 )
      {
        *(_QWORD *)RegisterAddressByIndex = (unsigned int)v12;
      }
      else
      {
        *(_QWORD *)RegisterAddressByIndex = v12;
      }
    }
    else
    {
      a1[2] = a1[1];
      a1[1] = a3;
    }
    return 0LL;
  }
  return result;
}
