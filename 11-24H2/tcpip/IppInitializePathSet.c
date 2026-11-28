/*
 * XREFs of IppInitializePathSet @ 0x140179B94
 * Callers:
 *     IppCreateCompartment @ 0x14017E800 (IppCreateCompartment.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     RtlInitializeScalableMrswLock @ 0x14014E664 (RtlInitializeScalableMrswLock.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppInitializePathSet(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  int v4; // ebx
  __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1 + 344;
  v2 = a2;
  if ( IppDefaultMemoryLimitOfBuffers / 0xD8u && a2 > IppDefaultMemoryLimitOfBuffers / 0xD8u )
    v2 = IppDefaultMemoryLimitOfBuffers / 0xD8u;
  v4 = TcpipIsServerSKU != 0 ? 0x1F80 : 0;
  memset((void *)a1, 0, 0x1C0uLL);
  *(_DWORD *)(a1 + 324) = v2;
  if ( (unsigned __int8)RtlCreateHashTableEx(&v7, (unsigned int)(v4 + 128), 0LL, 0LL) )
  {
    *(_QWORD *)(a1 + 392) = a1 + 384;
    *(_QWORD *)(a1 + 384) = a1 + 384;
    *(_QWORD *)(a1 + 408) = a1 + 400;
    *(_QWORD *)(a1 + 400) = a1 + 400;
    RtlInitializeScalableMrswLock(a1);
    return 0LL;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v5,
        L"path hash table (IPNG)");
    return 3221225626LL;
  }
}
