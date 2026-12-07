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
  __int64 v8; // r8
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v9; // rcx
  bool v10; // zf
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v6 = KeAcquireSpinLockRaiseToDpc(&qword_14022D958);
  v11 = *a1;
  NetworkTableEntry = IppGetNetworkTableEntry(&v11);
  v9 = NetworkTableEntry;
  if ( !NetworkTableEntry )
  {
    v11 = *a1;
    v9 = IppAddNetworkTableEntry(&v11, a2, v8);
    if ( !v9 )
    {
      goto LABEL_5;
    }
    v9[2].Linkage.Flink = *(_LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
    if ( !a3 )
    {
      goto LABEL_5;
    }
    v10 = *(_QWORD *)(*(_QWORD *)a3 + 40LL) == (_QWORD)&Ipv6Global;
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
    v10 = *(_QWORD *)(*(_QWORD *)a3 + 40LL) == (_QWORD)&Ipv6Global;
LABEL_7:
    if ( v10 )
    {
      IppLocalityUpdateInterfaceAddressConfig((__int64)v9, a3, (__int64)&Ipv6Global);
    }
  }
LABEL_5:
  KeReleaseSpinLock(&qword_14022D958, v6);
}
