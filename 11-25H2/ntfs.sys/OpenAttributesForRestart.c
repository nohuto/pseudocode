/*
 * XREFs of OpenAttributesForRestart
 * Callers:
 *     NtfsRestartVolume
 * Callees:
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreatePrerestartScb
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 *     NtfsRaiseStatusInternal
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall OpenAttributesForRestart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rdi
  _DWORD *i; // rax
  __int64 v7; // rbx
  int v8; // r9d
  int v9; // ecx
  _WORD *PrerestartScb; // rax
  __int64 v11; // rcx
  _WORD *v12; // rsi
  __int64 v13; // r9
  __int64 v14; // rcx
  unsigned __int16 *v15; // rdx
  unsigned __int16 *v16; // rdx
  unsigned int v17; // eax
  _DWORD *j; // rax
  __int64 v19; // r10
  __int64 v20; // r8
  unsigned __int16 *v21; // r9
  int v22; // eax
  char *v23; // rbp
  unsigned __int64 v24; // rcx
  unsigned __int16 *v25; // r8
  unsigned int v26; // ecx
  int v27; // eax
  __int64 v28; // r9
  unsigned __int64 v29; // rcx
  __int64 v30; // rbx
  unsigned int v31; // edi
  __int64 v32; // r15
  LONGLONG v33; // r8
  __int64 v34; // rsi
  char v35; // al
  int v36; // eax
  __int64 v37; // rcx
  int v38; // edx
  signed __int64 v39; // r9
  signed __int64 v40; // r8
  int v41; // ecx
  signed __int64 v42; // r8
  signed __int64 v43; // rdx
  _DWORD *v47; // [rsp+A8h] [rbp+20h]

  v3 = a2 + 832;
  v4 = a1;
  for ( i = NtfsGetFirstRestartTable(a2 + 832); ; i = NtfsGetNextRestartTable(v3, v7) )
  {
    v7 = (__int64)i;
    if ( !i )
    {
      break;
    }
    v8 = i[2];
    if ( v8 == 160 )
    {
      v9 = i[1];
      if ( ((v9 - 1024) & 0xFFFFF3FF) != 0 || v9 == 3072 )
      {
        *(_DWORD *)(v4 + 448) = 78;
        NtfsAttachCorruptionSimple(v4, 1u, 2050, 0x23F001E18ECLL, 0);
        NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0x23F001E18ECLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v4, 0xC0000032, 0x1E18ECu);
        }
        NtfsRaiseStatusInternal(v4, 0xC0000032, 0LL, 0LL, 1972460LL);
      }
    }
    PrerestartScb = NtfsCreatePrerestartScb(
                      (_LIST_ENTRY *)v4,
                      a2,
                      (_QWORD *)i + 2,
                      v8,
                      (const UNICODE_STRING *)(*((_QWORD *)i + 4) + 32LL),
                      i[1],
                      0);
    v11 = *(_QWORD *)(v7 + 32);
    v12 = PrerestartScb;
    if ( *(_BYTE *)(v11 + 20) )
    {
      ExFreePoolWithTag(*(PVOID *)(v11 + 40), 0);
      *(_BYTE *)(*(_QWORD *)(v7 + 32) + 20LL) = 0;
    }
    *(_OWORD *)(*(_QWORD *)(v7 + 32) + 32LL) = *(_OWORD *)(v12 + 132);
    SetFlagInterlocked((unsigned int *)v12 + 50, 0x20u);
    v13 = *((_QWORD *)v12 + 36);
    v14 = *(unsigned int *)(v13 + 4);
    if ( !(_DWORD)v14 )
    {
      goto LABEL_12;
    }
    v15 = *(unsigned __int16 **)(a2 + 1040);
    if ( (v15[3] & 1) != 0 )
    {
      v14 = (unsigned int)*v15 * ((_DWORD)v14 - 1) + 24LL;
    }
    if ( *(_QWORD *)((char *)v15 + v14 + 24) < *(_QWORD *)(v7 + 24) )
    {
LABEL_12:
      v16 = *(unsigned __int16 **)(a2 + 1040);
      v17 = v7 - (_DWORD)v16;
      if ( (v16[3] & 1) != 0 )
      {
        v17 = (v17 - 24) / *v16 + 1;
      }
      *(_DWORD *)(v13 + 4) = v17;
      *(_DWORD *)(*((_QWORD *)v12 + 36) + 8LL) = *(_DWORD *)(*(_QWORD *)(v7 + 32) + 16LL);
    }
    *(_QWORD *)(*(_QWORD *)(v7 + 32) + 24LL) = v12;
  }
  for ( j = NtfsGetFirstRestartTable(a3); ; j = NtfsGetNextRestartTable(a3, v19) )
  {
    v47 = j;
    v19 = (__int64)j;
    if ( !j )
    {
      break;
    }
    v20 = (unsigned int)j[1];
    v21 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
    if ( (v21[3] & 1) != 0 )
    {
      if ( !(_DWORD)v20 || (v22 = 1, (unsigned int)v20 > v21[1]) )
      {
        v22 = 0;
      }
      if ( !v22 )
      {
LABEL_82:
        *(_DWORD *)(v4 + 448) = 75;
        NtfsAttachCorruptionSimple(v4, 1u, 2050, 0xF0001E193ELL, 0);
        NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF0001E193ELL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v4, 0xC0000032, 0x1E193Eu);
        }
        NtfsRaiseStatusInternal(v4, 0xC0000032, 0LL, 0LL, 1972542LL);
      }
      v23 = (char *)v21 + (unsigned int)*v21 * ((_DWORD)v20 - 1) + 24;
    }
    else
    {
      if ( (unsigned int)v20 < 0x18 )
      {
        goto LABEL_82;
      }
      v24 = *v21;
      if ( (unsigned int)v20 >= (unsigned int)v24 * v21[1] + 24 || (v20 - 24) % v24 )
      {
        goto LABEL_82;
      }
      v23 = (char *)v21 + v20;
    }
    if ( *(_DWORD *)v23 != -1 )
    {
      continue;
    }
    if ( !*(_DWORD *)(a2 + 4892) )
    {
      v25 = *(unsigned __int16 **)(a2 + 1040);
      if ( (v25[3] & 1) != 0 )
      {
        v26 = *((_DWORD *)v23 + 1);
        if ( !v26 || (v27 = 1, v26 > v25[1]) )
        {
          v27 = 0;
        }
        if ( !v27 )
        {
LABEL_79:
          *(_DWORD *)(v4 + 448) = 71;
          NtfsAttachCorruptionSimple(v4, 1u, 2050, 0xF1001E1954LL, 0);
          NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF1001E1954LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v4, 0xC0000032, 0x1E1954u);
          }
          NtfsRaiseStatusInternal(v4, 0xC0000032, 0LL, 0LL, 1972564LL);
        }
        v23 = (char *)v25 + *v25 * (v26 - 1) + 24;
      }
      else
      {
        v28 = *((unsigned int *)v23 + 1);
        if ( (unsigned int)v28 < 0x18 )
        {
          goto LABEL_79;
        }
        v29 = *v25;
        if ( (unsigned int)v28 >= (unsigned int)v29 * v25[1] + 24 || (v28 - 24) % v29 )
        {
          goto LABEL_79;
        }
        v23 = (char *)v25 + v28;
      }
    }
    v30 = *(_QWORD *)(*((_QWORD *)v23 + 4) + 24LL);
    if ( !*(_DWORD *)(v19 + 12) )
    {
      continue;
    }
    v31 = 0;
    do
    {
      v32 = v31 + *(_QWORD *)(v19 + 16);
      v33 = *(_QWORD *)(v19 + 8LL * v31 + 32);
      v34 = (v32 + 1) << *(_BYTE *)(a2 + 488);
      if ( v33
        && (*((_DWORD *)v23 + 4) > 1u || v34 >= (unsigned int)(4 * *(_DWORD *)(a2 + 360)) || *((_DWORD *)v23 + 2) != 128) )
      {
        v35 = NtfsAddNtfsMcbEntry(v30 + 400, v32, v33, 1uLL, 0, 1u);
        v19 = (__int64)v47;
        if ( !v35 && v47[1] == *(_DWORD *)(*(_QWORD *)(v30 + 288) + 8LL) )
        {
          NtfsRemoveNtfsMcbEntry(v30 + 400, v32, 1uLL);
          NtfsAddNtfsMcbEntry(v30 + 400, v32, *(_QWORD *)&v47[2 * v31 + 8], 1uLL, 0, 1u);
          v19 = (__int64)v47;
        }
        if ( v34 > *(_QWORD *)(v30 + 24) )
        {
          v36 = *(_DWORD *)(v30 + 200);
          *(_QWORD *)(v30 + 24) = v34;
          if ( (v36 & 0x20000) != 0 && *(_QWORD *)(v30 + 32) < v34 )
          {
            v37 = *(_QWORD *)(v30 + 464);
            if ( v34 < v37 )
            {
              v37 = v34;
            }
            if ( v37 > *(_QWORD *)(v30 + 40) )
            {
              v38 = *(_DWORD *)(v30 + 200);
              if ( (v38 & 0x20000) == 0 )
              {
                goto LABEL_66;
              }
              v39 = *(_QWORD *)(v30 + 464);
              if ( v39 < v37 )
              {
                goto LABEL_65;
              }
              if ( *(_QWORD *)(v30 + 40) <= v37 )
              {
                goto LABEL_66;
              }
              if ( !*(_QWORD *)(*(_QWORD *)(v30 + 288) + 16LL) || v37 == 0x7FFFFFFFFFFFFFFFLL )
              {
LABEL_65:
                *(_QWORD *)(v30 + 464) = v37;
              }
              else
              {
                v40 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v40 < v39 )
                {
                  *(_QWORD *)(v30 + 464) = v40;
                }
              }
LABEL_66:
              *(_QWORD *)(v30 + 40) = v37;
            }
          }
          *(_QWORD *)(v30 + 32) = v34;
          v41 = *(_DWORD *)(v30 + 200);
          if ( (v41 & 0x20000) != 0 )
          {
            v42 = *(_QWORD *)(v30 + 464);
            if ( v42 < v34 )
            {
              goto LABEL_74;
            }
            if ( *(_QWORD *)(v30 + 40) > v34 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v30 + 288) + 16LL) && v34 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v43 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v43 < v42 )
                {
                  *(_QWORD *)(v30 + 464) = v43;
                }
                goto LABEL_75;
              }
LABEL_74:
              *(_QWORD *)(v30 + 464) = v34;
            }
          }
LABEL_75:
          *(_QWORD *)(v30 + 40) = v34;
        }
      }
      ++v31;
    }
    while ( v31 < *(_DWORD *)(v19 + 12) );
    v4 = a1;
  }
  return NtfsSetCcFileSizes(
           *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 48) + 280LL),
           *(_QWORD *)(a2 + 48),
           (_CC_FILE_SIZES *)(*(_QWORD *)(a2 + 48) + 24LL));
}
