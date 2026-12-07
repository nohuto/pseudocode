/*
 * XREFs of IpNlpFeatureFallbackCheck
 * Callers:
 *     <none>
 * Callees:
 *     FallbackCheck
 *     FallbackCreate
 *     IppGetNetworkTableEntry
 *     IppLocalityDereferenceGlobal
 *     McTemplateK0d_EtwWriteTransfer
 *     RoReferenceEx
 */

char __fastcall IpNlpFeatureFallbackCheck(_QWORD *a1, int a2, _DWORD *a3)
{
  char v3; // bl
  __int64 v4; // rdi
  _DWORD *v5; // rcx
  const EVENT_DESCRIPTOR *v6; // rdx
  KIRQL v7; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rdi
  _LIST_ENTRY *Blink; // rax
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(*a1 + 8LL);
  *a3 = 0;
  if ( a2 )
  {
    return 0;
  }
  v5 = (_DWORD *)a1[24];
  if ( !v5 )
  {
    *a3 = 1;
    if ( unk_1402338AB < 0 )
    {
      v6 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_NONEXTHOP;
LABEL_15:
      McTemplateK0d_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v6, &MICROSOFT_TCPIP_PROVIDER, 0);
      return 0;
    }
    return 0;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v4 + 48) + 12LL) == 24 || *v5 == 1634496585 )
  {
    if ( unk_1402338AB < 0 )
    {
      v6 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_LOOPBACK;
      goto LABEL_15;
    }
    return 0;
  }
  if ( !RoReferenceEx(&dword_14022D870) )
  {
    return 0;
  }
  v7 = KeAcquireSpinLockRaiseToDpc(&qword_14022D8C8);
  v12 = *(_OWORD *)(v4 + 920);
  NetworkTableEntry = IppGetNetworkTableEntry(&v12);
  v9 = NetworkTableEntry;
  if ( NetworkTableEntry )
  {
    Blink = NetworkTableEntry[3].Linkage.Blink;
    if ( Blink || (Blink = (_LIST_ENTRY *)FallbackCreate(0), (v9[3].Linkage.Blink = Blink) != 0LL) )
    {
      v3 = FallbackCheck((__int64)Blink);
    }
  }
  KeReleaseSpinLock(&qword_14022D8C8, v7);
  IppLocalityDereferenceGlobal();
  return v3;
}
