/*
 * XREFs of WfpAleDuplicateAleIpsecContext @ 0x1400F2838
 * Callers:
 *     WfpAleCompleteOperation @ 0x1400727D0 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1400F25F0 (WfpAlePendOperation.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpBufferCopy @ 0x14005A1DC (WfpBufferCopy.c)
 *     WfpAleDereferencePeerInformation @ 0x1400E6244 (WfpAleDereferencePeerInformation.c)
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1400F2A14 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x140119D9C (WfpAlepFreePeerTokenInformation.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x140269608 (IPSecRefNsConnEntryAleOwnership.c)
 */

__int64 __fastcall WfpAleDuplicateAleIpsecContext(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  void *v5; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int128 v9; // xmm0
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v13 = 0LL;
  v4 = 0LL;
  v5 = *(void **)(a1 + 104);
  v12 = 0LL;
  if ( v5 )
  {
    v2 = WfpBufferCopy(v5, *(unsigned int *)(a1 + 96), 0x52537049u, (void **)&v12 + 1);
    if ( v2 )
    {
LABEL_10:
      if ( *((_QWORD *)&v12 + 1) )
        WfpNamedPoolFree(0x52537049u, (PVOID *)&v12 + 1);
      WfpReportError(v2, (int)"WfpAleDuplicateAleIpsecContext");
      return v2;
    }
    LODWORD(v12) = *(_DWORD *)(a1 + 96);
  }
  v7 = *(_QWORD *)(a1 + 88);
  if ( v7 )
  {
    v4 = *(_QWORD *)(a1 + 88);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 24));
  }
  v8 = *(_QWORD *)(a1 + 80);
  if ( v8 )
  {
    v2 = WfpAlepCopyPeerTokenInformation(v8, &v13);
    if ( v2 )
    {
      if ( v13 )
        WfpAlepFreePeerTokenInformation(&v13);
      if ( v4 )
        WfpAleDereferencePeerInformation(v4);
      goto LABEL_10;
    }
  }
  *(_OWORD *)a2 = *(_OWORD *)a1;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 48);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(a1 + 64);
  if ( *(_QWORD *)a2 )
    IPSecRefNsConnEntryAleOwnership(*(_QWORD *)a2);
  v9 = v12;
  v10 = v13;
  *(_QWORD *)(a2 + 88) = v4;
  *(_OWORD *)(a2 + 96) = v9;
  *(_QWORD *)(a2 + 80) = v10;
  return v2;
}
