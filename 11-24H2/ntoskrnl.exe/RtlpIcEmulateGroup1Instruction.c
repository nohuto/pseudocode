/*
 * XREFs of RtlpIcEmulateGroup1Instruction
 * Callers:
 *     RtlpIcEmulateInstruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcFetchImmediateOperand
 *     RtlpIcReadOperandValue
 *     RtlpIcSetFlagsAdd
 *     RtlpIcSetFlagsSub
 *     RtlpIcSetFlagsZeroSignParity
 */

__int64 __fastcall RtlpIcEmulateGroup1Instruction(__int64 a1, __int64 a2, int *a3)
{
  int ImmediateOperand; // ebx
  char v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // r9
  unsigned __int8 v16; // [rsp+28h] [rbp-38h]
  char v17[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h] BYREF
  volatile void *v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h] BYREF
  char v21; // [rsp+98h] [rbp+38h] BYREF

  ImmediateOperand = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, a3);
  if ( ImmediateOperand >= 0 )
  {
    ImmediateOperand = RtlpIcFetchImmediateOperand(a1, a2, a3);
    if ( ImmediateOperand >= 0 )
    {
      if ( !a2 )
      {
        return 0;
      }
      v18 = 0LL;
      v19 = 0LL;
      v21 = 0;
      v17[0] = 0;
      RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v19, &v21, v17);
      v7 = v17[0];
      ImmediateOperand = RtlpIcReadOperandValue(a1, a2, v19, v21, v17[0], &v18);
      if ( ImmediateOperand < 0 )
      {
        return (unsigned int)ImmediateOperand;
      }
      v8 = *(_QWORD *)(a1 + 32);
      if ( ((*(unsigned __int8 *)(a1 + 26) >> 3) & 7) != 0 )
      {
        if ( ((*(unsigned __int8 *)(a1 + 26) >> 3) & 7) == 1 )
        {
          v10 = v18 | v8;
          goto LABEL_19;
        }
        if ( ((*(unsigned __int8 *)(a1 + 26) >> 3) & 7) != 2 )
        {
          if ( ((*(unsigned __int8 *)(a1 + 26) >> 3) & 7) == 3 )
          {
            v12 = v18;
            v13 = v18 - (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) & 1);
            goto LABEL_17;
          }
          if ( ((*(unsigned __int8 *)(a1 + 26) >> 3) & 7) != 4 )
          {
            if ( ((*(unsigned __int8 *)(a1 + 26) >> 3) & 7) != 5 )
            {
              v9 = a1;
              if ( ((*(unsigned __int8 *)(a1 + 26) >> 3) & 7) != 6 )
              {
                RtlpIcSetFlagsSub(a1, a2, v18 - v8, v18, *(_QWORD *)(a1 + 32));
                return (unsigned int)ImmediateOperand;
              }
              v10 = v18 ^ v8;
              v11 = v18 ^ v8;
              goto LABEL_15;
            }
            v12 = v18;
            v13 = v18;
LABEL_17:
            v10 = v13 - v8;
            RtlpIcSetFlagsSub(a1, a2, v10, v12, *(_QWORD *)(a1 + 32));
            goto LABEL_25;
          }
          v10 = v18 & v8;
LABEL_19:
          v11 = v10;
          v9 = a1;
LABEL_15:
          *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= 0xFFFFF7FE;
          RtlpIcSetFlagsZeroSignParity(v9, a2, v11);
LABEL_25:
          v16 = *(_BYTE *)(a1 + 1) >> 3;
          v20 = v10;
          return (unsigned int)RtlpIcAccessMemory(a2, &v20, v19, v21, v7, v16, 1);
        }
        v14 = v18;
        v10 = v18 + v8 + (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) & 1);
      }
      else
      {
        v14 = v18;
        v10 = v8 + v18;
      }
      RtlpIcSetFlagsAdd(a1, a2, v10, v14, *(_QWORD *)(a1 + 32));
      goto LABEL_25;
    }
  }
  return (unsigned int)ImmediateOperand;
}
