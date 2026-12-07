/*
 * XREFs of WfpAleCopyPeerTokenInfoToTupleIPsecState
 * Callers:
 *     IPsecPopulateAleDiscardState
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportError
 *     WfpSizeTMultiply
 */

__int64 __fastcall WfpAleCopyPeerTokenInfoToTupleIPsecState(unsigned int a1, _OWORD *a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v7; // rax
  void **v8; // rsi
  __int64 v9; // rdi
  __int64 v10; // r12
  char *v11; // rax
  __int128 v12; // xmm0
  SIZE_T NumberOfBytes[7]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int *v15; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v15 = 0LL;
  NumberOfBytes[0] = 0LL;
  v7 = WfpPoolAllocNonPaged(0x10uLL, 'TPlA', &v15);
  v8 = (void **)v15;
  v9 = v7;
  if ( v7
    || (*v15 = a1, v8[1] = 0LL, v10 = a1, (v9 = WfpSizeTMultiply(a1, 0x20uLL, NumberOfBytes)) != 0)
    || (v9 = WfpPoolAllocNonPaged(NumberOfBytes[0], 'TPlA', v8 + 1)) != 0 )
  {
    if ( v8 )
    {
      if ( v8[1] )
      {
        WfpPoolFree(v8 + 1);
      }
      WfpPoolFree((void **)&v15);
    }
    if ( v9 )
    {
      WfpReportError(v9, "WfpAleCopyPeerTokenInfoToTupleIPsecState");
    }
  }
  else
  {
    if ( a1 )
    {
      do
      {
        v11 = (char *)v8[1];
        v12 = *a2;
        a2 = (_OWORD *)((char *)a2 + 24);
        *(_OWORD *)&v11[v3] = v12;
        v3 += 32LL;
        *(_QWORD *)&v11[v3 - 16] = *((_QWORD *)a2 - 1);
        --v10;
      }
      while ( v10 );
    }
    *(_QWORD *)(a3 + 8) = v8;
  }
  return v9;
}
