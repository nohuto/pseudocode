/*
 * XREFs of FlpEtDeleteEtFilter @ 0x140102844
 * Callers:
 *     FlpEdgeTraversalCalloutNotify @ 0x1400F8770 (FlpEdgeTraversalCalloutNotify.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     FlpEtCancelDeleteEndpointNotification @ 0x140106300 (FlpEtCancelDeleteEndpointNotification.c)
 *     FlpEtDereferenceEndpoint @ 0x140106338 (FlpEtDereferenceEndpoint.c)
 */

void __fastcall FlpEtDeleteEtFilter(char *P)
{
  KIRQL v2; // r10
  char *v3; // r9
  _QWORD *v4; // r8
  volatile signed __int32 *v5; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rax
  _QWORD v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  v3 = P + 24;
  v12[1] = v12;
  v12[0] = v12;
  while ( *(char **)v3 != v3 )
  {
    RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)v3 + 32LL));
    _InterlockedDecrement(v5);
    v6 = *v4;
    if ( *(_QWORD **)(*v4 + 8LL) != v4
      || (v7 = (_QWORD *)v4[1], (_QWORD *)*v7 != v4)
      || (*v7 = v6, *(_QWORD *)(v6 + 8) = v7, v4[1] = v4, *v4 = v4, v11 = v12[0], *(_QWORD **)(v12[0] + 8LL) != v12) )
    {
LABEL_5:
      __fastfail(3u);
    }
    *v4 = v12[0];
    v4[1] = v12;
    *(_QWORD *)(v11 + 8) = v4;
    v12[0] = v4;
  }
  KeReleaseSpinLock(TeredoFilterSet, v2);
  while ( 1 )
  {
    v8 = (_QWORD *)v12[0];
    if ( (_QWORD *)v12[0] == v12 )
      break;
    v9 = *(_QWORD *)v12[0];
    if ( *(_QWORD *)(*(_QWORD *)v12[0] + 8LL) != v12[0] )
      goto LABEL_5;
    v10 = *(_QWORD **)(v12[0] + 8LL);
    if ( *v10 != v12[0] )
      goto LABEL_5;
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    v8[1] = v8;
    *v8 = v8;
    FlpEtCancelDeleteEndpointNotification(v8);
    FlpEtDereferenceEndpoint(v8);
  }
  ExFreePoolWithTag(P, 0);
}
