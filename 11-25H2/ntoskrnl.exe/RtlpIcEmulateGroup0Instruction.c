/*
 * XREFs of RtlpIcEmulateGroup0Instruction
 * Callers:
 *     RtlpIcEmulateInstruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcReadOperandValue
 *     RtlpIcSetFlagsAdd
 *     RtlpIcSetFlagsSub
 *     RtlpIcSetFlagsZeroSignParity
 *     RtlpIcSignExtendOperandValue
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateGroup0Instruction(unsigned __int8 *a1, __int64 a2, char a3, int *a4)
{
  int v7; // r14d
  bool v8; // r15
  char v9; // r12
  __int64 *RegisterAddressByIndex; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // ebx
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 v18; // rbx
  unsigned __int8 v20; // [rsp+28h] [rbp-38h]
  char v21[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  volatile void *v23; // [rsp+50h] [rbp-10h] BYREF
  __int64 v24; // [rsp+58h] [rbp-8h] BYREF
  char v25; // [rsp+98h] [rbp+38h] BYREF

  if ( !a2 && (a3 & 1) == 0 )
  {
    a1[1] = 8;
  }
  v7 = RtlpIcDecodeModRm(a1, a2, a4);
  if ( v7 >= 0 )
  {
    if ( !a2 )
    {
      return 0;
    }
    v22 = 0LL;
    v23 = 0LL;
    v25 = 0;
    v21[0] = 0;
    v8 = (a3 & 2) != 0;
    RtlpIcDecodeModRmOperand((__int64)a1, a2, (__int64 *)&v23, &v25, v21);
    v9 = v21[0];
    v7 = RtlpIcReadOperandValue((__int64)a1, a2, v23, v25, v21[0], &v22);
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
    RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(
                                          (__int64)a1,
                                          a2,
                                          (a1[26] >> 3) & 7,
                                          (a1[25] & 4) != 0,
                                          1);
    v11 = RtlpIcSignExtendOperandValue((__int64)a1, *RegisterAddressByIndex);
    v13 = v11;
    if ( (a3 & 2) != 0 )
    {
      v13 = v22;
      v14 = v11;
    }
    else
    {
      v14 = v22;
    }
    v15 = a3 & 0x38;
    if ( v15 )
    {
      if ( v15 == 8 )
      {
        v16 = v14 | v13;
        goto LABEL_24;
      }
      if ( v15 != 16 )
      {
        if ( v15 == 24 )
        {
          v18 = v14 - (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) & 1);
          v12 = (__int64)a1;
LABEL_22:
          v16 = v18 - v13;
          RtlpIcSetFlagsSub(v12, a2, v16, v14, v13);
          goto LABEL_30;
        }
        if ( v15 != 32 )
        {
          if ( v15 != 40 )
          {
            if ( v15 != 48 )
            {
              RtlpIcSetFlagsSub(v12, a2, v14 - v13, v14, v13);
              return (unsigned int)v7;
            }
            v16 = v14 ^ v13;
            v17 = v14 ^ v13;
            goto LABEL_20;
          }
          v18 = v14;
          goto LABEL_22;
        }
        v16 = v14 & v13;
LABEL_24:
        v17 = v16;
LABEL_20:
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= 0xFFFFF7FE;
        RtlpIcSetFlagsZeroSignParity(v12, a2, v17);
        goto LABEL_30;
      }
      v16 = v14 + v13 + (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) & 1);
    }
    else
    {
      v16 = v13 + v14;
    }
    RtlpIcSetFlagsAdd(v12, a2, v16, v14, v13);
LABEL_30:
    if ( v8 )
    {
      RtlpIcWriteRegisterValue((__int64)a1, a2, (a1[26] >> 3) & 7, (a1[25] & 4) != 0, v16);
    }
    else
    {
      v20 = a1[1] >> 3;
      v24 = v16;
      return (unsigned int)RtlpIcAccessMemory(a2, &v24, v23, v25, v9, v20, 1);
    }
  }
  return (unsigned int)v7;
}
