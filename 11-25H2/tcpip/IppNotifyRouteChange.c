/*
 * XREFs of IppNotifyRouteChange @ 0x14003C55C
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x140095738 (IppCommitSetAllRouteParameters.c)
 *     IppUpdateRouteDgdState @ 0x1400AB7F0 (IppUpdateRouteDgdState.c)
 *     IppDeleteUnicastRoute @ 0x14013E5EC (IppDeleteUnicastRoute.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 *     IppLogRouteNotificationEvent @ 0x14003D7E4 (IppLogRouteNotificationEvent.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppNotifyRouteChange(__int64 a1, unsigned int a2, int a3)
{
  __int64 result; // rax
  __int64 v7; // r15
  __int64 v8; // rsi
  int v9; // r8d
  __int64 Pool2; // rax
  __int64 v11; // rdi
  int v12; // r9d
  __int64 v13; // r8

  result = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)result;
  v8 = *(_QWORD *)(*(_QWORD *)result + 40LL);
  if ( (*(_BYTE *)(*(_QWORD *)result + 64LL) & 0x40) == 0 )
    return result;
  if ( !(unsigned __int8)RoReferenceEx(v8 + 19536) )
  {
    v12 = 5;
    return IppLogRouteNotificationEvent(a1, 0, v9, v12, a2);
  }
  if ( !*(_BYTE *)(*(_QWORD *)(v8 + 19528) + 46LL) )
  {
    IppLogRouteNotificationEvent(a1, 0, v9, 4, a2);
    return IppDereferenceNsiClientContext(v8);
  }
  Pool2 = ExAllocatePool2(64LL, 144LL, 1735290953LL);
  v11 = Pool2;
  if ( !Pool2 )
  {
    IppDereferenceNsiClientContext(v8);
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v13,
        L"route change notify workitem (IPNG)");
    v12 = 3;
    v9 = a3;
    return IppLogRouteNotificationEvent(a1, 0, v9, v12, a2);
  }
  *(_DWORD *)(Pool2 + 24) = a2;
  *(_QWORD *)(Pool2 + 16) = Pool2 + 64;
  *(_QWORD *)(Pool2 + 8) = IppNotifyRouteChangeAtPassive;
  *(_DWORD *)(Pool2 + 56) = a3;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 32)) <= 1 )
    __fastfail(0xEu);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v8 + 200))(a1, a2, *(_QWORD *)(Pool2 + 16));
  IppLogRouteNotificationEvent(a1, *(_QWORD *)(v11 + 16) + 8, a3, 0, a2);
  return NetioInsertWorkQueue(v7 + 80, v11);
}
