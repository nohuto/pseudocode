/*
 * XREFs of RiNormalizeDeviceQueue
 * Callers:
 *     RaidAdapterRestartQueues
 *     RaidNormalizeDeviceQueue
 *     RaidStartNextIoPacket
 *     RaidUnitRestartQueue
 *     StorPortAdapterActiveCondition
 *     StorPortUnitActiveConditionStep1
 * Callees:
 *     DbgLogRequest
 *     Feature_FixStuckBypassQueue__private_IsEnabledDeviceUsageNoInline
 *     GetZoneIndexFromUnitAndLba
 *     PortSrbGetLbaFromCdb
 *     RaidGetQosEntryForDeviceEntry
 *     RiDecrementDeviceQueueCount
 *     RiGetEnqueueReason
 */

__int64 __fastcall RiNormalizeDeviceQueue(__int64 a1, char a2)
{
  _QWORD ***v2; // r14
  __int64 v4; // rbx
  _QWORD *v6; // rbx
  ULONG v7; // r9d
  _SLIST_ENTRY *v8; // r10
  _SLIST_ENTRY *v9; // r8
  _QWORD *v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rax
  PSLIST_ENTRY EntrySList; // rax
  PSLIST_ENTRY v16; // rax
  __int64 v17; // rdx
  _SLIST_ENTRY *Next; // r8
  char *v19; // rcx
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // rax
  _QWORD *i; // rsi
  char v25; // r15
  bool v26; // zf
  char v27; // al
  char v28; // bp
  __int64 v29; // rdx
  unsigned __int8 *v30; // r9
  unsigned int v31; // r15d
  unsigned int v32; // ebp
  unsigned int *v33; // r11
  __int64 v34; // rax
  unsigned __int64 v35; // r8
  int v36; // ecx
  int v37; // ecx
  __int64 v38; // r9
  unsigned __int8 v39; // r8
  unsigned int v40; // r13d
  unsigned int v41; // r12d
  unsigned int *v42; // rbp
  __int64 v43; // rax
  unsigned __int64 v44; // r11
  int v45; // ecx
  int v46; // ecx
  __int64 v47; // rbp
  __int64 LbaFromCdb; // r15
  __int64 ZoneIndexFromUnitAndLba; // r12
  unsigned int v50; // eax
  char v51; // cl
  __int64 v52; // rcx
  _QWORD *v53; // rax
  __int64 v54; // rax
  _QWORD *QosEntryForDeviceEntry; // rax
  __int64 v56; // rdx
  _QWORD *v57; // rcx
  _OWORD v58[3]; // [rsp+40h] [rbp-38h] BYREF

  v2 = (_QWORD ***)(a1 + 144);
  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 == a1 + 144 )
  {
    if ( !ExQueryDepthSList((PSLIST_HEADER)(a1 + 112)) )
    {
      v58[0] = 0LL;
      if ( ExQueryDepthSList((PSLIST_HEADER)(a1 + 96)) )
      {
        *((_QWORD *)&v58[0] + 1) = v58;
        *(_QWORD *)&v58[0] = v58;
        v16 = ExpInterlockedFlushSList((PSLIST_HEADER)(a1 + 96));
        if ( v16 )
        {
          do
          {
            v17 = *(_QWORD *)&v58[0];
            Next = v16->Next;
            v19 = (char *)(&v16[-1].Next + 1);
            if ( *(_OWORD **)(*(_QWORD *)&v58[0] + 8LL) != v58 )
            {
              goto LABEL_34;
            }
            *(_QWORD *)v19 = *(_QWORD *)&v58[0];
            v16->Next = (_SLIST_ENTRY *)v58;
            v16 = Next;
            *(_QWORD *)(v17 + 8) = v19;
            *(_QWORD *)&v58[0] = v19;
            v19[20] &= ~2u;
          }
          while ( Next );
        }
        if ( *(_OWORD **)&v58[0] != v58 )
        {
          v20 = a1 + 128;
          v21 = *(_QWORD **)(a1 + 136);
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) != a1 + 128 )
          {
            goto LABEL_34;
          }
          if ( *v21 != v20 )
          {
            goto LABEL_34;
          }
          if ( *(_OWORD **)(*(_QWORD *)&v58[0] + 8LL) != v58 )
          {
            goto LABEL_34;
          }
          if ( **((_OWORD ***)&v58[0] + 1) != v58 )
          {
            goto LABEL_34;
          }
          *v21 = v58;
          v22 = (__int64 *)*((_QWORD *)&v58[0] + 1);
          *(_QWORD *)(a1 + 136) = *((_QWORD *)&v58[0] + 1);
          *v22 = v20;
          v23 = *(_QWORD *)&v58[0];
          *((_QWORD *)&v58[0] + 1) = v21;
          if ( *(_OWORD **)(*(_QWORD *)&v58[0] + 8LL) != v58 || (_OWORD *)*v21 != v58 )
          {
            goto LABEL_34;
          }
          *v21 = *(_QWORD *)&v58[0];
          *(_QWORD *)(v23 + 8) = v21;
        }
      }
      v6 = (_QWORD *)(a1 + 128);
      if ( (_QWORD *)*v6 != v6 && !ExQueryDepthSList((PSLIST_HEADER)(a1 + 112)) )
      {
        v7 = 0;
        v8 = 0LL;
        v9 = 0LL;
        while ( 1 )
        {
          v10 = (_QWORD *)*v6;
          if ( (_QWORD *)*v6 == v6 || v7 >= 0x40 )
          {
            break;
          }
          v11 = *v10;
          if ( *(_QWORD **)(*v10 + 8LL) != v10 )
          {
            goto LABEL_34;
          }
          v12 = (_QWORD *)v10[1];
          if ( (_QWORD *)*v12 != v10 )
          {
            goto LABEL_34;
          }
          *v12 = v11;
          *(_QWORD *)(v11 + 8) = v12;
          *((_BYTE *)v10 + 20) |= 2u;
          v13 = ((unsigned __int64)v10 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
          if ( v9 )
          {
            v9->Next = (_SLIST_ENTRY *)v13;
          }
          else
          {
            v8 = (_SLIST_ENTRY *)v13;
          }
          v9 = (_SLIST_ENTRY *)v13;
          ++v7;
        }
        v9->Next = 0LL;
        InterlockedPushListSList((PSLIST_HEADER)(a1 + 112), v8, v9, v7);
      }
    }
    if ( ExQueryDepthSList((PSLIST_HEADER)(a1 + 112)) )
    {
      EntrySList = FirstEntrySList((PSLIST_HEADER)(a1 + 112));
      if ( EntrySList )
      {
        v4 = (__int64)(&EntrySList[-1].Next + 1);
      }
      else
      {
        v4 = 0LL;
      }
    }
    else
    {
      v4 = 0LL;
    }
  }
  if ( (unsigned int)Feature_FixStuckBypassQueue__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !v4 )
    {
      return v4;
    }
    if ( (*(_BYTE *)(v4 + 22) & 6) == 0 || !(unsigned int)RiGetEnqueueReason(a1, v4) )
    {
      goto LABEL_40;
    }
    v4 = 0LL;
    for ( i = **v2; ; i = (_QWORD *)*i )
    {
      if ( i == v2 )
      {
        return v4;
      }
      if ( !(unsigned int)RiGetEnqueueReason(a1, (__int64)i) )
      {
        break;
      }
    }
    v4 = (__int64)i;
  }
  if ( !v4 )
  {
    return v4;
  }
