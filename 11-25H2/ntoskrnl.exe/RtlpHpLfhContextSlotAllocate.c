/*
 * XREFs of RtlpHpLfhContextSlotAllocate
 * Callers:
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhPrivateSlotCreate
 * Callees:
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhContextLockExtension
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextMetadataFree
 *     RtlpHpLfhContextUnlockExtension
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerFreeListProcess
 *     RtlpHpLfhSlotInitialize
 */

__int64 __fastcall RtlpHpLfhContextSlotAllocate(__int64 *a1, _BYTE *a2)
{
  _QWORD *v2; // rbx
  char v5; // al
  _QWORD *v6; // r14
  unsigned __int8 *v7; // rdi
  __int64 v8; // r9
  int v9; // eax
  char v10; // r9
  char v11; // al
  _QWORD *v12; // r8
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 *v17[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v17[1] = (__int64 *)v17;
  v17[0] = (__int64 *)v17;
  if ( a1[20] )
  {
    do
    {
      v5 = RtlpHpLfhContextLockExtension((__int64)a1);
      v6 = (_QWORD *)a1[20];
      if ( v6 )
      {
        a1[20] = *v6;
      }
      RtlpHpLfhContextUnlockExtension((__int64)a1, v5);
      if ( !v6 )
      {
        break;
      }
      v7 = (unsigned __int8 *)&a1[8 * (unsigned __int64)*((unsigned __int16 *)v6 - 7)];
      RtlpHpLfhOwnerFreeListProcess((__int64)a1, (__int64)(v6 - 2), (unsigned __int64 *)v17, 0);
      v9 = RtlpHpLfhHeatMapQuery((__int64)a1, (__int64)(a1 + 24), v7, v8);
      v10 = 8;
      if ( v9 < 1 )
      {
        v10 = 4;
      }
      RtlpHpLfhBucketAddSubsegment((__int64)a1, (__int64)v7, v17, v10);
      if ( (_QWORD *)v6[3] == v6 + 3 )
      {
        RtlpHpLfhContextMetadataFree((__int64)a1, v6 - 2, 2);
      }
      else
      {
        *v6 = v2;
        v2 = v6;
      }
    }
    while ( a1[20] );
    if ( v2 )
    {
      v11 = RtlpHpLfhContextLockExtension((__int64)a1);
      v12 = (_QWORD *)a1[20];
      do
      {
        v13 = v2;
        v2 = (_QWORD *)*v2;
        *v13 = v12;
        v12 = v13;
        a1[20] = (__int64)v13;
      }
      while ( v2 );
      RtlpHpLfhContextUnlockExtension((__int64)a1, v11);
    }
  }
  v14 = RtlpHpLfhContextMetadataAllocate(a1, 2);
  v15 = v14;
  if ( v14 )
  {
    RtlpHpLfhSlotInitialize(v14, a2, (__int64)a1);
  }
  return v15;
}
