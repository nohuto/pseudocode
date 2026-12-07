/*
 * XREFs of IppNotifyAddressChange
 * Callers:
 *     IppCommitSetAllLocalAddressParameters
 *     IppDadComplete
 *     IppDadFailed
 *     IppDisconnectInterface
 *     IppFindOrCreateLocalAddress
 *     IppHandleAddressLifetimeTimeout
 *     IppRemoveLocalAddressUnderLock
 *     IppUpdateZoneIndices
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     INETADDR_SETSOCKADDR
 *     IppGetEffectiveDadState
 *     IppTraceAddressChangeNotificationEvent
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall IppNotifyAddressChange(__int64 a1, int a2, int a3)
{
  __int64 *v3; // rax
  __int64 v7; // rbp
  bool v8; // zf
  _QWORD *Pool2; // rsi
  __int64 v10; // r8
  char EffectiveDadState; // al
  char v12; // al
  sockaddr v13; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]
  int v15; // [rsp+48h] [rbp-30h]

  v3 = *(__int64 **)(a1 + 8);
  v13 = 0LL;
  v7 = *v3;
  v8 = *(_DWORD *)(a1 + 104) == 4;
  v14 = 0LL;
  v15 = 0;
  if ( !v8 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(v7 + 40) + 28LL),
      &v13,
      **(const void ***)(a1 + 16),
      *(SCOPE_ID *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
  }
  if ( (*(_BYTE *)(v7 + 64) & 0x40) != 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'gnpI');
    if ( Pool2 )
    {
      Pool2[2] = a1;
      Pool2[1] = IppNotifyAddressChangeAtPassive;
      *((_DWORD *)Pool2 + 6) = a2;
      *((_DWORD *)Pool2 + 14) = a3;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      EffectiveDadState = IppGetEffectiveDadState(a1);
      IppTraceAddressChangeNotificationEvent(a1, a3, 0, a2, EffectiveDadState);
      NetioInsertWorkQueue(v7 + 80, (__int64)Pool2);
      if ( IppWolDebugEnabled && a2 == 2 )
      {
        *(_BYTE *)(a1 + 232) |= 1u;
      }
    }
    else
    {
      if ( IppWolDebugEnabled && a2 == 2 )
      {
        *(_BYTE *)(a1 + 232) |= 2u;
      }
      if ( unk_1402338A3 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v10,
          L"address change notify workitem (IPNG)");
      }
      v12 = IppGetEffectiveDadState(a1);
      IppTraceAddressChangeNotificationEvent(a1, a3, 3, a2, v12);
    }
  }
  else if ( IppWolDebugEnabled )
  {
    if ( a2 == 2 )
    {
      *(_BYTE *)(a1 + 232) |= 4u;
    }
  }
}
