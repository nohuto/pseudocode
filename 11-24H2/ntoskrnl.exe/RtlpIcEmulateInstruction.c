/*
 * XREFs of RtlpIcEmulateInstruction
 * Callers:
 *     KiTpCompletion
 *     RtlpIcParseInstruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcEmulateGroup0Instruction
 *     RtlpIcEmulateGroup11Instruction
 *     RtlpIcEmulateGroup1Instruction
 *     RtlpIcEmulateMovzx
 *     RtlpIcEmulateRegisterPushPop
 *     RtlpIcFetchImmediateOperand
 *     RtlpIcFetchInstructionBytes
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcReadOperandValue
 *     RtlpIcSetFlagsZeroSignParity
 *     RtlpIcSetImmediateOperandSize
 *     RtlpIcSignExtendOperandValue
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateInstruction(__int64 a1, __int64 a2)
{
  int v2; // eax
  int InstructionBytes; // ebx
  int v6; // eax
  char v7; // r14
  char v8; // r9
  char v9; // r8
  char v10; // dl
  __int64 *RegisterAddressByIndex; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 *v15; // rax
  char v16; // r14
  __int64 *v17; // rax
  _DWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  char v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  volatile void *v27; // [rsp+40h] [rbp-28h] BYREF
  __int64 v28; // [rsp+48h] [rbp-20h] BYREF
  __int64 v29[3]; // [rsp+50h] [rbp-18h] BYREF
  char v30; // [rsp+A0h] [rbp+38h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v32; // [rsp+B0h] [rbp+48h] BYREF
  int v33; // [rsp+B8h] [rbp+50h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 21);
  v28 = 0LL;
  v29[0] = 0LL;
  v27 = 0LL;
  LOBYTE(v32) = 0;
  v30 = 0;
  LOBYTE(v31) = 0;
  v33 = v2;
  InstructionBytes = RtlpIcFetchInstructionBytes(a1, &v32, 1, &v33);
  if ( InstructionBytes < 0 )
  {
    goto LABEL_109;
  }
  if ( (v32 & 0xF0) == 0x50 )
  {
    v6 = RtlpIcEmulateRegisterPushPop(a1, a2, v32);
    goto LABEL_4;
  }
  if ( (v32 & 0xF0) == 0xB0 )
  {
    v7 = v32;
    if ( !a2 )
    {
      if ( (v32 & 8) == 0 )
      {
        *(_BYTE *)(a1 + 1) = 8;
      }
      RtlpIcSetImmediateOperandSize(a1, 16, 32, 64);
    }
    InstructionBytes = RtlpIcFetchImmediateOperand(a1, a2, &v33);
    if ( InstructionBytes < 0 )
    {
      goto LABEL_109;
    }
    if ( a2 )
    {
      RtlpIcWriteRegisterValue(a1, a2, v7 & 7, *(_BYTE *)(a1 + 25) & 1, *(_QWORD *)(a1 + 32));
      InstructionBytes = 0;
      goto LABEL_106;
    }
LABEL_30:
    InstructionBytes = 0;
    goto LABEL_111;
  }
  if ( (v32 & 0xC4) == 0 )
  {
    v6 = RtlpIcEmulateGroup0Instruction((unsigned __int8 *)a1, a2, v32, &v33);
    goto LABEL_4;
  }
  if ( (unsigned __int8)v32 <= 0x8Du )
  {
    if ( (unsigned __int8)v32 != 141 )
    {
      if ( (unsigned __int8)v32 <= 0x85u )
      {
        if ( (unsigned __int8)v32 == 133 )
        {
LABEL_28:
          InstructionBytes = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, &v33);
          if ( InstructionBytes < 0 )
          {
            goto LABEL_109;
          }
          if ( a2 )
          {
            RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v27, &v30, &v31);
            InstructionBytes = RtlpIcReadOperandValue(a1, a2, v27, v30, v31, &v28);
            if ( InstructionBytes < 0 )
            {
              return (unsigned int)InstructionBytes;
            }
            RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(
                                                  a1,
                                                  a2,
                                                  (*(unsigned __int8 *)(a1 + 26) >> 3) & 7,
                                                  (*(_BYTE *)(a1 + 25) & 4) != 0,
                                                  1);
            v29[0] = RtlpIcSignExtendOperandValue(a1, *RegisterAddressByIndex);
            v12 = v28 & v29[0];
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= 0xFFFFF7FE;
            RtlpIcSetFlagsZeroSignParity(v13, a2, v12);
            goto LABEL_106;
          }
          goto LABEL_30;
        }
        if ( (unsigned __int8)v32 != 15 )
        {
          switch ( (unsigned __int8)v32 )
          {
            case 0x80u:
              if ( a2 )
              {
                goto LABEL_42;
              }
              *(_BYTE *)(a1 + 1) = 8;
              break;
            case 0x81u:
              if ( a2 )
              {
                goto LABEL_42;
              }
              break;
            case 0x82u:
              if ( !a2 )
              {
                *(_BYTE *)(a1 + 1) = 8;
LABEL_35:
                v8 = 8;
                v9 = 8;
                v10 = 8;
LABEL_41:
                RtlpIcSetImmediateOperandSize(a1, v10, v9, v8);
              }
LABEL_42:
              v6 = RtlpIcEmulateGroup1Instruction(a1, a2, &v33);
              goto LABEL_4;
            case 0x83u:
              if ( a2 )
              {
                goto LABEL_42;
              }
              goto LABEL_35;
            case 0x84u:
              if ( !a2 )
              {
                *(_BYTE *)(a1 + 1) = 8;
              }
              goto LABEL_28;
            default:
LABEL_108:
              InstructionBytes = -1073741637;
              goto LABEL_109;
          }
          v8 = 32;
          v10 = 16;
          v9 = 32;
          goto LABEL_41;
        }
        InstructionBytes = RtlpIcFetchInstructionBytes(a1, &v32, 1, &v33);
        if ( InstructionBytes < 0 )
        {
          goto LABEL_109;
        }
        if ( (unsigned __int8)v32 != 182 && (unsigned __int8)v32 != 183 )
        {
          goto LABEL_108;
        }
        v6 = RtlpIcEmulateMovzx((unsigned __int8 *)a1, a2, 8 * (((unsigned __int8)v32 & 1u) + 1), &v33);
LABEL_4:
        InstructionBytes = v6;
        if ( v6 >= 0 )
        {
LABEL_105:
          if ( a2 )
          {
LABEL_106:
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 248LL) += *(unsigned __int8 *)(a1 + 24);
            v23 = *(_QWORD *)(a2 + 8);
            if ( (*(_DWORD *)(v23 + 48) & 0x100080) == 0x100080 )
            {
              v24 = *(int *)(v23 + 1256);
              v25 = *(_QWORD *)(v23 + 248);
              *(_WORD *)(v24 + v23 + 1250) &= ~1u;
              *(_QWORD *)(v24 + v23 + 1240) = v25;
            }
            return (unsigned int)InstructionBytes;
          }
          goto LABEL_110;
        }
LABEL_109:
        if ( a2 )
        {
          return (unsigned int)InstructionBytes;
        }
LABEL_110:
        if ( InstructionBytes < 0 )
        {
          return (unsigned int)InstructionBytes;
        }
LABEL_111:
        *(_BYTE *)(a1 + 24) = v33;
        return (unsigned int)InstructionBytes;
      }
      if ( (unsigned __int8)v32 == 134 )
      {
        if ( !a2 )
        {
          *(_BYTE *)(a1 + 1) = 8;
        }
      }
      else if ( (unsigned __int8)v32 != 135 )
      {
        if ( (unsigned __int8)v32 == 136 )
        {
          if ( !a2 )
          {
            *(_BYTE *)(a1 + 1) = 8;
          }
        }
        else if ( (unsigned __int8)v32 != 137 )
        {
          if ( (unsigned __int8)v32 == 138 )
          {
            if ( !a2 )
            {
              *(_BYTE *)(a1 + 1) = 8;
            }
          }
          else if ( (unsigned __int8)v32 != 139 )
          {
            goto LABEL_108;
          }
          InstructionBytes = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, &v33);
          if ( InstructionBytes < 0 )
          {
            goto LABEL_109;
          }
          if ( !a2 )
          {
            goto LABEL_30;
          }
          RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v27, &v30, &v31);
          InstructionBytes = RtlpIcReadOperandValue(a1, a2, v27, v30, v31, v29);
          if ( InstructionBytes < 0 )
          {
            return (unsigned int)InstructionBytes;
          }
          v14 = v29[0];
LABEL_75:
          RtlpIcWriteRegisterValue(
            a1,
            a2,
            (*(unsigned __int8 *)(a1 + 26) >> 3) & 7,
            (*(_BYTE *)(a1 + 25) & 4) != 0,
            v14);
          goto LABEL_106;
        }
        InstructionBytes = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, &v33);
        if ( InstructionBytes < 0 )
        {
          goto LABEL_109;
        }
        if ( a2 )
        {
          RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v27, &v30, &v31);
          v15 = (__int64 *)RtlpIcGetRegisterAddressByIndex(
                             a1,
                             a2,
                             (*(unsigned __int8 *)(a1 + 26) >> 3) & 7,
                             (*(_BYTE *)(a1 + 25) & 4) != 0,
                             1);
          v29[0] = RtlpIcSignExtendOperandValue(a1, *v15);
          v32 = v29[0];
          InstructionBytes = RtlpIcAccessMemory(a2, &v32, v27, v30, v31, *(_BYTE *)(a1 + 1) >> 3, 1);
          if ( InstructionBytes < 0 )
          {
            return (unsigned int)InstructionBytes;
          }
          goto LABEL_106;
        }
        goto LABEL_30;
      }
      InstructionBytes = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, &v33);
      if ( InstructionBytes < 0 )
      {
        goto LABEL_109;
      }
      if ( !a2 )
      {
        goto LABEL_30;
      }
      RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v27, &v30, &v31);
      v16 = v31;
      InstructionBytes = RtlpIcReadOperandValue(a1, a2, v27, v30, v31, &v28);
      if ( InstructionBytes < 0 )
      {
        return (unsigned int)InstructionBytes;
      }
      v17 = (__int64 *)RtlpIcGetRegisterAddressByIndex(
                         a1,
                         a2,
                         (*(unsigned __int8 *)(a1 + 26) >> 3) & 7,
                         (*(_BYTE *)(a1 + 25) & 4) != 0,
                         1);
      v29[0] = RtlpIcSignExtendOperandValue(a1, *v17);
      v31 = v29[0];
      InstructionBytes = RtlpIcAccessMemory(a2, &v31, v27, v30, v16, *(_BYTE *)(a1 + 1) >> 3, 1);
      if ( InstructionBytes < 0 )
      {
        return (unsigned int)InstructionBytes;
      }
      v14 = v28;
      goto LABEL_75;
    }
    InstructionBytes = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, &v33);
    if ( InstructionBytes < 0 )
    {
      goto LABEL_109;
    }
    if ( !a2 )
    {
      goto LABEL_30;
    }
    RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v27, &v30, &v31);
    if ( (_BYTE)v31 )
    {
      v18 = *(_DWORD **)a2;
      InstructionBytes = -1073741795;
      v18[6] = 0;
      *v18 = -1073741795;
      return (unsigned int)InstructionBytes;
    }
    v14 = (__int64)v27;
    goto LABEL_75;
  }
  if ( (unsigned __int8)v32 >= 0xCCu )
  {
    goto LABEL_108;
  }
  if ( (unsigned __int8)v32 == 144 )
  {
    if ( (*(_BYTE *)(a1 + 25) & 1) == 0 )
    {
      goto LABEL_105;
    }
    goto LABEL_108;
  }
  if ( (unsigned __int8)v32 == 156 )
  {
    if ( (*(_BYTE *)(a1 + 25) & 8) != 0 )
    {
      if ( a2 )
      {
        v21 = *(_QWORD *)(a2 + 8);
        v22 = *(_BYTE *)(a2 + 16);
        v28 = *(_DWORD *)(v21 + 68) & 0xFCFFFF;
        InstructionBytes = RtlpIcAccessMemory(a2, &v28, (volatile void *)(*(_QWORD *)(v21 + 152) - 8LL), v22, 0, 8u, 1);
        if ( InstructionBytes < 0 )
        {
          return (unsigned int)InstructionBytes;
        }
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) -= 8LL;
        goto LABEL_106;
      }
      goto LABEL_30;
    }
    goto LABEL_108;
  }
  if ( (unsigned __int8)v32 == 194 )
  {
    InstructionBytes = RtlpIcFetchInstructionBytes(a1, (_BYTE *)(a1 + 32), 2, &v33);
    if ( InstructionBytes < 0 )
    {
      goto LABEL_109;
    }
  }
  else if ( (unsigned __int8)v32 != 195 )
  {
    if ( (unsigned __int8)v32 == 198 )
    {
      if ( a2 )
      {
LABEL_93:
        v6 = RtlpIcEmulateGroup11Instruction(a1, a2, &v33);
        goto LABEL_4;
      }
      *(_BYTE *)(a1 + 1) = 8;
    }
    else
    {
      if ( (unsigned __int8)v32 != 199 )
      {
        goto LABEL_108;
      }
      if ( a2 )
      {
        goto LABEL_93;
      }
    }
    RtlpIcSetImmediateOperandSize(a1, 16, 32, 32);
    goto LABEL_93;
  }
  if ( !a2 )
  {
    goto LABEL_30;
  }
  InstructionBytes = RtlpIcAccessMemory(
                       a2,
                       &v28,
                       *(volatile void **)(*(_QWORD *)(a2 + 8) + 152LL),
                       *(_BYTE *)(a2 + 16),
                       0,
                       8u,
                       0);
  if ( InstructionBytes >= 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a2 + 8) + 248LL) = v28;
    *(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) += *(_QWORD *)(a1 + 32) + 8LL;
    v19 = *(_QWORD *)(a2 + 8);
    if ( (*(_DWORD *)(v19 + 48) & 0x100080) == 0x100080 )
    {
      v20 = *(int *)(v19 + 1256);
      *(_QWORD *)(v20 + v19 + 1240) = *(_QWORD *)(v19 + 248);
      *(_WORD *)(v20 + v19 + 1250) = *(_WORD *)(v20 + v19 + 1250) & 0xFFFC | 2;
    }
    return 0;
  }
  return (unsigned int)InstructionBytes;
}
