/*
 * XREFs of WfpAlepAuthorizePortSecureCompletion @ 0x140164F30
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAleAuthorizePort @ 0x14004CD74 (WfpAleAuthorizePort.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x140070F98 (WfpAlepAuthorizePortUpdateEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E6A0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleSecureSocketAdd @ 0x140161A08 (WfpAleSecureSocketAdd.c)
 */

void __fastcall WfpAlepAuthorizePortSecureCompletion(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int16 v5; // r9
  __int16 v6; // r8
  __int64 v7; // rdx
  int v8; // eax
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+38h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 16);
  WfpAlepAuthorizePortUpdateEndpoint(a1);
  v5 = *(_WORD *)(a1 + 228);
  if ( *(_WORD *)(a1 + 226) == v5 )
  {
    WfpAlepAuthorizeCompletionCommon(a1, a2);
    _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
LABEL_9:
    PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, (void *)a1);
    return;
  }
  v6 = *(_WORD *)(a1 + 224);
  v7 = *(_QWORD *)(a1 + 216);
  v13 = *(_QWORD *)(a1 + 232);
  v12 = *(_QWORD *)(a1 + 32);
  v11 = *(_QWORD *)(a1 + 40);
  *(_WORD *)(a1 + 226) = v5;
  v8 = WfpAleAuthorizePort(v2, v7, v6, v5, 0, v11, v12, v13);
  v9 = v8;
  if ( v8 != 259 )
  {
    if ( v8 < 0
      || (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL) & 0x4000) == 0
      || (v10 = *(_QWORD *)(a1 + 16), *(_DWORD *)(v10 + 40) != 17)
      || (v9 = WfpAleSecureSocketAdd(v10, *(_WORD *)(a1 + 226), (__int64)WfpAlepAuthorizePortSecureCompletion, a1, 0LL),
          v9 < 0) )
    {
      WfpAlepAuthorizeCompletionCommon(a1, v9);
      goto LABEL_9;
    }
  }
}
