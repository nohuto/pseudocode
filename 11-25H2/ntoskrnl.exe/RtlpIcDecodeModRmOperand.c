/*
 * XREFs of RtlpIcDecodeModRmOperand
 * Callers:
 *     RtlpIcEmulateGroup0Instruction
 *     RtlpIcEmulateGroup11Instruction
 *     RtlpIcEmulateGroup1Instruction
 *     RtlpIcEmulateInstruction
 *     RtlpIcEmulateMovzx
 * Callees:
 *     RtlpIcGetRegisterAddressByIndex
 */

__int64 __fastcall RtlpIcDecodeModRmOperand(__int64 a1, __int64 a2, __int64 *a3, _BYTE *a4, _BYTE *a5)
{
  __int64 v5; // rbx
  __int64 v6; // r10
  unsigned __int8 v7; // cl
  __int64 RegisterAddressByIndex; // r11
  unsigned __int64 v12; // rsi
  __int64 result; // rax

  v5 = 0LL;
  v6 = a1;
  v7 = *(_BYTE *)(a1 + 26);
  *a4 = *(_BYTE *)(a2 + 16);
  *a5 = 0;
  RegisterAddressByIndex = 0LL;
  if ( (v7 & 0xC0) == 0xC0 )
  {
    RegisterAddressByIndex = RtlpIcGetRegisterAddressByIndex(v6, a2, v7 & 7, *(_BYTE *)(v6 + 25) & 1, 1);
    *a4 = 0;
    *a5 = 1;
  }
  else if ( (v7 & 7) == 4 )
  {
    v12 = *(unsigned __int8 *)(v6 + 27);
    if ( (*(_BYTE *)(v6 + 27) & 7) != 5 || v7 >= 0x40u )
    {
      RegisterAddressByIndex = *(_QWORD *)RtlpIcGetRegisterAddressByIndex(v6, a2, v12 & 7, *(_BYTE *)(v6 + 25) & 1, 0);
    }
    if ( (v12 & 0x38) != 0x20 || (*(_BYTE *)(v6 + 25) & 2) != 0 )
    {
      v5 = *(_QWORD *)RtlpIcGetRegisterAddressByIndex(
                        v6,
                        a2,
                        ((unsigned int)v12 >> 3) & 7,
                        (*(_BYTE *)(v6 + 25) & 2) != 0,
                        0) << (v12 >> 6);
    }
  }
  else if ( v7 >= 0x40u || (v7 & 7) != 5 || (*(_BYTE *)(v6 + 25) & 1) != 0 )
  {
    RegisterAddressByIndex = *(_QWORD *)RtlpIcGetRegisterAddressByIndex(v6, a2, v7 & 7, *(_BYTE *)(v6 + 25) & 1, 0);
  }
  else
  {
    RegisterAddressByIndex = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 248LL) + *(unsigned __int8 *)(v6 + 24);
  }
  result = RegisterAddressByIndex + v5 + *(int *)(v6 + 28);
  *a3 = result;
  return result;
}
