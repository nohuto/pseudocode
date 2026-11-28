/*
 * XREFs of IppLocalitySetManagedAddressConfig @ 0x14017F7B0
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x140103CE0 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x14010B890 (IppLocalityUpdateInterfaceAddressConfig.c)
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x140044420 (IppLocalityDereferenceGlobal.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x14010B404 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppGetNetworkTableEntry @ 0x14010B83C (IppGetNetworkTableEntry.c)
 */

char __fastcall IppLocalitySetManagedAddressConfig(__int128 *a1)
{
  KIRQL v2; // bl
  char v3; // di
  char result; // al
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // r10
  bool v6; // zf
  int Signature; // edx
  __int128 Linkage; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  result = RoReferenceEx(&dword_14022D900);
  if ( result )
  {
    if ( !NetworkTableEntry )
    {
      v2 = KeAcquireSpinLockRaiseToDpc(&qword_14022D958);
      Linkage = *a1;
      NetworkTableEntry = IppGetNetworkTableEntry(&Linkage);
      v3 = 1;
      if ( !NetworkTableEntry )
        goto LABEL_7;
    }
    LOBYTE(NetworkTableEntry[2].Signature) = 1;
    v6 = TcpipPowerSource == 0;
    NetworkTableEntry[3].Linkage.Flink = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
    BYTE4(NetworkTableEntry[1].Signature) = 1;
    if ( v6 )
    {
      Signature = NetworkTableEntry[1].Signature;
      Linkage = (__int128)NetworkTableEntry[1].Linkage;
      IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 1);
    }
    if ( v3 )
LABEL_7:
      KeReleaseSpinLock(&qword_14022D958, v2);
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
