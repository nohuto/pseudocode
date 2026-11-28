/*
 * XREFs of WfpAlepAuthorizeListenCompletion @ 0x1401647C0
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x140118F54 (WfpAlepReauthorizeOrReclassifyListen.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E6A0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleSecureSocketAdd @ 0x140161A08 (WfpAleSecureSocketAdd.c)
 */

void __fastcall WfpAlepAuthorizeListenCompletion(__int64 a1)
{
  __int16 v1; // r8
  __int64 v3; // rdx
  int v4; // eax
  int v5; // edx
  __int64 v6; // rcx

  v1 = *(_WORD *)(a1 + 224);
  v3 = *(_QWORD *)(a1 + 216);
  *(_BYTE *)(a1 + 81) = 0;
  v4 = WfpAlepReauthorizeOrReclassifyListen(*(_QWORD *)(a1 + 16), v3, v1, a1, 0);
  v5 = v4;
  if ( v4 != 259 )
  {
    if ( v4 < 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL) & 0x4000) == 0 )
      goto LABEL_8;
    v6 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 216) )
    {
      if ( (*(_DWORD *)(v6 + 52) & 0x10) == 0 )
        *(_QWORD *)(v6 + 472) = *(_QWORD *)(a1 + 216);
    }
    *(_WORD *)(v6 + 62) = *(_WORD *)(a1 + 224);
    v5 = WfpAleSecureSocketAdd(
           *(_QWORD *)(a1 + 16),
           *(_WORD *)(*(_QWORD *)(a1 + 16) + 60LL),
           (__int64)WfpAlepAuthorizeListenSecureCompletion,
           a1,
           0LL);
    if ( v5 < 0 )
    {
LABEL_8:
      WfpAlepAuthorizeCompletionCommon(a1, v5);
      PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, (void *)a1);
    }
  }
}
