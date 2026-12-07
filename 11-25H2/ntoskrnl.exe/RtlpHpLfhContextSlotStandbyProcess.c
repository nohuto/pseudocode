/*
 * XREFs of RtlpHpLfhContextSlotStandbyProcess
 * Callers:
 *     RtlpHpHeapDestroy
 * Callees:
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhContextLockExtension
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhContextUnlockExtension
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerFreeListProcess
 */

void __fastcall RtlpHpLfhContextSlotStandbyProcess(__int64 a1, char a2)
{
  _QWORD *v2; // rbx
  char v5; // al
  _QWORD *v6; // rsi
  unsigned __int8 *v7; // rbp
  __int64 v8; // r9
  char v9; // r9
  int v10; // eax
  char v11; // al
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx
  __int64 *v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v14[1] = (__int64 *)v14;
  v14[0] = (__int64 *)v14;
  if ( *(_QWORD *)(a1 + 160) )
  {
    do
    {
      v5 = RtlpHpLfhContextLockExtension(a1);
      v6 = *(_QWORD **)(a1 + 160);
      if ( v6 )
      {
        *(_QWORD *)(a1 + 160) = *v6;
      }
      RtlpHpLfhContextUnlockExtension(a1, v5);
      if ( !v6 )
      {
        break;
      }
      v7 = (unsigned __int8 *)(a1 + ((unsigned __int64)*((unsigned __int16 *)v6 - 7) << 6));
      RtlpHpLfhOwnerFreeListProcess(a1, (__int64)(v6 - 2), (unsigned __int64 *)v14, 0);
      if ( (a2 & 1) != 0 )
      {
        v9 = 8;
      }
      else
      {
        v10 = RtlpHpLfhHeatMapQuery(a1, a1 + 192, v7, v8);
        v9 = 4;
        if ( v10 >= 1 )
        {
          v9 = 8;
        }
      }
      RtlpHpLfhBucketAddSubsegment(a1, (__int64)v7, v14, v9);
      if ( (_QWORD *)v6[3] == v6 + 3 )
      {
        RtlpHpLfhContextMetadataFree(a1, v6 - 2, 2);
      }
      else
      {
        *v6 = v2;
        v2 = v6;
      }
    }
    while ( *(_QWORD *)(a1 + 160) );
    if ( v2 )
    {
      v11 = RtlpHpLfhContextLockExtension(a1);
      v12 = *(_QWORD **)(a1 + 160);
      do
      {
        v13 = v2;
        v2 = (_QWORD *)*v2;
        *v13 = v12;
        v12 = v13;
        *(_QWORD *)(a1 + 160) = v13;
      }
      while ( v2 );
      RtlpHpLfhContextUnlockExtension(a1, v11);
    }
  }
}
