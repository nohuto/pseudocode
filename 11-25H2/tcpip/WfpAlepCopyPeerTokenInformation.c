/*
 * XREFs of WfpAlepCopyPeerTokenInformation @ 0x1400F2984
 * Callers:
 *     WfpAleDuplicateAleIpsecContext @ 0x1400F27A8 (WfpAleDuplicateAleIpsecContext.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpAleAcquireTokenInformation @ 0x1400CAE68 (WfpAleAcquireTokenInformation.c)
 */

__int64 __fastcall WfpAlepCopyPeerTokenInformation(unsigned int *a1, __int64 **a2)
{
  __int64 v4; // rax
  __int64 *v5; // rdi
  __int64 v6; // rbx
  __int64 *v7; // r15
  __int64 i; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbp
  __int64 *v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = 0LL;
  v4 = WfpPoolAllocNonPaged(16LL, 0x54506C41u, (__int64 *)&v14);
  v5 = v14;
  v6 = v4;
  if ( !v4 )
  {
    v7 = v14 + 1;
    *(_DWORD *)v14 = *a1;
    v6 = WfpPoolAllocNonPaged(32LL * *a1, 0x54506C41u, v5 + 1);
    if ( !v6 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= *a1 )
        {
          *a2 = v5;
          goto LABEL_14;
        }
        v9 = *((_QWORD *)a1 + 1);
        v10 = *v7;
        v11 = 32LL * (unsigned int)i;
        *(_OWORD *)(v11 + v10) = *(_OWORD *)(v9 + v11);
        *(_QWORD *)(v11 + v10 + 16) = *(_QWORD *)(v9 + v11 + 16);
        v6 = WfpAleAcquireTokenInformation((unsigned __int8 *)(v11 + *v7 + 16), (_QWORD *)(v11 + *v7 + 24));
        if ( v6 )
          break;
      }
      if ( (_DWORD)i )
      {
        v12 = 0LL;
        do
        {
          WfpAleDecrementWaitRef(*(_QWORD *)(v5[1] + v12 + 24) + 32LL);
          v12 += 32LL;
          --i;
        }
        while ( i );
      }
    }
  }
  if ( v5 )
  {
    if ( v5[1] )
      WfpPoolFree((void **)v5 + 1);
    WfpPoolFree((void **)&v14);
  }
LABEL_14:
  if ( v6 )
    WfpReportError(v6, (int)"WfpAlepCopyPeerTokenInformation");
  return v6;
}
