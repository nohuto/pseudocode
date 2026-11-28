/*
 * XREFs of WfpAleFreeTokenInformation @ 0x140040F0C
 * Callers:
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x140040EB0 (WfpAleTokenCleanupWorkQueueRoutine.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400E1D78 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpNamedPoolFree @ 0x1400E5FD0 (WfpNamedPoolFree.c)
 *     WfpAleFree @ 0x1400F529C (WfpAleFree.c)
 */

void __fastcall WfpAleFreeTokenInformation(__int64 a1)
{
  _QWORD *v1; // rbx
  void *v2; // rdx
  unsigned int v3; // ecx
  _QWORD *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_QWORD *)a1;
  v1 = (_QWORD *)a1;
  if ( *(_QWORD *)(a1 + 144) )
  {
    v1 = v4;
    WfpAleFree((*(_DWORD *)(a1 + 28) >> 1) & 1, fqbnAttributesLookasideList, v4[18]);
    v1[18] = 0LL;
  }
  v2 = (void *)v1[17];
  if ( v2 )
  {
    PplFreeToLookasideList((__int64)packageIdLookasideList, v2);
    v1[17] = 0LL;
  }
  if ( v1[21] )
  {
    WfpPoolFree(v1 + 21);
    v1[21] = 0LL;
  }
  if ( v1[25] )
  {
    v3 = *((_DWORD *)v1 + 7);
    v1 = v4;
    WfpAleFree((v3 >> 4) & 1, tagsLookasideList, v4[25]);
    v1[25] = 0LL;
  }
  if ( v1[27] )
  {
    WfpNamedPoolFree(0x53736C41u);
    v1[27] = 0LL;
  }
  if ( (*((_DWORD *)v1 + 7) & 1) != 0 )
    PplFreeToLookasideList((__int64)tokenInformationLookasideList, v4);
  else
    WfpPoolFree(&v4);
}
