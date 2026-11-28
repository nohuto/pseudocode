/*
 * XREFs of WfpAlepAuthorizeSendSecureCompletion @ 0x1401654A0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAleReleaseStackEndpoint @ 0x140063E10 (WfpAleReleaseStackEndpoint.c)
 *     WfpAleConnectCompletionNotification @ 0x14006FED0 (WfpAleConnectCompletionNotification.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     IppInspectInjectTlSend @ 0x140091990 (IppInspectInjectTlSend.c)
 *     WfpAleAcquireStackEndpoint @ 0x1400F09A0 (WfpAleAcquireStackEndpoint.c)
 *     IppInspectLookupNlClientFlags @ 0x1400F5310 (IppInspectLookupNlClientFlags.c)
 *     WfpAleLookupNlSessionState @ 0x140128F30 (WfpAleLookupNlSessionState.c)
 *     WfpAleActivatePendedEndpoint @ 0x14012C2D4 (WfpAleActivatePendedEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E6A0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x14014035C (WfpAleDeletePendedRemoteEndpoint.c)
 */

void __fastcall WfpAlepAuthorizeSendSecureCompletion(__int64 a1, int a2)
{
  __int64 v2; // rsi
  KSPIN_LOCK v3; // r15
  int v4; // r12d
  __int64 v6; // r14
  unsigned __int16 v7; // bp
  unsigned int v8; // r13d
  int v9; // ebx
  unsigned int *v10; // r15
  __int16 *v11; // rcx
  char v12; // al
  int v13; // esi
  int v14; // r12d
  int v15; // r12d
  char v16; // si
  int v17; // ebp
  char v18; // al
  __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // [rsp+C0h] [rbp+8h] BYREF
  char v22; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v23; // [rsp+D0h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0LL;
  v21 = 0;
  v4 = a2;
  v6 = *(_QWORD *)(v2 + 496);
  v7 = *(_WORD *)(v2 + 60);
  v8 = *(_DWORD *)(v2 + 40);
  v9 = *(_DWORD *)(v2 + 44);
  if ( a2 < 0
    || ((v22 = 0, v10 = (unsigned int *)(a1 + 226), v11 = (__int16 *)(a1 + 226), v7 != 2)
      ? (v12 = Ipv6AddressType(v11))
      : (v12 = Ipv4AddressType((const UCHAR *)v11)),
        (v4 = WfpAleConnectCompletionNotification(
                v6,
                v2,
                v8,
                *(_QWORD *)(a1 + 216),
                *(_WORD *)(a1 + 224),
                v10,
                *(_WORD *)(a1 + 242),
                v9,
                v12,
                1,
                a1 + 244,
                0LL,
                (__int64)&v22),
         v3 = WfpAleAcquireStackEndpoint((_DWORD *)v6, (unsigned int *)&v21),
         v4 < 0)
     || (*(_DWORD *)(v2 + 48) & 0x800) != 0) )
  {
    WfpAleDeletePendedRemoteEndpoint(v2);
  }
  else
  {
    WfpAleActivatePendedEndpoint((PKSPIN_LOCK)v6, v2);
  }
  WfpAlepAuthorizeCompletionCommon(a1, v4);
  _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
  if ( v3 )
  {
    v13 = *(_DWORD *)(v6 + 48);
    v14 = *(_DWORD *)(v6 + 52);
    v23 = 0LL;
    v15 = v14 & 0x10;
    v16 = (v13 & 0x10) != 0;
    if ( (int)WfpAleLookupNlSessionState(v7, v6, &v23) >= 0 )
    {
      v17 = v7 != 2 ? 0x29 : 0;
      v18 = IppInspectLookupNlClientFlags(v17, v8, v16);
      if ( v15 )
        v19 = *(_QWORD *)(v6 + 472);
      else
        v19 = 0LL;
      IppInspectInjectTlSend(
        v17,
        v18,
        *(_QWORD *)(a1 + 280),
        *(_QWORD *)(a1 + 288),
        *(_DWORD *)(a1 + 296),
        v23,
        v19,
        a1 + 226,
        v9,
        v8,
        v6,
        *(_DWORD *)(v6 + 612),
        v16,
        *(void **)(a1 + 304),
        *(_DWORD *)(a1 + 312));
      *(_QWORD *)(a1 + 280) = 0LL;
    }
    WfpAleReleaseStackEndpoint(v3, v21);
  }
  v20 = *(_QWORD *)(a1 + 280);
  if ( v20 )
    NetioDereferenceNetBufferList(v20, 0LL);
  if ( *(_QWORD *)(a1 + 288) )
    WfpPoolFree((void **)(a1 + 288));
  if ( *(_QWORD *)(a1 + 304) )
    WfpPoolFree((void **)(a1 + 304));
  PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, (void *)a1);
}
