/*
 * XREFs of IppNotifyAddressChange @ 0x140098100
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x14004BBB4 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadComplete @ 0x1400974F4 (IppDadComplete.c)
 *     IppFindOrCreateLocalAddress @ 0x1400979CC (IppFindOrCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D7AC (IppRemoveLocalAddressUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1400D3F70 (IppCommitSetAllLocalAddressParameters.c)
 *     IppUpdateZoneIndices @ 0x140108C78 (IppUpdateZoneIndices.c)
 *     IppDisconnectInterface @ 0x140128680 (IppDisconnectInterface.c)
 *     IppDadFailed @ 0x14017CC34 (IppDadFailed.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     IppGetEffectiveDadState @ 0x14003CC00 (IppGetEffectiveDadState.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x14003CCE0 (IppTraceAddressChangeNotificationEvent.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall IppNotifyAddressChange(__int64 a1, int a2, int a3)
{
  __int64 *v3; // rax
  __int64 v7; // rbp
  __int64 result; // rax
  bool v9; // zf
  __int64 Pool2; // rsi
  __int64 v11; // r8
  char EffectiveDadState; // al
  char v13; // al
  __int128 v14; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h]
  int v16; // [rsp+48h] [rbp-30h]

  v3 = *(__int64 **)(a1 + 8);
  v14 = 0LL;
  v7 = *v3;
  result = 0LL;
  v9 = *(_DWORD *)(a1 + 104) == 4;
  v15 = 0LL;
  v16 = 0;
  if ( !v9 )
    result = INETADDR_SETSOCKADDR(
               *(_WORD *)(*(_QWORD *)(v7 + 40) + 28LL),
               (__int64)&v14,
               **(__int128 ***)(a1 + 16),
               *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
               0);
  if ( (*(_BYTE *)(v7 + 64) & 0x40) != 0 )
  {
    Pool2 = ExAllocatePool2(64LL, 64LL, 1735290953LL);
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 16) = a1;
      *(_QWORD *)(Pool2 + 8) = IppNotifyAddressChangeAtPassive;
      *(_DWORD *)(Pool2 + 24) = a2;
      *(_DWORD *)(Pool2 + 56) = a3;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      EffectiveDadState = IppGetEffectiveDadState(a1);
      IppTraceAddressChangeNotificationEvent(a1, a3, 0, a2, EffectiveDadState);
      result = NetioInsertWorkQueue(v7 + 80, Pool2);
      if ( IppWolDebugEnabled && a2 == 2 )
        *(_BYTE *)(a1 + 232) |= 1u;
    }
    else
    {
      if ( IppWolDebugEnabled && a2 == 2 )
        *(_BYTE *)(a1 + 232) |= 2u;
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v11,
          L"address change notify workitem (IPNG)");
      v13 = IppGetEffectiveDadState(a1);
      return IppTraceAddressChangeNotificationEvent(a1, a3, 3, a2, v13);
    }
  }
  else if ( IppWolDebugEnabled )
  {
    if ( a2 == 2 )
      *(_BYTE *)(a1 + 232) |= 4u;
  }
  return result;
}
