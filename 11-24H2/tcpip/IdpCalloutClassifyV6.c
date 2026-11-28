/*
 * XREFs of IdpCalloutClassifyV6 @ 0x140283870
 * Callers:
 *     <none>
 * Callees:
 *     IdpFireDiagEvent @ 0x140282148 (IdpFireDiagEvent.c)
 *     IdpDoesAddrMatchPolicy @ 0x1402840D0 (IdpDoesAddrMatchPolicy.c)
 *     IdpGetArrivalIfLuid @ 0x140284134 (IdpGetArrivalIfLuid.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1402841F0 (IdpInboundInternetTrafficCalloutClassifyV6.c)
 *     IdpIsIfLuidInternal @ 0x1402843D8 (IdpIsIfLuidInternal.c)
 *     IdpIsIfLuidPublic @ 0x140284404 (IdpIsIfLuidPublic.c)
 *     IdpOutboundCorpnetTrafficCalloutClassifyV6 @ 0x140284430 (IdpOutboundCorpnetTrafficCalloutClassifyV6.c)
 *     IdpShouldSkipClassifyV6 @ 0x140284B78 (IdpShouldSkipClassifyV6.c)
 */

__int64 __fastcall IdpCalloutClassifyV6(_WORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, _DWORD *a7)
{
  unsigned int v7; // esi
  int v8; // r14d
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF

  v15[0] = 0LL;
  v7 = 1;
  v8 = 0;
  result = (unsigned int)a7[6];
  if ( (result & 1) != 0 )
  {
    result = IdpShouldSkipClassifyV6();
    if ( (_DWORD)result )
    {
LABEL_9:
      *a7 = 4098;
      return result;
    }
    result = IdpGetArrivalIfLuid(a3, a1, v15);
    if ( !result )
    {
      if ( (unsigned int)IdpIsIfLuidPublic(v15[0], *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL)) )
      {
        result = IdpDoesAddrMatchPolicy(a1, 1LL, v13);
        if ( !(_DWORD)result )
          goto LABEL_8;
        result = IdpInboundInternetTrafficCalloutClassifyV6(a1, a3, a5);
        if ( !result )
        {
          v8 = 1;
LABEL_8:
          if ( v8 )
            goto LABEL_9;
LABEL_16:
          *a7 = 8198;
          return result;
        }
      }
      else
      {
        result = IdpIsIfLuidInternal();
        if ( !(_DWORD)result )
          goto LABEL_16;
        if ( *(_DWORD *)(a2 + 544) == 23 )
          goto LABEL_16;
        v7 = 0;
        result = IdpDoesAddrMatchPolicy(a1, 0LL, v14);
        if ( !(_DWORD)result )
          goto LABEL_16;
        result = IdpOutboundCorpnetTrafficCalloutClassifyV6(a1, a3, a5);
        if ( !result )
          goto LABEL_9;
      }
    }
    a7[6] &= ~1u;
    *a7 = 4097;
    return IdpFireDiagEvent(a1, v7, result, a3);
  }
  return result;
}
