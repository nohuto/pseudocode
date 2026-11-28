/*
 * XREFs of WfpAlepDeleteEntryFromTable @ 0x140040D20
 * Callers:
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x140040890 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAlepDeleteRemoteEndpointByPointer @ 0x140041870 (WfpAlepDeleteRemoteEndpointByPointer.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1400113C0 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpAleDisableWaitRef @ 0x14005A5B0 (WfpAleDisableWaitRef.c)
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer @ 0x1401142E0 (McTemplateK0qbr0br0xx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall WfpAlepDeleteEntryFromTable(__int64 a1)
{
  __int64 v2; // rsi
  volatile signed __int32 *v3; // rax
  UCHAR v4; // al
  char v5; // dl
  int v6; // ecx
  int v7; // r8d
  _BYTE v8[128]; // [rsp+40h] [rbp-118h] BYREF
  _BYTE v9[128]; // [rsp+C0h] [rbp-98h] BYREF

  v2 = (unsigned int)(*(_DWORD *)(pRemoteEndpointTable + 8) & *(_DWORD *)(a1 + 592));
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)((v2 << 7) + pRemoteEndpointTable + 72),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 576),
    0LL);
  WfpAleDisableWaitRef(a1 + 128);
  v3 = *(volatile signed __int32 **)(a1 + 288);
  if ( v3 )
    _InterlockedDecrement(v3);
  if ( (byte_1402339CA & 1) != 0 )
  {
    memset(v9, 0, sizeof(v9));
    memset(v8, 0, sizeof(v8));
    INETADDR_SETSOCKADDR(
      *(_WORD *)(a1 + 60),
      (__int64)v9,
      *(__int128 **)(a1 + 480),
      scopeid_unspecified.Value,
      *(_WORD *)(a1 + 62));
    INETADDR_SETSOCKADDR(
      *(_WORD *)(a1 + 60),
      (__int64)v8,
      *(__int128 **)(a1 + 32),
      scopeid_unspecified.Value,
      *(_WORD *)(a1 + 64));
    if ( (byte_1402339CA & 1) != 0 )
    {
      v4 = SOCKADDR_SIZE(*(_WORD *)(a1 + 60));
      McTemplateK0qbr0br0xx_EtwWriteTransfer(
        v6,
        (unsigned int)&REMOTEENDPOINT_DELETE_V1,
        v7,
        v4,
        (__int64)v9,
        (__int64)v8,
        v2,
        v5);
    }
  }
  WfpAleDereferenceEndpoint(a1, 1);
}
