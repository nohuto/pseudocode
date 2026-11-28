/*
 * XREFs of IppPersistAndDeleteLocationTableForNetwork @ 0x14010BB38
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x14010B660 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x14017F620 (IpSetAllLocalityPrivateParameters.c)
 *     IppCleanupLocalityModule @ 0x14017F690 (IppCleanupLocalityModule.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetNetworkTableEntry @ 0x14010B83C (IppGetNetworkTableEntry.c)
 *     IppDeleteNetworkTableEntry @ 0x14010BD38 (IppDeleteNetworkTableEntry.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppPersistAndDeleteLocationTableForNetwork(PRTL_DYNAMIC_HASH_TABLE_ENTRY P, __int128 *a2, char a3)
{
  char v6; // bp
  _QWORD *Pool2; // rax
  __int64 v8; // r8
  _QWORD *v9; // rdi
  KIRQL v10; // si
  _LIST_ENTRY *Blink; // rcx
  __int128 v12; // [rsp+40h] [rbp-58h] BYREF
  __int128 v13; // [rsp+50h] [rbp-48h]

  v13 = 0LL;
  v6 = 0;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 48080LL, 1668042825LL);
  v9 = Pool2;
  if ( Pool2 )
  {
    v13 = *a2;
    memset(Pool2, 0, 0xBBD0uLL);
    v10 = KeAcquireSpinLockRaiseToDpc(&qword_14022D958);
    if ( P || (v12 = *a2, (P = IppGetNetworkTableEntry(&v12)) != 0LL) )
    {
      if ( BYTE4(P[1].Signature) )
      {
        v9[1] = P[2].Linkage.Flink;
        *((_OWORD *)v9 + 3001) = *(_OWORD *)&P[2].Signature;
        Blink = P[3].Linkage.Blink;
        if ( Blink )
        {
          *((_BYTE *)v9 + 48041) = BYTE4(Blink->Blink);
          *((_BYTE *)v9 + 48040) ^= (*((_BYTE *)v9 + 48040) ^ (4 * LOBYTE(Blink[1].Flink))) & 4;
        }
        v6 = 1;
        BYTE4(P[1].Signature) = 0;
      }
      if ( a3 )
        IppDeleteNetworkTableEntry(P);
      else
        P[2].Linkage.Blink = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
      KeReleaseSpinLock(&qword_14022D958, v10);
      if ( v6 )
        NsiSetAllParameters(0LL, 2LL, off_1402222D0);
    }
    else
    {
      KeReleaseSpinLock(&qword_14022D958, v10);
    }
    ExFreePoolWithTag(v9, 0x636C5049u);
  }
  else if ( byte_1402339C3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v8,
      L"locality data RW (IPNG)");
  }
}
