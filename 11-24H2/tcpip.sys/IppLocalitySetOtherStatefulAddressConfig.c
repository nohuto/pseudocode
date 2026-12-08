/*
 * XREFs of IppLocalitySetOtherStatefulAddressConfig
 * Callers:
 *     IppLocalityUpdateInterfaceAddressConfig
 *     IppUpdateInterfaceConfigurationFlags
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing
 *     IppGetNetworkTableEntry
 *     IppLocalityDereferenceGlobal
 */

LONG __fastcall IppLocalitySetOtherStatefulAddressConfig(__int128 *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  KIRQL v2; // bl
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *NetworkTableEntry; // r10
  char v4; // di
  LONG result; // eax
  bool v7; // zf
  int Signature; // edx
  __int128 Linkage; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  NetworkTableEntry = a2;
  v4 = 0;
  while ( 1 )
  {
    result = dword_14022D900;
    if ( (dword_14022D900 & 1) != 0 )
    {
      return result;
    }
    if ( result == _InterlockedCompareExchange(&dword_14022D900, dword_14022D900 + 2, dword_14022D900) )
    {
      if ( !a2 )
      {
        v2 = KeAcquireSpinLockRaiseToDpc(&qword_14022D958);
        Linkage = *a1;
        NetworkTableEntry = IppGetNetworkTableEntry(&Linkage);
        v4 = 1;
        if ( !NetworkTableEntry )
        {
          goto LABEL_11;
        }
      }
      BYTE1(NetworkTableEntry[2].Signature) = 1;
      v7 = TcpipPowerSource == 0;
      NetworkTableEntry[3].Linkage.Flink = *(_LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
      BYTE4(NetworkTableEntry[1].Signature) = 1;
      if ( v7 )
      {
        Signature = NetworkTableEntry[1].Signature;
        Linkage = (__int128)NetworkTableEntry[1].Linkage;
        IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 1, Linkage);
      }
      if ( v4 )
      {
LABEL_11:
        KeReleaseSpinLock(&qword_14022D958, v2);
      }
      return IppLocalityDereferenceGlobal();
    }
  }
}
