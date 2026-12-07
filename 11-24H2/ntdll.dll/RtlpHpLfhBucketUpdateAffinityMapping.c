/*
 * XREFs of RtlpHpLfhBucketUpdateAffinityMapping
 * Callers:
 *     RtlAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpMetadataAlloc
 *     RtlpHpReallocMove
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     __security_check_cookie
 *     RtlpHpAffinityMgrUpdateComplete
 *     RtlpHpAffinityMgrUpdateProcess
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpGetCurrentProcessorNumber
 *     RtlpHpLfhBucketGetSlotInfo
 *     RtlpHpLfhContextSlotAllocate
 *     RtlpHpLfhThreadDataInitializeSet
 */

char __fastcall RtlpHpLfhBucketUpdateAffinityMapping(__int64 a1, volatile signed __int8 *a2)
{
  __int64 v3; // rbp
  char CurrentProcessorNumber; // bl
  int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  unsigned __int64 v10; // rax
  void **TlsExpansionSlots; // rdx
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r8
  __int16 *v16; // r12
  unsigned __int64 v17; // rax
  __int16 v18; // dx
  __int16 v19; // bp
  unsigned int SlotInfo; // eax
  char v21; // r8
  _BYTE *v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v25; // [rsp+30h] [rbp-168h]
  unsigned __int64 v26; // [rsp+30h] [rbp-168h]
  __int16 v27; // [rsp+38h] [rbp-160h]
  unsigned int v28; // [rsp+40h] [rbp-158h]
  __int64 updated; // [rsp+40h] [rbp-158h]
  unsigned __int16 v30[128]; // [rsp+50h] [rbp-148h] BYREF

  v3 = *(unsigned __int8 *)a2 >> 1;
  v28 = *(unsigned __int8 *)a2 >> 1;
  CurrentProcessorNumber = RtlpHpGetCurrentProcessorNumber();
  v6 = 0;
  v7 = *(unsigned __int8 *)(a1 + 64);
  v8 = CurrentProcessorNumber & 0x3F;
  if ( v8 >= v7 )
  {
    if ( v8 == v7 || (_BYTE)v7 == 1 )
    {
      v8 = 0;
    }
    else
    {
      v8 = *(unsigned __int8 *)(v8 - v7 - 1 + *(_QWORD *)(a1 + 56));
    }
  }
  v9 = *(unsigned __int16 *)(a1 + 76);
  if ( v9 < 0x40 )
  {
    v10 = __readgsqword(8 * v9 + 5248);
    goto LABEL_10;
  }
  TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v10 = (unsigned __int64)TlsExpansionSlots[v9 - 64];
LABEL_10:
    if ( v10 )
    {
      goto LABEL_12;
    }
  }
  v10 = RtlpHpLfhThreadDataInitializeSet(a1);
LABEL_12:
  v12 = 0LL;
  v13 = a1 + ((unsigned __int16)v10 << 6);
  v14 = (unsigned __int64)v8 << 8;
  v15 = v14 + a1 + 1472;
  v25 = v10;
  if ( v13 < a1 + ((unsigned __int64)*(unsigned __int8 *)(a1 + 64) << 8) + 1472 )
  {
    if ( v13 != v15 )
    {
      v26 = v10;
      LOWORD(v26) = (v14 + 1472) >> 6;
      BYTE4(v26) = v8;
      LOBYTE(v17) = RtlpHpEnvTlsSetValue(*(unsigned int *)(a1 + 76), v26);
      return v17;
    }
    goto LABEL_20;
  }
  v16 = (__int16 *)(v13 + 2LL * (unsigned int)v3);
  v17 = HIDWORD(v10);
  v18 = *v16;
  v12 = v13;
  v19 = *(_WORD *)(v15 + 2LL * (unsigned int)v3);
  v13 = v15;
  v27 = *v16;
  if ( (_BYTE)v17 != (_BYTE)v8 )
  {
    BYTE4(v25) = v8;
    LOBYTE(v17) = RtlpHpEnvTlsSetValue(*(unsigned int *)(a1 + 76), v25);
    v18 = v27;
  }
  if ( v18 == v19 )
  {
    v3 = v28;
LABEL_20:
    LOBYTE(v17) = _InterlockedCompareExchange8(a2 + 104, 1, 0);
    if ( (_BYTE)v17 )
    {
      return v17;
    }
    SlotInfo = RtlpHpLfhBucketGetSlotInfo(a1, (unsigned __int8 *)a2, v30);
    v21 = 0;
    if ( BYTE5(v25) >= SlotInfo - 1 )
    {
      v21 = SlotInfo < *(unsigned __int8 *)(a1 + 64);
    }
    updated = RtlpHpAffinityMgrUpdateProcess(
                (__int64)(a2 + 104),
                *(unsigned __int16 *)(v13 + 2 * v3),
                v30,
                SlotInfo,
                v21);
    switch ( (_DWORD)updated )
    {
      case 0:
        goto LABEL_36;
      case 1:
        *(_WORD *)(v13 + 2 * v3) = WORD2(updated);
        if ( v12 )
        {
          *(_WORD *)(v12 + 2 * v3) = WORD2(updated);
        }
        v6 = 1;
        ++BYTE5(v25);
        RtlpHpEnvTlsSetValue(*(unsigned int *)(a1 + 76), v25);
        break;
      case 2:
LABEL_36:
        v6 = 1;
        break;
      case 3:
        v22 = RtlpHpLfhContextSlotAllocate((_RTL_SRWLOCK *)a1, a2);
        if ( v22 )
        {
          ++*((_BYTE *)a2 + 1);
          v23 = (unsigned __int64)&v22[-a1] >> 6;
          *(_WORD *)(v13 + 2 * v3) = v23;
          if ( v12 )
          {
            *(_WORD *)(v12 + 2 * v3) = v23;
          }
          if ( (RtlpHpLfhPerfFlags & 0x40) != 0 )
          {
            BYTE5(v25) = 0;
            RtlpHpEnvTlsSetValue(*(unsigned int *)(a1 + 76), v25);
          }
          v6 = 1;
        }
        break;
    }
    LOBYTE(v17) = RtlpHpAffinityMgrUpdateComplete((__int64)(a2 + 104), updated, v6);
    return v17;
  }
  *v16 = v19;
  return v17;
}
