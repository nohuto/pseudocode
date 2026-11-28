/*
 * XREFs of OpenAttributesForRestart @ 0x1400ED540
 * Callers:
 *     NtfsRestartVolume @ 0x14023AB88 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x140010B90 (NtfsAddNtfsMcbEntry.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x140027F30 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FBA8 (NtfsAttachCorruptionSimple.c)
 *     NtfsGetFirstRestartTable @ 0x1401A0340 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1401C93B0 (NtfsGetNextRestartTable.c)
 *     NtfsCreatePrerestartScb @ 0x140220FD8 (NtfsCreatePrerestartScb.c)
 *     NtfsSetCcFileSizes @ 0x140224690 (NtfsSetCcFileSizes.c)
 */

__int64 __fastcall OpenAttributesForRestart(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rdi
  __int64 i; // rax
  __int64 v7; // rbx
  int v8; // r9d
  int v9; // ecx
  __int64 PrerestartScb; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // r9
  __int64 v14; // rcx
  unsigned __int16 *v15; // rdx
  unsigned __int16 *v16; // rdx
  unsigned int v17; // eax
  __int64 j; // rax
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
  int v45; // [rsp+28h] [rbp-60h]
  __int64 v46; // [rsp+30h] [rbp-58h]
  __int64 v49; // [rsp+A8h] [rbp+20h]

  v3 = a2 + 832;
  v4 = a1;
  for ( i = NtfsGetFirstRestartTable(a2 + 832); ; i = NtfsGetNextRestartTable(v3, v7) )
  {
    v7 = i;
    if ( !i )
      break;
    v8 = *(_DWORD *)(i + 8);
    if ( v8 == 160 )
    {
      v9 = *(_DWORD *)(i + 4);
      if ( ((v9 - 1024) & 0xFFFFF3FF) != 0 || v9 == 3072 )
      {
        *(_DWORD *)(v4 + 448) = 78;
        NtfsAttachCorruptionSimple(v4, 1, 2050, 1972460, 0, v45, v46);
        NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0x23F001E18ECLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v4, 0xC0000032, 0x1E18ECu);
        NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972460LL);
      }
    }
    PrerestartScb = NtfsCreatePrerestartScb(v4, a2, (int)i + 16, v8, *(_QWORD *)(i + 32) + 32LL, *(_DWORD *)(i + 4), 0);
    v11 = *(_QWORD *)(v7 + 32);
    v12 = PrerestartScb;
    if ( *(_BYTE *)(v11 + 20) )
    {
      ExFreePoolWithTag(*(PVOID *)(v11 + 40), 0);
      *(_BYTE *)(*(_QWORD *)(v7 + 32) + 20LL) = 0;
    }
    *(_OWORD *)(*(_QWORD *)(v7 + 32) + 32LL) = *(_OWORD *)(v12 + 264);
    SetFlagInterlocked((unsigned int *)(v12 + 200), 0x20u);
    v13 = *(_QWORD *)(v12 + 288);
    v14 = *(unsigned int *)(v13 + 4);
    if ( !(_DWORD)v14 )
      goto LABEL_12;
    v15 = *(unsigned __int16 **)(a2 + 1040);
    if ( (v15[3] & 1) != 0 )
      v14 = (unsigned int)*v15 * ((_DWORD)v14 - 1) + 24LL;
    if ( *(_QWORD *)((char *)v15 + v14 + 24) < *(_QWORD *)(v7 + 24) )
    {
LABEL_12:
      v16 = *(unsigned __int16 **)(a2 + 1040);
      v17 = v7 - (_DWORD)v16;
      if ( (v16[3] & 1) != 0 )
        v17 = (v17 - 24) / *v16 + 1;
      *(_DWORD *)(v13 + 4) = v17;
      *(_DWORD *)(*(_QWORD *)(v12 + 288) + 8LL) = *(_DWORD *)(*(_QWORD *)(v7 + 32) + 16LL);
    }
    *(_QWORD *)(*(_QWORD *)(v7 + 32) + 24LL) = v12;
  }
  for ( j = NtfsGetFirstRestartTable(a3); ; j = NtfsGetNextRestartTable(a3, v19) )
  {
    v49 = j;
    v19 = j;
    if ( !j )
      break;
    v20 = *(unsigned int *)(j + 4);
    v21 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
    if ( (v21[3] & 1) != 0 )
    {
      if ( !(_DWORD)v20 || (v22 = 1, (unsigned int)v20 > v21[1]) )
        v22 = 0;
      if ( !v22 )
      {
LABEL_82:
        *(_DWORD *)(v4 + 448) = 75;
        NtfsAttachCorruptionSimple(v4, 1, 2050, 1972542, 0, v45, v46);
        NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF0001E193ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v4, 0xC0000032, 0x1E193Eu);
        NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972542LL);
      }
      v23 = (char *)v21 + (unsigned int)*v21 * ((_DWORD)v20 - 1) + 24;
    }
    else
    {
      if ( (unsigned int)v20 < 0x18 )
        goto LABEL_82;
      v24 = *v21;
      if ( (unsigned int)v20 >= (unsigned int)v24 * v21[1] + 24 || (v20 - 24) % v24 )
        goto LABEL_82;
      v23 = (char *)v21 + v20;
    }
    if ( *(_DWORD *)v23 != -1 )
      continue;
    if ( !*(_DWORD *)(a2 + 4892) )
    {
      v25 = *(unsigned __int16 **)(a2 + 1040);
      if ( (v25[3] & 1) != 0 )
      {
        v26 = *((_DWORD *)v23 + 1);
        if ( !v26 || (v27 = 1, v26 > v25[1]) )
          v27 = 0;
        if ( !v27 )
        {
LABEL_79:
          *(_DWORD *)(v4 + 448) = 71;
          NtfsAttachCorruptionSimple(v4, 1, 2050, 1972564, 0, v45, v46);
          NtfsAttachRepairInfoPriv(v4, 0, 0LL, (_LIST_ENTRY *)0xF1001E1954LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v4, 0xC0000032, 0x1E1954u);
          NtfsRaiseStatusInternal(v4, -1073741774, 0, 0, 1972564LL);
        }
        v23 = (char *)v25 + *v25 * (v26 - 1) + 24;
      }
      else
      {
        v28 = *((unsigned int *)v23 + 1);
        if ( (unsigned int)v28 < 0x18 )
          goto LABEL_79;
        v29 = *v25;
        if ( (unsigned int)v28 >= (unsigned int)v29 * v25[1] + 24 || (v28 - 24) % v29 )
          goto LABEL_79;
        v23 = (char *)v25 + v28;
      }
    }
    v30 = *(_QWORD *)(*((_QWORD *)v23 + 4) + 24LL);
    if ( !*(_DWORD *)(v19 + 12) )
      continue;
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
        v19 = v49;
        if ( !v35 && *(_DWORD *)(v49 + 4) == *(_DWORD *)(*(_QWORD *)(v30 + 288) + 8LL) )
        {
          NtfsRemoveNtfsMcbEntry(v30 + 400, v32, 1uLL);
          NtfsAddNtfsMcbEntry(v30 + 400, v32, *(_QWORD *)(v49 + 8LL * v31 + 32), 1uLL, 0, 1u);
          v19 = v49;
        }
        if ( v34 > *(_QWORD *)(v30 + 24) )
        {
          v36 = *(_DWORD *)(v30 + 200);
          *(_QWORD *)(v30 + 24) = v34;
          if ( (v36 & 0x20000) != 0 && *(_QWORD *)(v30 + 32) < v34 )
          {
            v37 = *(_QWORD *)(v30 + 464);
            if ( v34 < v37 )
              v37 = v34;
            if ( v37 > *(_QWORD *)(v30 + 40) )
            {
              v38 = *(_DWORD *)(v30 + 200);
              if ( (v38 & 0x20000) == 0 )
                goto LABEL_66;
              v39 = *(_QWORD *)(v30 + 464);
              if ( v39 < v37 )
                goto LABEL_65;
              if ( *(_QWORD *)(v30 + 40) <= v37 )
                goto LABEL_66;
              if ( !*(_QWORD *)(*(_QWORD *)(v30 + 288) + 16LL) || v37 == 0x7FFFFFFFFFFFFFFFLL )
              {
LABEL_65:
                *(_QWORD *)(v30 + 464) = v37;
              }
              else
              {
                v40 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v40 < v39 )
                  *(_QWORD *)(v30 + 464) = v40;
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
              goto LABEL_74;
            if ( *(_QWORD *)(v30 + 40) > v34 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v30 + 288) + 16LL) && v34 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v43 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v43 < v42 )
                  *(_QWORD *)(v30 + 464) = v43;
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
           *(_QWORD *)(*(_QWORD *)(a2 + 48) + 280LL),
           *(_QWORD *)(a2 + 48),
           *(_QWORD *)(a2 + 48) + 24LL);
}
