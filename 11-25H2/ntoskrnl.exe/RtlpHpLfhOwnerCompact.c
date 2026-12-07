/*
 * XREFs of RtlpHpLfhOwnerCompact
 * Callers:
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotListCompact
 * Callees:
 *     __security_check_cookie
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpAcquireLockShared
 *     RtlpHpLfhBucketGetSlotInfo
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerListCompact
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSlotActiveSubsegmentReset
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseLockShared
 */

void __fastcall RtlpHpLfhOwnerCompact(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rsi
  __int64 v6; // r15
  __int64 v7; // rdi
  char v8; // bl
  char v9; // r12
  int v10; // r15d
  unsigned __int64 *v11; // rbx
  char v12; // al
  unsigned __int64 **v13; // r8
  unsigned __int8 v14; // bl
  unsigned __int64 *v15; // rcx
  KIRQL v16; // bl
  __int64 v17; // rdx
  unsigned int SlotInfo; // eax
  unsigned __int16 *v19; // rbx
  __int64 v20; // r12
  unsigned __int64 v21; // rcx
  unsigned __int64 **v22; // rax
  unsigned __int64 v23[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v24[128]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = a2;
  if ( (*(_BYTE *)a2 & 1) != 0 )
  {
    v7 = a2;
    SlotInfo = RtlpHpLfhBucketGetSlotInfo(a1, (unsigned __int8 *)a2, v24);
    v6 = 0LL;
    if ( SlotInfo )
    {
      v19 = v24;
      v20 = SlotInfo;
      do
      {
        v6 = a1 + ((unsigned __int64)*v19 << 6);
        RtlpHpLfhOwnerCompact(a1, v6, a3);
        v19 += 2;
        --v20;
      }
      while ( v20 );
    }
  }
  else
  {
    v6 = a2;
    v7 = a1 + ((unsigned __int64)*(unsigned __int16 *)(a2 + 2) << 6);
  }
  if ( *(_QWORD *)(v4 + 24) != v4 + 24 || *(_QWORD *)(v4 + 40) != v4 + 40 )
  {
    v23[0] = (unsigned __int64)v23;
    v23[1] = (unsigned __int64)v23;
    v8 = a3 != 0 ? 3 : 7;
    v9 = 0;
    if ( (*(_BYTE *)v4 & 1) != 0 || !*(_WORD *)(v4 + 4) )
    {
      v9 = RtlpHpAcquireLockExclusive((int *)(v4 + 16), *(unsigned __int8 *)(a1 + 65));
    }
    LOBYTE(a2) = ~*(_BYTE *)v4;
    if ( ((unsigned __int8)a2 & ((v8 & 4) != 0)) != 0 )
    {
      RtlpHpLfhSlotActiveSubsegmentReset(v6, a2);
    }
    RtlpHpLfhOwnerRunMaintenance((__int64 *)a1, v4, v23, v8);
    if ( (*(_BYTE *)v4 & 1) != 0 || !*(_WORD *)(v4 + 4) )
    {
      RtlpHpReleaseLockExclusive(v4 + 16, *(unsigned __int8 *)(a1 + 65), v9);
    }
    if ( (*(_BYTE *)v4 & 1) != 0 || (v10 = 2, !*(_WORD *)(v4 + 4)) )
    {
      v10 = 0;
    }
    v11 = (unsigned __int64 *)v23[0];
    if ( (unsigned __int64 *)v23[0] != v23 )
    {
      do
      {
        v21 = (unsigned __int64)v11;
        v11 = (unsigned __int64 *)*v11;
        if ( v10 || *(_WORD *)(v21 + 32) != *(_WORD *)(v21 + 34) )
        {
          if ( (*(_BYTE *)(v21 + 51) & 1) != 0 )
          {
            *(_BYTE *)(v21 + 51) &= ~1u;
          }
        }
        else
        {
          if ( v11[1] != v21 || (v22 = *(unsigned __int64 ***)(v21 + 8), *v22 != (unsigned __int64 *)v21) )
          {
LABEL_36:
            __fastfail(3u);
          }
          *v22 = v11;
          v11[1] = (unsigned __int64)v22;
          RtlpHpLfhSubsegmentFree((__int64 *)a1, v21, v7);
        }
      }
      while ( v11 != v23 );
      v11 = (unsigned __int64 *)v23[0];
    }
    if ( v11 != v23 )
    {
      v12 = RtlpHpAcquireLockExclusive((int *)(v7 + 16), *(unsigned __int8 *)(a1 + 65));
      v13 = (unsigned __int64 **)v23[0];
      v14 = v12;
      do
      {
        if ( v13[1] != v23 )
        {
          goto LABEL_36;
        }
        v15 = *v13;
        if ( (unsigned __int64 **)(*v13)[1] != v13 )
        {
          goto LABEL_36;
        }
        v23[0] = (unsigned __int64)*v13;
        v15[1] = (unsigned __int64)v23;
        RtlpHpLfhOwnerMoveSubsegment(a1, (char *)v7, (__int64 *)v13, 0, 0);
        v13 = (unsigned __int64 **)v23[0];
      }
      while ( (unsigned __int64 *)v23[0] != v23 );
      RtlpHpReleaseLockExclusive(v7 + 16, *(unsigned __int8 *)(a1 + 65), v14);
    }
    if ( (*(_BYTE *)v4 & 1) != 0 || !*(_WORD *)(v4 + 4) )
    {
      v16 = RtlpHpAcquireLockShared((LONG *)(v4 + 16), *(unsigned __int8 *)(a1 + 65));
      RtlpHpLfhOwnerListCompact(a1, v17, (__int64 *)(v4 + 24));
      RtlpHpReleaseLockShared((PEX_SPIN_LOCK)(v4 + 16), *(unsigned __int8 *)(a1 + 65), v16);
    }
  }
}
