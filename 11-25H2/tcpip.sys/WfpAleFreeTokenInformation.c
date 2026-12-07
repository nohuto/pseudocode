/*
 * XREFs of WfpAleFreeTokenInformation
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleTokenCleanupWorkQueueRoutine
 * Callees:
 *     PplFreeToLookasideList
 *     WfpAleFree
 *     WfpNamedPoolFree
 *     WfpPoolFree
 */

void __fastcall WfpAleFreeTokenInformation(__int64 a1)
{
  void **v1; // rbx
  void *v2; // rdx
  unsigned int v3; // ecx
  void **v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = (void **)a1;
  v1 = (void **)a1;
  if ( *(_QWORD *)(a1 + 144) )
  {
    v1 = v4;
    WfpAleFree((*(_DWORD *)(a1 + 28) >> 1) & 1, (__int64)fqbnAttributesLookasideList, v4[18]);
    v1[18] = 0LL;
  }
  v2 = v1[17];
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
    WfpAleFree((v3 >> 4) & 1, (__int64)tagsLookasideList, v4[25]);
    v1[25] = 0LL;
  }
  if ( v1[27] )
  {
    WfpNamedPoolFree('SslA', v1 + 27);
    v1[27] = 0LL;
  }
  if ( (*((_DWORD *)v1 + 7) & 1) != 0 )
  {
    PplFreeToLookasideList((__int64)tokenInformationLookasideList, v4);
  }
  else
  {
    WfpPoolFree((void **)&v4);
  }
}
