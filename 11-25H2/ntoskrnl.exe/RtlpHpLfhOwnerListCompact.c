/*
 * XREFs of RtlpHpLfhOwnerListCompact
 * Callers:
 *     RtlpHpLfhOwnerCompact
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentFindEmptyUnits
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseLockShared
 *     RtlpHpSegLfhVsDecommit
 */

void __fastcall RtlpHpLfhOwnerListCompact(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  unsigned __int8 v6; // al
  int v7; // esi
  char v8; // r13
  unsigned int v9; // edi
  unsigned int EmptyUnits; // eax
  int v11; // r14d
  char v12; // cl
  __int64 v13; // rdx
  unsigned int v14; // r12d
  __int64 *v15; // rcx
  __int64 v16; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+18h]

  v16 = a2;
  v3 = *a3;
  if ( (__int64 *)*a3 != a3 )
  {
    while ( 1 )
    {
      v6 = *(_BYTE *)(v3 + 39);
      if ( v6 != 1 )
      {
        LODWORD(v16) = 0;
        v7 = 0;
        v8 = -1;
        v9 = 1;
        if ( v6 > 1u )
        {
          break;
        }
      }
LABEL_11:
      v3 = *(_QWORD *)v3;
      if ( (__int64 *)v3 == a3 )
      {
        return;
      }
    }
    while ( 1 )
    {
      EmptyUnits = RtlpHpLfhSubsegmentFindEmptyUnits(v3, v9, &v16);
      v9 = EmptyUnits;
      if ( EmptyUnits == -1 )
      {
LABEL_9:
        if ( v7 )
        {
          RtlpHpReleaseLockExclusive(v3 + 56, *(unsigned __int8 *)(a1 + 65), v8);
        }
        goto LABEL_11;
      }
      v11 = v16;
      if ( !(_DWORD)v16 )
      {
        goto LABEL_16;
      }
      if ( v7 )
      {
        break;
      }
      v7 = 2;
      v8 = RtlpHpAcquireLockExclusive((int *)(v3 + 56), *(unsigned __int8 *)(a1 + 65));
LABEL_8:
      if ( v9 >= *(unsigned __int8 *)(v3 + 39) )
      {
        goto LABEL_9;
      }
    }
    v12 = *(_BYTE *)(v3 + 38);
    v17 = EmptyUnits << 12 << v12;
    v13 = v3 + v17;
    v14 = (_DWORD)v16 << 12 << v12;
    v15 = *(__int64 **)a1;
    if ( (__int64 (__fastcall *)(__int64 *, __int64, unsigned int))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 32)) == RtlpHpSegLfhVsDecommit )
    {
      RtlpHpSegLfhVsDecommit(v15, v13, v14);
    }
    else
    {
      guard_dispatch_icall_no_overrides((__int64)v15, v13, v14);
    }
    RtlpHpLfhSubsegmentDecBlockCounts((__int64 *)a1, v3, v17, v14);
LABEL_16:
    v9 += v11;
    goto LABEL_8;
  }
}
