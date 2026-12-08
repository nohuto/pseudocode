/*
 * XREFs of RtlpCopyLegacyContext
 * Callers:
 *     RtlCopyContext
 * Callees:
 *     RtlpCopyLegacyContextArm
 *     RtlpCopyLegacyContextArm64
 *     RtlpCopyLegacyContextX86
 */

void __fastcall RtlpCopyLegacyContext(char a1, PCONTEXT a2, int a3, PCONTEXT a4)
{
  $D9D64F751D1D2D2BF745FA9783B47D02 *v4; // rcx
  __int64 v5; // r10
  $D9D64F751D1D2D2BF745FA9783B47D02 *v6; // rax
  _M128A v7; // xmm0

  if ( (a3 & 0x10000) != 0 )
  {
    RtlpCopyLegacyContextX86(a1, (__int64)a2, a3, (__int64)a4);
  }
  else if ( (a3 & 0x100000) != 0 )
  {
    a2->ContextFlags = a3 & 0x67FFFFFF;
    if ( a1 )
    {
      if ( (a3 & 0x40000000) != 0 )
      {
        a2->ContextFlags = a4->ContextFlags ^ (a3 ^ a4->ContextFlags) & 0x67FFFFFF;
      }
      if ( (a3 & 0x100001) == 0x100001 )
      {
        a2->Rip = a4->Rip;
        a2->SegCs = a4->SegCs;
        a2->SegSs = a4->SegSs;
        a2->Rsp = a4->Rsp;
        a2->EFlags = a4->EFlags;
      }
      if ( (a3 & 0x100002) == 0x100002 )
      {
        *(_OWORD *)&a2->Rax = *(_OWORD *)&a4->Rax;
        *(_OWORD *)&a2->Rdx = *(_OWORD *)&a4->Rdx;
        *(_OWORD *)&a2->Rbp = *(_OWORD *)&a4->Rbp;
        *(_OWORD *)&a2->Rdi = *(_OWORD *)&a4->Rdi;
        *(_OWORD *)&a2->R9 = *(_OWORD *)&a4->R9;
        *(_OWORD *)&a2->R11 = *(_OWORD *)&a4->R11;
        *(_OWORD *)&a2->R13 = *(_OWORD *)&a4->R13;
        a2->R15 = a4->R15;
      }
      if ( (a3 & 0x100004) == 0x100004 )
      {
        a2->SegGs = a4->SegGs;
        a2->SegFs = a4->SegFs;
        a2->SegEs = a4->SegEs;
        a2->SegDs = a4->SegDs;
      }
      if ( (a3 & 0x100008) == 0x100008 )
      {
        v4 = &a4->256;
        a2->MxCsr = a4->MxCsr;
        v5 = 3LL;
        v6 = &a2->256;
        do
        {
          v6 = ($D9D64F751D1D2D2BF745FA9783B47D02 *)((char *)v6 + 128);
          v7 = *(_M128A *)&v4->FltSave.ControlWord;
          v4 = ($D9D64F751D1D2D2BF745FA9783B47D02 *)((char *)v4 + 128);
          v6[-1].FltSave.XmmRegisters[14] = v7;
          v6[-1].Xmm15 = v4[-1].Xmm15;
          *((_OWORD *)&v6[-1].1 + 26) = *((_OWORD *)&v4[-1].1 + 26);
          *((_OWORD *)&v6[-1].1 + 27) = *((_OWORD *)&v4[-1].1 + 27);
          *((_OWORD *)&v6[-1].1 + 28) = *((_OWORD *)&v4[-1].1 + 28);
          *((_OWORD *)&v6[-1].1 + 29) = *((_OWORD *)&v4[-1].1 + 29);
          *((_OWORD *)&v6[-1].1 + 30) = *((_OWORD *)&v4[-1].1 + 30);
          *((_OWORD *)&v6[-1].1 + 31) = *((_OWORD *)&v4[-1].1 + 31);
          --v5;
        }
        while ( v5 );
        *(_OWORD *)&v6->FltSave.ControlWord = *(_OWORD *)&v4->FltSave.ControlWord;
        v6->Header[1] = v4->Header[1];
      }
      if ( (a3 & 0x100010) == 0x100010 )
      {
        *(_OWORD *)&a2->Dr0 = *(_OWORD *)&a4->Dr0;
        *(_OWORD *)&a2->Dr2 = *(_OWORD *)&a4->Dr2;
        *(_OWORD *)&a2->Dr6 = *(_OWORD *)&a4->Dr6;
        *(_OWORD *)&a2->LastBranchToRip = *(_OWORD *)&a4->LastBranchToRip;
        *(_OWORD *)&a2->LastExceptionToRip = *(_OWORD *)&a4->LastExceptionToRip;
      }
    }
  }
  else if ( (a3 & 0x200000) != 0 )
  {
    RtlpCopyLegacyContextArm(a1, (__int64)a2, a3, (__int64)a4);
  }
  else if ( (a3 & 0x400000) != 0 )
  {
    RtlpCopyLegacyContextArm64(a1, (__int64)a2, a3, (__int64)a4);
  }
}
