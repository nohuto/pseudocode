/*
 * XREFs of IppLoadOrCreateLocationTableForNetwork
 * Callers:
 *     IppUpdateNetworkStateWorker
 *     IpSetAllLocalityPrivateParameters
 * Callees:
 *     IppAddNetworkTableEntry
 *     IppGetNetworkTableEntry
 *     IppLocalityUpdateInterfaceAddressConfig
 */

void __fastcall IppLoadOrCreateLocationTableForNetwork(__int128 *a1, int a2, int *a3)
{
  KIRQL v6; // bp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // rcx
  bool v9; // zf
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v6 = KeAcquireSpinLockRaiseToDpc(&qword_14022D958);
  v10 = *a1;
  NetworkTableEntry = IppGetNetworkTableEntry(&v10);
  v8 = NetworkTableEntry;
  if ( !NetworkTableEntry )
  {
    v10 = *a1;
    v8 = IppAddNetworkTableEntry(&v10, a2);
    if ( !v8 )
    {
      goto LABEL_5;
    }
    v8[2].Linkage.Flink = *(_LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
    if ( !a3 )
    {
      goto LABEL_5;
    }
    v9 = *(_QWORD *)(*(_QWORD *)a3 + 40LL) == (_QWORD)&Ipv6Global;
    goto LABEL_7;
  }
  if ( LODWORD(NetworkTableEntry[1].Signature) != a2 )
  {
    LODWORD(NetworkTableEntry[1].Signature) = a2;
  }
  NetworkTableEntry[2].Linkage.Flink = *(_LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
  BYTE4(NetworkTableEntry[1].Signature) = 1;
  if ( a3 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)a3 + 40LL) == (_QWORD)&Ipv6Global;
LABEL_7:
    if ( v9 )
    {
      IppLocalityUpdateInterfaceAddressConfig((__int64)v8, a3, (__int64)&Ipv6Global);
    }
  }
LABEL_5:
  KeReleaseSpinLock(&qword_14022D958, v6);
}