LABEL_40:
  v25 = *(_BYTE *)(v4 + 22);
  v26 = (unsigned int)Feature_FixStuckBypassQueue__private_IsEnabledDeviceUsageNoInline() == 0;
  v27 = *(_BYTE *)(v4 + 22);
  if ( v26 )
  {
    v28 = v27 ^ (v27 ^ (16 * a2)) & 0x10;
    *(_BYTE *)(v4 + 22) = v28;
  }
  else
  {
    if ( (v27 & 6) == 0 )
    {
      v27 ^= (v27 ^ (16 * a2)) & 0x10;
      *(_BYTE *)(v4 + 22) = v27;
    }
    v28 = v27;
  }
  if ( v25 )
  {
    if ( !v28 )
    {
      --*(_DWORD *)(a1 + 32);
    }
  }
  else if ( v28 )
  {
    ++*(_DWORD *)(a1 + 32);
  }
  if ( (*(_BYTE *)(v4 + 22) & 0x40) != 0 )
  {
    v29 = *(_QWORD *)(*(_QWORD *)(v4 + 64) + 8LL);
    if ( *(_BYTE *)(v29 + 2) != 40 )
    {
      v39 = *(_BYTE *)(v29 + 10);
      v30 = (unsigned __int8 *)(v29 + 72);
      goto LABEL_92;
    }
    v30 = 0LL;
    if ( !*(_DWORD *)(v29 + 20) )
    {
      v31 = *(_DWORD *)(v29 + 56);
      v32 = 0;
      if ( v31 )
      {
        v33 = (unsigned int *)(v29 + 120);
        do
        {
          v34 = *v33;
          if ( (unsigned int)v34 >= 0x80 )
          {
            v35 = *(unsigned int *)(v29 + 16);
            if ( (unsigned int)v34 < (unsigned int)v35 )
            {
              v36 = *(_DWORD *)(v34 + v29);
              if ( v36 == 64 )
              {
                if ( v34 + 40 <= v35 )
                {
                  if ( !*(_BYTE *)(v34 + v29 + 10) )
                  {
                    break;
                  }
LABEL_69:
                  v38 = v29 + 24;
LABEL_70:
                  v30 = (unsigned __int8 *)(v34 + v38);
                  break;
                }
              }
              else
              {
                v37 = v36 - 65;
                if ( v37 )
                {
                  if ( v37 == 1 && v34 + 40 <= v35 )
                  {
                    if ( !*(_DWORD *)(v34 + v29 + 12) )
                    {
                      break;
                    }
                    v38 = v29 + 32;
                    goto LABEL_70;
                  }
                }
                else if ( v34 + 56 <= v35 )
                {
                  if ( !*(_BYTE *)(v34 + v29 + 10) )
                  {
                    break;
                  }
                  goto LABEL_69;
                }
              }
            }
          }
          ++v32;
          ++v33;
        }
        while ( v32 < v31 );
      }
    }
    v39 = 0;
    if ( !*(_DWORD *)(v29 + 20) )
    {
      v40 = *(_DWORD *)(v29 + 56);
      v41 = 0;
      if ( v40 )
      {
        v42 = (unsigned int *)(v29 + 120);
        do
        {
          v43 = *v42;
          if ( (unsigned int)v43 >= 0x80 )
          {
            v44 = *(unsigned int *)(v29 + 16);
            if ( (unsigned int)v43 < (unsigned int)v44 )
            {
              v45 = *(_DWORD *)(v43 + v29);
              if ( v45 == 64 )
              {
                if ( v43 + 40 <= v44 )
                {
LABEL_87:
                  v39 = *(_BYTE *)(v43 + v29 + 10);
                  break;
                }
              }
              else
              {
                v46 = v45 - 65;
                if ( v46 )
                {
                  if ( v46 == 1 && v43 + 40 <= v44 )
                  {
                    break;
                  }
                }
                else if ( v43 + 56 <= v44 )
                {
                  goto LABEL_87;
                }
              }
            }
          }
          ++v41;
          ++v42;
        }
        while ( v41 < v40 );
      }
    }
LABEL_92:
    v47 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 64) + 40LL) + 64LL);
    LbaFromCdb = PortSrbGetLbaFromCdb(v30, v39);
    ZoneIndexFromUnitAndLba = (unsigned int)GetZoneIndexFromUnitAndLba(v47, LbaFromCdb);
    v50 = RtlInterlockedSetClearRun(v47 + 3448, ZoneIndexFromUnitAndLba, 1LL);
    if ( v50 == 1 )
    {
      v51 = *(_BYTE *)(v4 + 22);
      *(_BYTE *)(v4 + 22) = v51 & 0xBF;
      if ( v51 )
      {
        if ( (v51 & 0xBF) == 0 )
        {
          --*(_DWORD *)(a1 + 32);
        }
      }
    }
    if ( (qword_140175460 & 0x1000) != 0 )
    {
      DbgLogRequest(
        *(_QWORD *)(v47 + 24),
        48,
        LbaFromCdb,
        ZoneIndexFromUnitAndLba,
        *(unsigned __int8 *)(*(_QWORD *)(v47 + 3440) + ZoneIndexFromUnitAndLba),
        v50,
        0LL);
    }
  }
  if ( (unsigned int)RiGetEnqueueReason(a1, v4) )
  {
    return 0LL;
  }
  if ( *v2 == v2 )
  {
    ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 112));
  }
  else
  {
    v52 = *(_QWORD *)v4;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 )
    {
      goto LABEL_34;
    }
    v53 = *(_QWORD **)(v4 + 8);
    if ( *v53 != v4 )
    {
      goto LABEL_34;
    }
    *v53 = v52;
    *(_QWORD *)(v52 + 8) = v53;
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), 4uLL);
  RiDecrementDeviceQueueCount(a1, v4);
  *(_BYTE *)(v4 + 20) &= 0xFCu;
  v54 = ((__int64)*(unsigned int *)(a1 + 88) >> 2) & 0x3FFFFFFF;
  if ( (int)v54 > *(_DWORD *)(a1 + 184) )
  {
    *(_DWORD *)(a1 + 184) = v54;
  }
  if ( (*(_BYTE *)(v4 + 22) & 1) != 0 )
  {
    *(_BYTE *)(a1 + 38) = 1;
  }
  if ( (*(_BYTE *)(v4 + 22) & 0x20) != 0 )
  {
    QosEntryForDeviceEntry = (_QWORD *)RaidGetQosEntryForDeviceEntry(v4);
    v56 = *QosEntryForDeviceEntry;
    if ( *(_QWORD **)(*QosEntryForDeviceEntry + 8LL) == QosEntryForDeviceEntry )
    {
      v57 = (_QWORD *)QosEntryForDeviceEntry[1];
      if ( (_QWORD *)*v57 == QosEntryForDeviceEntry )
      {
        *v57 = v56;
        *(_QWORD *)(v56 + 8) = v57;
        return v4;
      }
    }
LABEL_34:
    __fastfail(3u);
  }
  return v4;
}
