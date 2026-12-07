/*
 * XREFs of IppPersistAndDeleteLocationTableForNetwork
 * Callers:
 *     IppCleanupLocalityModule
 *     IppUpdateNetworkStateWorker
 *     IpSetAllLocalityPrivateParameters
 * Callees:
 *     __security_check_cookie
 *     IppDeleteNetworkTableEntry
 *     IppGetNetworkTableEntry
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 */

void __fastcall IppPersistAndDeleteLocationTableForNetwork(PRTL_DYNAMIC_HASH_TABLE_ENTRY P, __int128 *a2, char a3)
{
  char v6; // bp
  PVOID Pool2; // rax
  __int64 v8; // r8
  __int64 v9; // rdi
  KIRQL v10; // si
  _LIST_ENTRY *Blink; // rcx
  __int64 v12; // [rsp+28h] [rbp-70h]
  __int64 v13; // [rsp+38h] [rbp-60h]
  __int128 v14; // [rsp+40h] [rbp-58h] BYREF
  __int128 v15; // [rsp+50h] [rbp-48h] BYREF

  v15 = 0LL;
  v6 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xBBD0uLL, 'clPI');
  v9 = (__int64)Pool2;
  if ( Pool2 )
  {
    v15 = *a2;
    memset(Pool2, 0, 0xBBD0uLL);
    v10 = KeAcquireSpinLockRaiseToDpc(&qword_14022D958);
    if ( P || (v14 = *a2, (P = IppGetNetworkTableEntry(&v14)) != 0LL) )
    {
      if ( BYTE4(P[1].Signature) )
      {
        *(_QWORD *)(v9 + 8) = P[2].Linkage.Flink;
        *(_OWORD *)(v9 + 48016) = *(_OWORD *)&P[2].Signature;
        Blink = P[3].Linkage.Blink;
        if ( Blink )
        {
          *(_BYTE *)(v9 + 48041) = BYTE4(Blink->Blink);
          *(_BYTE *)(v9 + 48040) ^= (*(_BYTE *)(v9 + 48040) ^ (4 * LOBYTE(Blink[1].Flink))) & 4;
        }
        v6 = 1;
        BYTE4(P[1].Signature) = 0;
      }
      if ( a3 )
      {
        IppDeleteNetworkTableEntry(P);
      }
      else
      {
        P[2].Linkage.Blink = *(_LIST_ENTRY **)&SharedUserData.SystemTime.LowPart;
      }
      KeReleaseSpinLock(&qword_14022D958, v10);
      if ( v6 )
      {
        LODWORD(v13) = 48080;
        LODWORD(v12) = 16;
        NsiSetAllParameters(0LL, 2LL, (__int64)off_1402222D0, 28LL, (__int64)&v15, v12, v9, v13);
      }
    }
    else
    {
      KeReleaseSpinLock(&qword_14022D958, v10);
    }
    ExFreePoolWithTag((PVOID)v9, 'clPI');
  }
  else if ( unk_1402339C3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v8,
      L"locality data RW (IPNG)");
  }
}
