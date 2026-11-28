/*
 * XREFs of IppLocalitySetOtherStatefulAddressConfig @ 0x14010B068
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x140103CE0 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x14010B890 (IppLocalityUpdateInterfaceAddressConfig.c)
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x140044420 (IppLocalityDereferenceGlobal.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x14010B404 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppGetNetworkTableEntry @ 0x14010B83C (IppGetNetworkTableEntry.c)
 */

LONG __fastcall IppLocalitySetOtherStatefulAddressConfig(__int128 *a1, __int64 a2)
{
  KIRQL v2; // bl
  __int64 NetworkTableEntry; // r10
  char v4; // di
  LONG result; // eax
  bool v7; // zf
  __int64 v8; // rdx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  NetworkTableEntry = a2;
  v4 = 0;
  while ( 1 )
  {
    result = dword_14022D900;
    if ( (dword_14022D900 & 1) != 0 )
      return result;
    if ( result == _InterlockedCompareExchange(&dword_14022D900, dword_14022D900 + 2, dword_14022D900) )
    {
      if ( !a2 )
      {
        v2 = KeAcquireSpinLockRaiseToDpc(&qword_14022D958);
        v9 = *a1;
        NetworkTableEntry = IppGetNetworkTableEntry(&v9);
        v4 = 1;
        if ( !NetworkTableEntry )
          goto LABEL_11;
      }
      *(_BYTE *)(NetworkTableEntry + 65) = 1;
      v7 = TcpipPowerSource == 0;
      *(_QWORD *)(NetworkTableEntry + 72) = MEMORY[0xFFFFF78000000014];
      *(_BYTE *)(NetworkTableEntry + 44) = 1;
      if ( v7 )
      {
        v8 = *(unsigned int *)(NetworkTableEntry + 40);
        v9 = *(_OWORD *)(NetworkTableEntry + 24);
        ((void (__fastcall *)(__int128 *, __int64, _QWORD, __int64))IppDeferNetworkStateUpdateProcessing)(
          &v9,
          v8,
          0LL,
          1LL);
      }
      if ( v4 )
LABEL_11:
        KeReleaseSpinLock(&qword_14022D958, v2);
      return IppLocalityDereferenceGlobal();
    }
  }
}
