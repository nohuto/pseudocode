/*
 * XREFs of IpsecPktMonClientComponentUnregister @ 0x14018CE5C
 * Callers:
 *     IpsecPktMonRegister @ 0x14018D440 (IpsecPktMonRegister.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void IpsecPktMonClientComponentUnregister()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  __int64 v2; // rax
  _QWORD *v3; // rcx

  if ( qword_14022F8E8 )
  {
    KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
    if ( qword_14022F8E8 )
    {
      if ( ExAcquireRundownProtectionCacheAware(qword_14022E448) )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(*((_QWORD *)&xmmword_14022E470 + 1) + 16LL))(
          xmmword_14022E470,
          qword_14022F8E8);
        ExReleaseRundownProtectionCacheAware(qword_14022E448);
      }
      v0 = PktMon_Ipsec_Com;
      v1 = qword_14022F8C8;
      if ( *(__int64 **)(PktMon_Ipsec_Com + 8) != &PktMon_Ipsec_Com || *(__int64 **)qword_14022F8C8 != &PktMon_Ipsec_Com )
LABEL_15:
        __fastfail(3u);
      --IpsecPktMonCompCount;
      *(_QWORD *)qword_14022F8C8 = PktMon_Ipsec_Com;
      *(_QWORD *)(v0 + 8) = v1;
      while ( (__int64 *)qword_14022F8D0 != &qword_14022F8D0 )
      {
        v2 = qword_14022F8D8;
        if ( *(__int64 **)qword_14022F8D8 != &qword_14022F8D0 )
          goto LABEL_15;
        v3 = *(_QWORD **)(qword_14022F8D8 + 8);
        if ( *v3 != qword_14022F8D8 )
          goto LABEL_15;
        qword_14022F8D8 = *(_QWORD *)(qword_14022F8D8 + 8);
        *v3 = &qword_14022F8D0;
        *(_OWORD *)v2 = 0LL;
        *(_OWORD *)(v2 + 16) = 0LL;
        *(_QWORD *)(v2 + 32) = 0LL;
      }
      memset(&PktMon_Ipsec_Com, 0, 0x40uLL);
    }
    KeReleaseMutex(&IpsecPktMonCompMutex, 0);
  }
}
