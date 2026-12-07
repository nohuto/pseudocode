/*
 * XREFs of IppAddUdpEspHeader
 * Callers:
 *     IppInsertExtensionHeaders
 *     IppPacketizeDatagrams
 * Callees:
 *     IpSecGetSendUdpEspEncapsulationPorts
 */

__int64 __fastcall IppAddUdpEspHeader(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v4 = *(_QWORD *)(a2 + 20264) + ((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8);
  IpSecGetSendUdpEspEncapsulationPorts(*(_QWORD *)(a1 + 8), &v8, (_WORD *)&v8 + 1);
  v5 = *(unsigned int *)(a3 + 40);
  v6 = *(_QWORD *)(a3 + 32);
  HIDWORD(v8) = (unsigned __int16)__ROR2__(*(_WORD *)(a3 + 24), 8);
  RtlCopyBufferToMdl((__int64)&v8, v6, v5, 8LL, (__int64)&v9);
  ++*(_DWORD *)(v4 + 224);
  return 0LL;
}
