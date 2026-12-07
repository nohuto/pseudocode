/*
 * XREFs of PiCollapseEnumRequests
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     Feature_KernelPnP_ActionDoubleDequeueFix__private_IsEnabledDeviceUsageNoInline
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     PiMarkDeviceTreeForReenumeration
 */

bool __fastcall PiCollapseEnumRequests(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // rbx
  __int64 **v4; // r14
  KIRQL v5; // bp
  __int64 *v6; // rsi
  __int64 **v7; // rax
  __int64 *v8; // rax
  __int64 *i; // rbx

  v2 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
  v3 = PnpEnumerationRequestList;
  v4 = *(__int64 ***)(a1 + 8);
  v5 = v2;
  if ( (__int64 *)PnpEnumerationRequestList != &PnpEnumerationRequestList )
  {
    do
    {
      v6 = *(__int64 **)v3;
      if ( *(_BYTE *)(v3 + 28) )
      {
        break;
      }
      if ( *(_DWORD *)(v3 + 24) == 9 || *(_DWORD *)(v3 + 24) == 10 || *(_DWORD *)(v3 + 24) == 14 )
      {
        if ( v6[1] != v3 )
        {
          goto LABEL_14;
        }
        v7 = *(__int64 ***)(v3 + 8);
        if ( *v7 != (__int64 *)v3 )
        {
          goto LABEL_14;
        }
        *v7 = v6;
        v6[1] = (__int64)v7;
        if ( (unsigned int)Feature_KernelPnP_ActionDoubleDequeueFix__private_IsEnabledDeviceUsageNoInline() )
        {
          *(_BYTE *)(v3 + 84) = 1;
        }
        v8 = *(__int64 **)(a1 + 8);
        if ( *v8 != a1 )
        {
LABEL_14:
          __fastfail(3u);
        }
        *(_QWORD *)v3 = a1;
        *(_QWORD *)(v3 + 8) = v8;
        *v8 = v3;
        *(_QWORD *)(a1 + 8) = v3;
      }
      v3 = (__int64)v6;
    }
    while ( v6 != &PnpEnumerationRequestList );
  }
  KeReleaseSpinLock(&PnpSpinLock, v5);
  for ( i = *v4; i != (__int64 *)a1; i = (__int64 *)*i )
  {
    PiMarkDeviceTreeForReenumeration(*(_QWORD *)(*(_QWORD *)(i[2] + 312) + 40LL), 1);
    ObfDereferenceObjectWithTag((PVOID)i[2], 'tlfD');
    i[2] = 0LL;
  }
  return v4 != *(__int64 ***)(a1 + 8);
}
