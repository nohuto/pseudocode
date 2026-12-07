/*
 * XREFs of EtwpCoverageHighIrqlCPWorkItemCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCoverageRecord
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     TelemetryCoverageStringHashInternal
 */

void __fastcall EtwpCoverageHighIrqlCPWorkItemCallback(int **a1)
{
  int *v1; // rdi
  int *v2; // rdi
  _QWORD **v4; // rsi
  KIRQL v5; // al
  _QWORD *v6; // rbx
  KIRQL v7; // dl
  int v8; // r14d
  _QWORD *v9; // rax
  unsigned __int64 v10; // r15
  _BYTE *v11; // rbp
  _OWORD v12[2]; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+70h] [rbp+8h] BYREF

  v1 = *a1;
  v13 = 0;
  v2 = v1 + 6;
  memset(v12, 0, 24);
  v4 = (_QWORD **)(v2 + 4);
  while ( 1 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
    v6 = *v4;
    v7 = v5;
    if ( *v4 == v4 )
    {
      break;
    }
    if ( (_QWORD **)v6[1] != v4 || (v9 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
    {
      __fastfail(3u);
    }
    *v4 = v9;
    v8 = 1;
    v9[1] = v4;
LABEL_8:
    v10 = v6[3];
    v11 = (_BYTE *)v6[4];
    v6[4] = v10;
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v7);
    while ( (unsigned __int64)v11 < v10 )
    {
      *(_QWORD *)((char *)v12 + 12) = 0LL;
      DWORD1(v12[1]) = 0;
      *(_QWORD *)&v12[0] = v11;
      DWORD2(v12[0]) = TelemetryCoverageStringHashInternal(v11, &v13);
      EtwpCoverageRecord(a1, (__int64)v12);
      v11 += (unsigned int)(v13 + 1);
    }
    if ( v8 )
    {
      ExFreePoolWithTag(v6, 'VwtE');
    }
  }
  v6 = (_QWORD *)*((_QWORD *)v2 + 1);
  if ( v6[4] < v6[3] )
  {
    v8 = 0;
    goto LABEL_8;
  }
  v6[3] = v6 + 5;
  v6[4] = v6 + 5;
  v2[18] = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)v2, v5);
}
