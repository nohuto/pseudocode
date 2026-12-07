/*
 * XREFs of WfpAlepDeleteEntryFromTable
 * Callers:
 *     WfpAlepDeleteRemoteEndpointByPointer
 *     WfpAlepFreeRemoteEndpointsForEndpointContext
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qbr0br0xx_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 *     WfpAleDereferenceEndpoint
 *     WfpAleDisableWaitRef
 */

void __fastcall WfpAlepDeleteEntryFromTable(__int64 a1)
{
  char v2; // si
  volatile signed __int32 *v3; // rax
  UCHAR v4; // al
  char v5; // dl
  __int64 v6; // rcx
  __int64 v7; // r8
  sockaddr v8[8]; // [rsp+40h] [rbp-118h] BYREF
  sockaddr a[8]; // [rsp+C0h] [rbp-98h] BYREF

  v2 = *(_BYTE *)(pRemoteEndpointTable + 8) & *(_BYTE *)(a1 + 592);
  RtlRemoveEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)(((unsigned __int64)(unsigned int)(*(_DWORD *)(pRemoteEndpointTable + 8) & *(_DWORD *)(a1 + 592)) << 7)
                            + pRemoteEndpointTable
                            + 72),
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 576),
    0LL);
  WfpAleDisableWaitRef(a1 + 128);
  v3 = *(volatile signed __int32 **)(a1 + 288);
  if ( v3 )
  {
    _InterlockedDecrement(v3);
  }
  if ( (unk_1402338AA & 1) != 0 )
  {
    memset(a, 0, sizeof(a));
    memset(v8, 0, sizeof(v8));
    INETADDR_SETSOCKADDR(*(_WORD *)(a1 + 60), a, *(const void **)(a1 + 480), scopeid_unspecified, *(_WORD *)(a1 + 62));
    INETADDR_SETSOCKADDR(*(_WORD *)(a1 + 60), v8, *(const void **)(a1 + 32), scopeid_unspecified, *(_WORD *)(a1 + 64));
    if ( (unk_1402338AA & 1) != 0 )
    {
      v4 = SOCKADDR_SIZE(*(_WORD *)(a1 + 60));
      McTemplateK0qbr0br0xx_EtwWriteTransfer(v6, &REMOTEENDPOINT_DELETE_V1, v7, v4, (__int64)a, (__int64)v8, v2, v5);
    }
  }
  WfpAleDereferenceEndpoint(a1, 1);
}
