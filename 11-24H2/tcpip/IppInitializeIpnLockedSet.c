/*
 * XREFs of IppInitializeIpnLockedSet @ 0x140178E08
 * Callers:
 *     IppCreateCompartment @ 0x14017E800 (IppCreateCompartment.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppInitializeIpnLockedSet(_DWORD *SpinLock, int a2)
{
  unsigned int v3; // ecx
  bool v4; // cf
  __int64 v5; // r8
  PKSPIN_LOCK v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = (PKSPIN_LOCK)(SpinLock + 4);
  v3 = 8 * a2;
  if ( IppDefaultMemoryLimitOfBuffers / 0xA8u && v3 > IppDefaultMemoryLimitOfBuffers / 0xA8u )
    v3 = IppDefaultMemoryLimitOfBuffers / 0xA8u;
  v4 = TcpipIsServerSKU != 0;
  SpinLock[23] = v3;
  SpinLock[22] = 0;
  if ( (unsigned __int8)RtlCreateHashTableEx(&v7, v4 ? 256 : 128, 0LL, 0LL) )
  {
    *((_QWORD *)SpinLock + 8) = SpinLock + 14;
    *((_QWORD *)SpinLock + 7) = SpinLock + 14;
    *((_QWORD *)SpinLock + 10) = SpinLock + 18;
    *((_QWORD *)SpinLock + 9) = SpinLock + 18;
    KeInitializeSpinLock((PKSPIN_LOCK)SpinLock);
    SpinLock[2] = 0;
    return 0LL;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v5,
        L"neighbor set (IPNG)");
    return 3221225626LL;
  }
}
