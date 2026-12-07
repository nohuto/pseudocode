/*
 * XREFs of RtlpHpLfhPrivateSlotListCompact
 * Callers:
 *     RtlpHpLfhPrivateSlotsCompact
 * Callees:
 *     NpChangeThreadState
 *     NpClose
 *     NpResumeThread
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpEnvThreadSuspend
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpLfhPrivateSlotListCompact(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int16 *v4; // rsi
  unsigned int v5; // ecx
  int v6; // r12d
  void *v9; // rbx
  void **TlsExpansionSlots; // rdx
  unsigned __int16 v11; // di
  __int64 v12; // rsi
  __int64 v13; // r13
  unsigned __int16 *v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // ecx
  signed int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-30h]
  __int64 v23; // [rsp+28h] [rbp-28h]
  __int64 v24; // [rsp+30h] [rbp-20h]
  __int128 v25; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 v26; // [rsp+90h] [rbp+40h]
  __int64 v28; // [rsp+A8h] [rbp+58h] BYREF

  v4 = (unsigned __int16 *)(a2 + 88);
  v5 = *(unsigned __int16 *)(a1 + 76);
  v6 = 0;
  v24 = a2 + 88;
  v25 = 0LL;
  if ( v5 < 0x40 )
  {
    v9 = (void *)__readgsqword(8 * v5 + 5248);
    goto LABEL_5;
  }
  TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v9 = TlsExpansionSlots[v5 - 64];
LABEL_5:
    if ( v9 )
    {
      goto LABEL_7;
    }
  }
  v9 = RtlpHpLfhThreadDataInitializeSet(a1);
LABEL_7:
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a2 + 80));
  v11 = *v4;
LABEL_8:
  v12 = v25;
  while ( v11 )
  {
    v13 = a1 + (v11 << 6);
    v14 = (unsigned __int16 *)(v13 + 16);
    if ( v13 + 16 == v24 )
    {
      break;
    }
    v11 = *v14;
    v26 = *v14;
    if ( (_WORD)v9 == *(_WORD *)(v13 + 4) )
    {
      v15 = (__int64)v9;
    }
    else
    {
      if ( !v6 )
      {
        v6 = 1;
        RtlAcquireSRWLockExclusive(&RtlpHpEnvThreadSuspendOwnershipLock);
      }
      v16 = *(_QWORD *)a1;
      v17 = *(_DWORD *)(v13 + 20);
      LODWORD(v28) = 0;
      v18 = RtlpHpEnvThreadSuspend(v17, *(_QWORD *)(v16 + 56) + 20LL, &v25, &v28);
      if ( (qword_1801D2F68 & 8) != 0 )
      {
        if ( v18 )
        {
          goto LABEL_22;
        }
      }
      else if ( v18 < 0 )
      {
LABEL_22:
        ++a3[2];
        if ( v18 == 258 )
        {
          ++a3[3];
        }
        goto LABEL_8;
      }
      v19 = *(unsigned __int8 *)(a1 + 64);
      v20 = v28 & 0x3F;
      if ( v20 >= v19 )
      {
        if ( v20 == v19 || (_BYTE)v19 == 1 )
        {
          v20 = 0;
        }
        else
        {
          v20 = *(unsigned __int8 *)(v20 - v19 - 1 + *(_QWORD *)(a1 + 56));
        }
      }
      v12 = v25;
      v28 = (unsigned __int16)((((unsigned __int64)v20 << 8) + 1472) >> 6);
      WORD1(v28) = 3;
      LODWORD(v28) = *(_DWORD *)(v13 + 4);
      v15 = v28;
    }
    v21 = RtlpHpLfhHeatMapQuery(
            a1,
            (volatile signed __int32 *)(a1 + ((unsigned __int64)*(unsigned __int16 *)(v13 + 6) << 6)),
            (unsigned __int8 *)a2);
    if ( v21 >= 2 )
    {
      RtlpHpLfhOwnerCompact(a1, (unsigned __int8 *)v13, v21);
      ++a3[1];
    }
    else
    {
      RtlpHpLfhPrivateSlotShutdown(a1, v13, v15, 1);
      ++*a3;
    }
    v11 = v26;
    if ( v12 )
    {
      if ( (qword_1801D2F68 & 8) != 0 )
      {
        LODWORD(v23) = 0;
        LODWORD(v22) = 0;
        NpChangeThreadState(*((__int64 *)&v25 + 1), v12, 1LL, 0LL, v22, v23);
        NpClose(*((_QWORD *)&v25 + 1));
      }
      else
      {
        NpResumeThread(v12, 0LL);
      }
      NpClose(v12);
      v25 = 0LL;
      v12 = 0LL;
    }
  }
  if ( v6 )
  {
    RtlReleaseSRWLockExclusive(&RtlpHpEnvThreadSuspendOwnershipLock);
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a2 + 80));
}
