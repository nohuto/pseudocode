/*
 * XREFs of WfpAleFree
 * Callers:
 *     WfpAleAcquireFqbnFromToken
 *     WfpAleFreeTokenInformation
 *     WfpAleGetPolicyAppIdTagFromToken
 * Callees:
 *     PplpLazyInitializeLookasideList
 *     WfpPoolFree
 */

void __fastcall WfpAleFree(int a1, __int64 a2, void *a3)
{
  unsigned __int64 v3; // rbx
  PVOID Entry; // [rsp+40h] [rbp+18h] BYREF

  Entry = a3;
  if ( a1 )
  {
    v3 = a2 + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
    if ( !*(_BYTE *)(v3 + 176) )
    {
      PplpLazyInitializeLookasideList(a2, v3 + 64);
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v3 + 64), Entry);
  }
  else
  {
    WfpPoolFree(&Entry);
  }
}
