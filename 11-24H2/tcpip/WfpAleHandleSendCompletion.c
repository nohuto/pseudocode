/*
 * XREFs of WfpAleHandleSendCompletion @ 0x1400C0634
 * Callers:
 *     WfpAleAuthorizeSend @ 0x14006F884 (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1400BFF50 (WfpAlepAuthorizeSendCompletion.c)
 * Callees:
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAleAcquirePeerInformation @ 0x14003E1D0 (WfpAleAcquirePeerInformation.c)
 *     WfpAleConnectCompletionNotification @ 0x14006FE90 (WfpAleConnectCompletionNotification.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x14007539C (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleActivatePendedEndpoint @ 0x14012C034 (WfpAleActivatePendedEndpoint.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E510 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1401401CC (WfpAleDeletePendedRemoteEndpoint.c)
 *     WfpAleSecureSocketAdd @ 0x140161C28 (WfpAleSecureSocketAdd.c)
 *     Feature_2158393656__private_IsEnabledDeviceUsageNoInline @ 0x140164194 (Feature_2158393656__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall WfpAleHandleSendCompletion(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // r15
  __int64 v3; // r13
  unsigned __int8 *v4; // rbp
  __int64 v5; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // esi
  unsigned __int16 v13; // dx
  int IsEnabledDeviceUsageNoInline; // eax
  char v15; // r12
  int v16; // r14d
  bool v17; // zf
  char v18; // al
  unsigned __int16 v19; // [rsp+30h] [rbp-108h]
  __int16 v20; // [rsp+40h] [rbp-F8h]
  __int64 v21; // [rsp+48h] [rbp-F0h]
  __int64 v22; // [rsp+70h] [rbp-C8h]
  int v23; // [rsp+78h] [rbp-C0h]
  void *v24; // [rsp+90h] [rbp-A8h]
  __int64 v25; // [rsp+A8h] [rbp-90h]
  _BYTE v26[8]; // [rsp+C0h] [rbp-78h] BYREF
  _BYTE v27[32]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-50h]

  v2 = *(KSPIN_LOCK **)(a2 + 496);
  v3 = a1 + 244;
  v4 = (unsigned __int8 *)(a1 + 226);
  v28 = 0LL;
  *(_BYTE *)(a1 + 81) = 0;
  v5 = *(unsigned int *)(a2 + 40);
  v25 = *(_QWORD *)(a1 + 320);
  v24 = *(void **)(a1 + 272);
  v23 = *(_DWORD *)(a1 + 264);
  v22 = *(_QWORD *)(a1 + 256);
  v9 = *(_QWORD *)(a2 + 96);
  v10 = *(unsigned __int16 *)(a2 + 60);
  v21 = v9;
  v20 = *(_WORD *)(a1 + 242);
  v19 = *(_WORD *)(a1 + 224);
  v11 = *(_QWORD *)(a1 + 216);
  memset(v27, 0, sizeof(v27));
  v12 = WfpAleReauthorizeOutboundConnection(
          (__int64)v2,
          v10,
          v5,
          a2,
          0,
          v11,
          v19,
          (unsigned int *)(a1 + 226),
          v20,
          v21,
          a1 + 244,
          a1,
          0,
          0,
          v22,
          v23,
          0x10u,
          0,
          v24,
          0LL,
          0LL,
          v25,
          (__int64)v27);
  if ( v12 >= 0 && (*(_DWORD *)(a2 + 48) & 0x4000) != 0 )
  {
    v13 = *(_WORD *)(a2 + 60);
    *(_QWORD *)(a2 + 288) = *(_QWORD *)(a1 + 64);
    if ( !WfpAleAcquirePeerInformation((__int64)v2, v13, v4, *(_WORD *)(a1 + 242), (_QWORD *)(a2 + 256)) )
      _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x10000u);
    if ( (Feature_2158393656__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_2158393656__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_2158393656__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
    {
      v15 = *(_BYTE *)(a1 + 81);
      v16 = *(_DWORD *)(a2 + 48) & 0x8000;
      _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x8000u);
      *(_BYTE *)(a1 + 81) = 1;
      v12 = WfpAleSecureSocketAdd(
              a2,
              *(unsigned __int16 *)(a2 + 60),
              (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
              a1,
              (__int64)v4);
      if ( v12 >= 0 )
        return;
      *(_BYTE *)(a1 + 81) = v15;
      if ( !v16 )
        _InterlockedAnd((volatile signed __int32 *)(a2 + 48), 0xFFFF7FFF);
    }
    else
    {
      v12 = WfpAleSecureSocketAdd(
              a2,
              *(unsigned __int16 *)(a2 + 60),
              (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
              a1,
              (__int64)v4);
      if ( v12 >= 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 48), 0x8000u);
        *(_BYTE *)(a1 + 81) = 1;
        return;
      }
    }
  }
  if ( !*(_BYTE *)(a1 + 81) )
  {
    if ( v12 < 0
      || ((v17 = *(_WORD *)(a2 + 60) == 2, v26[0] = 0, !v17)
        ? (v18 = Ipv6AddressType((__int16 *)v4))
        : (v18 = Ipv4AddressType(v4)),
          (v12 = WfpAleConnectCompletionNotification(
                   (__int64)v2,
                   a2,
                   *(_DWORD *)(a2 + 40),
                   *(_QWORD *)(a1 + 216),
                   *(_WORD *)(a1 + 224),
                   (unsigned int *)v4,
                   *(_WORD *)(a1 + 242),
                   *(_DWORD *)(a2 + 44),
                   v18,
                   1,
                   v3,
                   0LL,
                   (__int64)v26),
           v12 < 0)
       || (*(_DWORD *)(a2 + 48) & 0x800) != 0) )
    {
      WfpAleDeletePendedRemoteEndpoint(a2);
    }
    else
    {
      WfpAleActivatePendedEndpoint(v2);
    }
    WfpAlepAuthorizeCompletionCommon(a1, (unsigned int)v12);
    IppDereferenceLocalAddress(*(_QWORD *)(a1 + 216));
    PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, (void *)a1);
  }
}
