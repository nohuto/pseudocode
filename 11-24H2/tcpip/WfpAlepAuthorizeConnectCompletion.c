/*
 * XREFs of WfpAlepAuthorizeConnectCompletion @ 0x1400767D0
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpGetProfileIdFromInterface @ 0x14006AEF0 (WfpGetProfileIdFromInterface.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x14007539C (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E510 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleSecureSocketAdd @ 0x140161C28 (WfpAleSecureSocketAdd.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall WfpAlepAuthorizeConnectCompletion(__int64 a1, __int16 a2)
{
  __int64 v2; // rbp
  int ProfileIdFromInterface; // eax
  int **v5; // rcx
  void **v6; // rdi
  __int64 *v7; // rsi
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rdi
  _BYTE v11[32]; // [rsp+C0h] [rbp-38h] BYREF
  __int64 v12; // [rsp+E0h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 16);
  ProfileIdFromInterface = 0;
  *(_BYTE *)(a1 + 81) = 0;
  v5 = *(int ***)(a1 + 256);
  v12 = 0LL;
  memset(v11, 0, sizeof(v11));
  v6 = (void **)(a1 + 264);
  v7 = (__int64 *)(a1 + 224);
  if ( v5 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v5, a2, *v7, *v6, 0LL);
  v8 = *(unsigned int *)(v2 + 40);
  *(_DWORD *)(v2 + 332) = ProfileIdFromInterface;
  v9 = WfpAleReauthorizeOutboundConnection(
         v2,
         *(unsigned __int16 *)(v2 + 60),
         v8,
         0LL,
         0,
         *v7,
         *(_WORD *)(a1 + 232),
         (unsigned int *)(a1 + 234),
         *(_WORD *)(a1 + 250),
         *(_QWORD *)(v2 + 96),
         0LL,
         a1,
         0,
         0,
         *(_QWORD *)(a1 + 256),
         0,
         0x10u,
         0,
         *v6,
         0LL,
         0LL,
         *(_QWORD *)(v2 + 448),
         (__int64)v11);
  if ( v9 != 259 )
  {
    v10 = *(_QWORD *)(a1 + 16);
    if ( v9 < 0
      || (*(_DWORD *)(v10 + 48) & 0x4000) == 0
      || (v9 = WfpAleSecureSocketAdd(
                 v10,
                 *(unsigned __int16 *)(v10 + 60),
                 (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                 a1,
                 0LL),
          v9 < 0) )
    {
      _InterlockedAnd((volatile signed __int32 *)(v10 + 48), 0xFFFF7FFF);
      WfpAlepAuthorizeCompletionCommon(a1, (unsigned int)v9);
      PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, (void *)a1);
    }
  }
}
