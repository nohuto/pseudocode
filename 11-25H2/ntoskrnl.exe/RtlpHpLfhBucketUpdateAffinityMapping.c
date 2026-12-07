/*
 * XREFs of RtlpHpLfhBucketUpdateAffinityMapping
 * Callers:
 *     ExAllocateHeapPool
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpMetadataAlloc
 * Callees:
 *     __security_check_cookie
 *     RtlpHpAffinityMgrUpdateComplete
 *     RtlpHpAffinityMgrUpdateProcess
 *     RtlpHpEnvTlsGetValue
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpLfhBucketGetSlotInfo
 *     RtlpHpLfhContextSlotAllocate
 *     RtlpHpLfhThreadDataInitializeSet
 */

char __fastcall RtlpHpLfhBucketUpdateAffinityMapping(__int64 a1, volatile signed __int8 *a2)
{
  int v2; // edi
  __int64 v4; // r15
  unsigned int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 Value; // rax
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8
  __int16 *v13; // r12
  unsigned __int64 v14; // rax
  __int16 v15; // dx
  __int16 v16; // r15
  unsigned int SlotInfo; // eax
  char v18; // r8
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v22; // [rsp+30h] [rbp-168h]
  __int64 v23; // [rsp+30h] [rbp-168h]
  __int16 v24; // [rsp+38h] [rbp-160h]
  unsigned int v25; // [rsp+40h] [rbp-158h]
  __int64 updated; // [rsp+40h] [rbp-158h]
  unsigned __int16 v27[128]; // [rsp+50h] [rbp-148h] BYREF

  v2 = 0;
  v4 = *(unsigned __int8 *)a2 >> 1;
  v25 = *(unsigned __int8 *)a2 >> 1;
  v6 = *(unsigned __int8 *)(a1 + 64);
  v7 = KeGetCurrentPrcb()->Number & 0x3F;
  if ( v7 >= v6 )
  {
    if ( v7 == v6 || (_BYTE)v6 == 1 )
    {
      v7 = 0;
    }
    else
    {
      v7 = *(unsigned __int8 *)(v7 - v6 - 1 + *(_QWORD *)(a1 + 56));
    }
  }
  Value = RtlpHpEnvTlsGetValue(*(_DWORD *)(a1 + 76));
  if ( !Value )
  {
    Value = RtlpHpLfhThreadDataInitializeSet(a1);
  }
  v9 = 0LL;
  v10 = a1 + ((unsigned __int16)Value << 6);
  v11 = (unsigned __int64)v7 << 8;
  v12 = v11 + a1 + 1472;
  v22 = Value;
  if ( v10 < a1 + ((unsigned __int64)*(unsigned __int8 *)(a1 + 64) << 8) + 1472 )
  {
    if ( v10 != v12 )
    {
      v23 = Value;
      LOWORD(v23) = (v11 + 1472) >> 6;
      BYTE4(v23) = v7;
      LOBYTE(v14) = RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), v23);
      return v14;
    }
    goto LABEL_16;
  }
  v13 = (__int16 *)(v10 + 2 * v4);
  v14 = HIDWORD(Value);
  v15 = *v13;
  v9 = v10;
  v16 = *(_WORD *)(v12 + 2 * v4);
  v10 = v12;
  v24 = *v13;
  if ( (_BYTE)v14 != (_BYTE)v7 )
  {
    BYTE4(v22) = v7;
    LOBYTE(v14) = RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), v22);
    v15 = v24;
  }
  if ( v15 == v16 )
  {
    v4 = v25;
LABEL_16:
    LOBYTE(v14) = _InterlockedCompareExchange8(a2 + 104, 1, 0);
    if ( (_BYTE)v14 )
    {
      return v14;
    }
    SlotInfo = RtlpHpLfhBucketGetSlotInfo(a1, (unsigned __int8 *)a2, v27);
    v18 = 0;
    if ( BYTE5(v22) >= SlotInfo - 1 )
    {
      v18 = SlotInfo < *(unsigned __int8 *)(a1 + 64);
    }
    updated = RtlpHpAffinityMgrUpdateProcess(
                (__int64)(a2 + 104),
                *(unsigned __int16 *)(v10 + 2 * v4),
                v27,
                SlotInfo,
                v18);
    switch ( (_DWORD)updated )
    {
      case 0:
        goto LABEL_32;
      case 1:
        *(_WORD *)(v10 + 2 * v4) = WORD2(updated);
        if ( v9 )
        {
          *(_WORD *)(v9 + 2 * v4) = WORD2(updated);
        }
        v2 = 1;
        ++BYTE5(v22);
        RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), v22);
        break;
      case 2:
LABEL_32:
        v2 = 1;
        break;
      case 3:
        v19 = RtlpHpLfhContextSlotAllocate((__int64 *)a1, a2);
        if ( v19 )
        {
          ++*((_BYTE *)a2 + 1);
          v20 = (unsigned __int64)(v19 - a1) >> 6;
          *(_WORD *)(v10 + 2 * v4) = v20;
          if ( v9 )
          {
            *(_WORD *)(v9 + 2 * v4) = v20;
          }
          if ( (RtlpHpLfhPerfFlags & 0x40) != 0 )
          {
            BYTE5(v22) = 0;
            RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), v22);
          }
          v2 = 1;
        }
        break;
    }
    LOBYTE(v14) = RtlpHpAffinityMgrUpdateComplete((__int64)(a2 + 104), updated, v2);
    return v14;
  }
  *v13 = v16;
  return v14;
}
