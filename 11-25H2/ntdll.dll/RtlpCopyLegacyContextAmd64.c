/*
 * XREFs of RtlpCopyLegacyContextAmd64
 * Callers:
 *     RtlCopyContext
 *     RtlpCopyLegacyContext
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpCopyLegacyContextAmd64(__int64 a1, PCONTEXT a2, int a3, PCONTEXT a4)
{
  struct _CONTEXT::$D2ECA93702C646ACAFACD524BE9E8FEB::$897D11C01F73F7E79A06B0B9ED9B9414 *Header; // rcx
  __int64 v5; // r10
  struct _CONTEXT::$D2ECA93702C646ACAFACD524BE9E8FEB::$897D11C01F73F7E79A06B0B9ED9B9414 *v6; // rax
  M128A v7; // xmm1
  __int64 result; // rax

  a2->ContextFlags = a3 & 0x67FFFFFF;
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
    Header = (struct _CONTEXT::$D2ECA93702C646ACAFACD524BE9E8FEB::$897D11C01F73F7E79A06B0B9ED9B9414 *)a4->Header;
    v5 = 3LL;
    a2->MxCsr = a4->MxCsr;
    v6 = (struct _CONTEXT::$D2ECA93702C646ACAFACD524BE9E8FEB::$897D11C01F73F7E79A06B0B9ED9B9414 *)a2->Header;
    do
    {
      v6->Header[0] = Header->Header[0];
      v6->Header[1] = Header->Header[1];
      v6->Legacy[0] = Header->Legacy[0];
      v6->Legacy[1] = Header->Legacy[1];
      v6->Legacy[2] = Header->Legacy[2];
      v6->Legacy[3] = Header->Legacy[3];
      v6->Legacy[4] = Header->Legacy[4];
      v6 = (struct _CONTEXT::$D2ECA93702C646ACAFACD524BE9E8FEB::$897D11C01F73F7E79A06B0B9ED9B9414 *)((char *)v6 + 128);
      v7 = Header->Legacy[5];
      Header = (struct _CONTEXT::$D2ECA93702C646ACAFACD524BE9E8FEB::$897D11C01F73F7E79A06B0B9ED9B9414 *)((char *)Header + 128);
      v6[-1].Xmm15 = v7;
      --v5;
    }
    while ( v5 );
    v6->Header[0] = Header->Header[0];
    v6->Header[1] = Header->Header[1];
  }
  result = 1048592LL;
  if ( (a3 & 0x100010) == 0x100010 )
  {
    *(_OWORD *)&a2->Dr0 = *(_OWORD *)&a4->Dr0;
    *(_OWORD *)&a2->Dr2 = *(_OWORD *)&a4->Dr2;
    *(_OWORD *)&a2->Dr6 = *(_OWORD *)&a4->Dr6;
    *(_OWORD *)&a2->LastBranchToRip = *(_OWORD *)&a4->LastBranchToRip;
    *(_OWORD *)&a2->LastExceptionToRip = *(_OWORD *)&a4->LastExceptionToRip;
  }
  return result;
}
