/*
 * XREFs of AlepFreeCloneAcceptRedirectLayerData
 * Callers:
 *     AleInspectAcceptRequest
 * Callees:
 *     AlepValidateAcceptRedirectLayerData
 *     WfpPoolFree
 */

unsigned __int64 __fastcall AlepFreeCloneAcceptRedirectLayerData(ULONG_PTR a1)
{
  unsigned __int64 result; // rax
  ULONG_PTR v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 132), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    AlepValidateAcceptRedirectLayerData(a1);
    *(_DWORD *)(a1 + 136) = -1;
    return WfpPoolFree((void **)&v3);
  }
  return result;
}
