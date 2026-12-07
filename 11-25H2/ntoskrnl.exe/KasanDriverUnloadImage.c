/*
 * XREFs of KasanDriverUnloadImage
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     ExFreePoolWithTag
 *     KasaniReportTelemetry
 *     KasanUnloadInfoCompare
 *     KcsanReportTelemetry
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeReleaseSpinLock
 *     memset_0
 *     RtlRbRemoveNode
 */

void __fastcall KasanDriverUnloadImage(__int64 a1)
{
  unsigned __int64 v2; // rbp
  KIRQL v3; // al
  __int64 Root; // rbx
  KIRQL v5; // si
  int v6; // edi
  int v7; // eax
  __int64 v8; // rax
  _RTL_BALANCED_NODE *v9; // rbp
  ULONG_PTR *v10; // r14
  ULONG_PTR v11; // rdi
  ULONG_PTR v12; // r9
  _BYTE *v13; // rsi

  if ( !byte_140FCFC68 )
  {
    return;
  }
  if ( KcsaniEnabled )
  {
    KcsanReportTelemetry();
  }
  if ( byte_140FCFC69 )
  {
    KasaniReportTelemetry();
  }
  v2 = *(_QWORD *)(a1 + 48);
  v3 = KeAcquireSpinLockRaiseToDpc(&KasanDriverUnloadInfosLock);
  Root = (__int64)KasanDriverUnloadInfos.Root;
  v5 = v3;
  if ( (*(_BYTE *)&KasanDriverUnloadInfos.0 & 1) != 0 )
  {
    if ( !KasanDriverUnloadInfos.Root )
    {
      goto LABEL_29;
    }
    Root = (unsigned __int64)&KasanDriverUnloadInfos ^ (unsigned __int64)KasanDriverUnloadInfos.Root;
  }
  v6 = *(_BYTE *)&KasanDriverUnloadInfos.0 & 1;
  if ( !Root )
  {
    goto LABEL_29;
  }
  do
  {
    v7 = KasanUnloadInfoCompare(v2, Root);
    if ( v7 < 0 )
    {
      v8 = *(_QWORD *)Root;
      if ( v6 && v8 )
      {
        goto LABEL_33;
      }
      goto LABEL_13;
    }
    if ( v7 <= 0 )
    {
      break;
    }
    v8 = *(_QWORD *)(Root + 8);
    if ( v6 && v8 )
    {
LABEL_33:
      Root ^= v8;
      continue;
    }
LABEL_13:
    Root = v8;
  }
  while ( Root );
  if ( !Root )
  {
LABEL_29:
    KeReleaseSpinLock(&KasanDriverUnloadInfosLock, v5);
    return;
  }
  RtlRbRemoveNode(&KasanDriverUnloadInfos, (PRTL_BALANCED_NODE)Root);
  KeReleaseSpinLock(&KasanDriverUnloadInfosLock, v5);
  v9 = 0LL;
  if ( *(_QWORD *)(Root + 32) )
  {
    v10 = (ULONG_PTR *)(Root + 40);
    do
    {
      v11 = v10[1];
      v12 = *v10;
      if ( byte_140FCFC68 )
      {
        if ( v12 < 0xFFFF800000000000uLL )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v12, 0LL);
        }
        if ( (v12 & 7) != 0 )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v12, 8uLL);
        }
        if ( v12 + v11 < v12 )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v12, v10[1]);
        }
        v13 = (_BYTE *)(KasaniShadow + ((v12 + 0x800000000000LL) >> 3));
        if ( v11 >> 3 )
        {
          memset_0((void *)(KasaniShadow + ((v12 + 0x800000000000LL) >> 3)), 0, v11 >> 3);
          v13 += v11 >> 3;
        }
        if ( (v11 & 7) != 0 )
        {
          *v13 = v11 & 7;
        }
      }
      v9 = (_RTL_BALANCED_NODE *)((char *)v9 + 1);
      v10 += 2;
    }
    while ( (unsigned __int64)v9 < *(_QWORD *)(Root + 32) );
  }
  ExFreePoolWithTag((PVOID)Root, 0);
}
