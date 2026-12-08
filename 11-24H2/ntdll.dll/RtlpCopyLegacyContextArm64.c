/*
 * XREFs of RtlpCopyLegacyContextArm64
 * Callers:
 *     RtlCopyContext
 *     RtlpCopyLegacyContext
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpCopyLegacyContextArm64(__int64 a1, PCONTEXT a2, int a3, PCONTEXT a4)
{
  int v4; // r10d
  __int64 v5; // r11
  M128A *v6; // rcx
  __int64 v7; // r8
  M128A *v8; // rax
  M128A v9; // xmm1
  M128A *v10; // rax
  M128A *v11; // rcx
  M128A v12; // xmm1
  __int64 result; // rax

  LODWORD(a2->P1Home) = a3 & 0x67FFFFFF;
  if ( (a3 & 0x40000000) != 0 )
  {
    LODWORD(a2->P1Home) = LODWORD(a4->P1Home) ^ (a3 ^ LODWORD(a4->P1Home)) & 0x67FFFFFF;
  }
  if ( (a3 & 0x400001) == 0x400001 )
  {
    *(_OWORD *)&a2->FltSave.ControlWord = *(_OWORD *)&a4->FltSave.ControlWord;
    HIDWORD(a2->P1Home) = HIDWORD(a4->P1Home);
    a2->R15 = a4->R15;
    a2->Rip = a4->Rip;
  }
  if ( (a3 & 0x400002) == 0x400002 )
  {
    *(_OWORD *)&a2->P2Home = *(_OWORD *)&a4->P2Home;
    *(_OWORD *)&a2->P4Home = *(_OWORD *)&a4->P4Home;
    *(_OWORD *)&a2->P6Home = *(_OWORD *)&a4->P6Home;
    *(_OWORD *)&a2->SegCs = *(_OWORD *)&a4->SegCs;
    *(_OWORD *)&a2->Dr0 = *(_OWORD *)&a4->Dr0;
    *(_OWORD *)&a2->Dr2 = *(_OWORD *)&a4->Dr2;
    *(_OWORD *)&a2->Dr6 = *(_OWORD *)&a4->Dr6;
    *(_OWORD *)&a2->Rax = *(_OWORD *)&a4->Rax;
    *(_OWORD *)&a2->Rdx = *(_OWORD *)&a4->Rdx;
    *(_OWORD *)&a2->Rbp = *(_OWORD *)&a4->Rbp;
    *(_OWORD *)&a2->Rdi = *(_OWORD *)&a4->Rdi;
    *(_OWORD *)&a2->R9 = *(_OWORD *)&a4->R9;
    *(_OWORD *)&a2->R11 = *(_OWORD *)&a4->R11;
    *(_OWORD *)&a2->R13 = *(_OWORD *)&a4->R13;
  }
  if ( (a3 & 0x400010) == 0x400010 )
  {
    a2->Rsp = a4->Rsp;
  }
  v4 = a3 | 0x4000C0;
  if ( (a3 & 0x400004) != 0x400004 )
  {
    v4 = a3;
  }
  if ( (v4 & 0x400080) == 4194432 || (v4 & 0x400040) == 4194368 )
  {
    v5 = 2LL;
    if ( (v4 & 0x400040) == 0x400040 )
    {
      v6 = &a4->Header[1];
      LODWORD(a2->VectorRegister[1].Low) = a4->VectorRegister[1].Low;
      v7 = 2LL;
      HIDWORD(a2->VectorRegister[1].Low) = HIDWORD(a4->VectorRegister[1].Low);
      v8 = &a2->Header[1];
      do
      {
        *v8 = *v6;
        v8[1] = v6[1];
        v8[2] = v6[2];
        v8[3] = v6[3];
        v8[4] = v6[4];
        v8[5] = v6[5];
        v8[6] = v6[6];
        v8 += 8;
        v9 = v6[7];
        v6 += 8;
        v8[-1] = v9;
        --v7;
      }
      while ( v7 );
    }
    if ( (v4 & 0x400080) == 0x400080 )
    {
      v10 = &a2->FltSave.XmmRegisters[7];
      v11 = &a4->FltSave.XmmRegisters[7];
      do
      {
        *v10 = *v11;
        v10[1] = v11[1];
        v10[2] = v11[2];
        v10[3] = v11[3];
        v10[4] = v11[4];
        v10[5] = v11[5];
        v10[6] = v11[6];
        v10 += 8;
        v12 = v11[7];
        v11 += 8;
        v10[-1] = v12;
        --v5;
      }
      while ( v5 );
    }
  }
  result = 4194312LL;
  if ( (v4 & 0x400008) == 0x400008 )
  {
    *(_OWORD *)&a2->VectorRegister[3].High = *(_OWORD *)&a4->VectorRegister[3].High;
    *(_OWORD *)&a2->VectorRegister[4].High = *(_OWORD *)&a4->VectorRegister[4].High;
    *(_OWORD *)&a2->VectorRegister[5].High = *(_OWORD *)&a4->VectorRegister[5].High;
    *(_OWORD *)&a2->VectorRegister[6].High = *(_OWORD *)&a4->VectorRegister[6].High;
    *(_OWORD *)&a2->VectorRegister[1].High = *(_OWORD *)&a4->VectorRegister[1].High;
    *(_OWORD *)&a2->VectorRegister[2].High = *(_OWORD *)&a4->VectorRegister[2].High;
    a2->VectorRegister[8] = a4->VectorRegister[8];
    result = a4->VectorRegister[7].High;
    a2->VectorRegister[7].High = result;
  }
  return result;
}
