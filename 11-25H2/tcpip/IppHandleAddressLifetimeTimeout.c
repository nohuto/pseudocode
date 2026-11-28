/*
 * XREFs of IppHandleAddressLifetimeTimeout @ 0x14004BBB4
 * Callers:
 *     IppAddressSetTimeout @ 0x140046E00 (IppAddressSetTimeout.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x14004B994 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     IppDadComplete @ 0x1400974F4 (IppDadComplete.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x14009D308 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1400D3F70 (IppCommitSetAllLocalAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     TtStopTimer @ 0x140047574 (TtStopTimer.c)
 *     IppRefreshAddressLifetimes @ 0x14004BB08 (IppRefreshAddressLifetimes.c)
 *     IppNotifyAddressChange @ 0x140098100 (IppNotifyAddressChange.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D7AC (IppRemoveLocalAddressUnderLock.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D2FC4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppInvalidateDestinationCache @ 0x1400D50E8 (IppInvalidateDestinationCache.c)
 *     IppCreateLocalTemporaryAddress @ 0x1400DA51C (IppCreateLocalTemporaryAddress.c)
 *     IppTraceDadStateChangeEvent @ 0x1400F8460 (IppTraceDadStateChangeEvent.c)
 *     IppIsInterfaceAoacDormant @ 0x140112E8C (IppIsInterfaceAoacDormant.c)
 *     IppStartUnicastAddressTimer @ 0x1401156F0 (IppStartUnicastAddressTimer.c)
 *     TcpipPowerQueryPowerPolicy @ 0x140131F40 (TcpipPowerQueryPowerPolicy.c)
 */

__int64 __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rdi
  __int64 result; // rax
  __int64 v6; // r13
  __int64 *v7; // rdx
  _BYTE *v8; // rsi
  int PowerPolicy; // r12d
  char v10; // cl
  _DWORD *v11; // rbp
  unsigned int *v12; // r14
  unsigned int v13; // r9d
  unsigned int v14; // ecx
  _QWORD *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  result = *v2;
  v6 = *(_QWORD *)(*v2 + 40);
  v18 = 0LL;
  if ( *(_WORD *)(a1 + 136) )
    return result;
  v7 = (__int64 *)(a1 + 112);
  if ( (__int64 *)*v7 != v7 )
    TtStopTimer(v2[87], v7);
  IppRefreshAddressLifetimes(a2, (_DWORD *)a1, 15);
  v8 = (_BYTE *)(a1 + 60);
  PowerPolicy = TcpipPowerQueryPowerPolicy();
  v10 = *(_BYTE *)(a1 + 60);
  v11 = (_DWORD *)(a1 + 176);
  if ( v10 == 68 )
  {
    if ( *v11 )
    {
      v12 = (unsigned int *)(a1 + 176);
      goto LABEL_7;
    }
LABEL_20:
    v12 = (unsigned int *)(a1 + 176);
    if ( PowerPolicy != 1 || TcpipPowerEnteredLowPowerState || (unsigned __int8)IppIsInterfaceAoacDormant(v2) )
    {
      *((_BYTE *)v2 + 396) |= 8u;
      *v11 += 7200;
      *(_DWORD *)(a1 + 172) += 7200;
      if ( (byte_1402338A2 & 4) != 0 )
        McTemplateK0qqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCPIP_GLOBAL_POWER_POLICY_REQUEST_RS,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          *((_DWORD *)v2 + 2),
          2,
          PowerPolicy);
      v17 = 7200LL;
      return IppStartUnicastAddressTimer(v2, a1, a2, v17);
    }
    goto LABEL_7;
  }
  v12 = (unsigned int *)(a1 + 176);
  if ( v10 == 69 && *v11 <= *(_DWORD *)(v6 + 19832) )
  {
    v8 = (_BYTE *)(a1 + 60);
    goto LABEL_20;
  }
LABEL_7:
  if ( *v8 == 69 )
  {
    result = *(unsigned __int16 *)(a1 + 56);
    if ( (result & 4) == 0 )
    {
      v13 = *v12;
      v14 = *(_DWORD *)(v6 + 19832);
      if ( *v12 > v14 )
      {
        if ( v13 == -1 )
          return result;
        v17 = v13 - v14;
        return IppStartUnicastAddressTimer(v2, a1, a2, v17);
      }
      v15 = *(_QWORD **)(a1 + 16);
      v16 = *(_QWORD *)(a1 + 192);
      *(_WORD *)(a1 + 56) = result | 4;
      if ( (int)IppCreateLocalTemporaryAddress(*v15, (_DWORD)v2, v16, v13, (__int64)&v18) >= 0 )
        IppDereferenceLocalAddress(v18);
    }
  }
  result = *(unsigned int *)(a1 + 104);
  if ( *v12 )
  {
    if ( (_DWORD)result == 3 )
    {
      *(_DWORD *)(a1 + 104) = 4;
      IppTraceDadStateChangeEvent(a1, 3LL, 4LL, 0LL);
      IppNotifyAddressChange(a1, 0LL, 2LL);
      result = IppInvalidateDestinationCache(*v2);
    }
    v17 = *(unsigned int *)(a1 + 176);
  }
  else
  {
    if ( (_DWORD)result == 4 )
    {
      *(_DWORD *)(a1 + 104) = 3;
      IppTraceDadStateChangeEvent(a1, 4LL, 3LL, 0LL);
      IppNotifyAddressChange(a1, 0LL, 4LL);
      result = IppInvalidateDestinationCache(*v2);
    }
    v17 = *(unsigned int *)(a1 + 172);
    if ( !(_DWORD)v17 )
      return IppRemoveLocalAddressUnderLock(a1, 0LL);
  }
  if ( (_DWORD)v17 != -1 )
    return IppStartUnicastAddressTimer(v2, a1, a2, v17);
  return result;
}
