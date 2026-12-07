/*
 * XREFs of NtfsUpdateScbFromMemory
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 * Callees:
 *     Feature_2320477497__private_IsEnabledDeviceUsageNoInline
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsUpdateScbFromMemory(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  __int64 v6; // r15
  char v7; // r14
  int v8; // edx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // r8
  int v12; // edx
  __int64 v13; // rdx
  __int64 *v14; // r8
  unsigned __int8 v15; // al
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // edi
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rcx
  unsigned int v25; // edi
  __int64 result; // rax
  int v27; // eax
  int v28; // edx
  __int64 v29; // rcx
  int v30; // r8d
  signed __int64 v31; // rcx
  __int64 v32; // rdx
  unsigned int v33; // eax
  char v34; // cl
  signed __int64 v35; // r8
  signed __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  unsigned __int64 v39; // rax
  signed __int64 v40; // r9
  _LIST_ENTRY **v41; // r8
  signed __int64 v42; // r11
  _LIST_ENTRY *v43; // r9
  _LIST_ENTRY *v44; // r11
  int v45; // edx
  __int64 Flink; // r8
  int v47; // edx
  int v48; // eax
  int v49; // [rsp+28h] [rbp-20h]
  char v50; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v6 = (__int64)a1;
  v7 = 1;
  if ( *(_BYTE *)(a3 + 33) )
  {
    v27 = *(_DWORD *)(a2 + 200);
    v28 = v27;
    v29 = *(_QWORD *)(a3 + 8);
    v30 = v27;
    v31 = (v29 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v27 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v31 && *(_QWORD *)(a2 + 464) > v31 )
    {
      if ( (v27 & 0x200) != 0 )
      {
        v28 = *(_DWORD *)(a2 + 200);
        v30 = v28;
      }
      *(_QWORD *)(a2 + 464) = v31;
    }
    *(_QWORD *)(a2 + 24) = v31;
    if ( (v28 & 0x200) != 0 )
    {
      goto LABEL_40;
    }
    if ( (v28 & 0x20000) != 0 )
    {
      v37 = *(_QWORD *)(a3 + 8);
      if ( *(_QWORD *)(a2 + 32) < v37 )
      {
        v38 = *(_QWORD *)(a2 + 464);
        if ( v37 >= v38 )
        {
          v37 = *(_QWORD *)(a2 + 464);
        }
        if ( v37 > *(_QWORD *)(a2 + 40) )
        {
          if ( (v30 & 0x20000) != 0 && v38 < v37 )
          {
            *(_QWORD *)(a2 + 464) = v37;
          }
          *(_QWORD *)(a2 + 40) = v37;
        }
      }
    }
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a3 + 8);
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) == 0 )
    {
LABEL_39:
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(a3 + 8);
LABEL_40:
      v20 = 8;
      *(_QWORD *)(a2 + 472) = *(_QWORD *)(a2 + 24);
      goto LABEL_15;
    }
    v35 = *(_QWORD *)(a2 + 464);
    v36 = *(_QWORD *)(a3 + 8);
    if ( v35 < v36 )
    {
      goto LABEL_99;
    }
    if ( *(_QWORD *)(a2 + 40) <= v36 )
    {
      goto LABEL_39;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) || v36 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_99:
      v39 = *(_QWORD *)(a3 + 8);
    }
    else
    {
      if ( (__int64)((v36 + 4095) & 0xFFFFFFFFFFFFF000uLL) >= v35 )
      {
        goto LABEL_39;
      }
      v39 = (*(_QWORD *)(a3 + 8) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
    }
    *(_QWORD *)(a2 + 464) = v39;
    goto LABEL_39;
  }
  v8 = *(_DWORD *)(a2 + 200);
  if ( (v8 & 0x200) == 0 )
  {
    v9 = *(_QWORD *)(a2 + 192);
    if ( *(_QWORD *)a3 > *(_QWORD *)(v9 + 7776) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0xA4F86u);
      }
      NtfsRaiseFsLimitationStatusInternal(2, v6, *(_QWORD *)(a2 + 184), *(_QWORD *)a3, 675718LL, v49, v50);
    }
    v10 = *(_QWORD *)(a2 + 184);
    if ( (*(_DWORD *)(*(_QWORD *)(v10 + 96) + 24LL) & 0x40000) == 0
      || (*(_DWORD *)(v10 + 4) & 0x100) != 0 && *(_DWORD *)(v10 + 8) != 2
      || (LOBYTE(a1) = (*(_WORD *)(a3 + 34) & 0xC0FF) == 0,
          ((unsigned __int8)a1 & ((*(_BYTE *)(a2 + 512) & 0x20) == 0)) == 0)
      || (v8 & 8) != 0
      || *(_DWORD *)(a2 + 256) != 128
      || *(_DWORD *)(a2 + 448) )
    {
      if ( !NtfsMapLogfileInDaxMode || (*(_DWORD *)(v9 + 24) & 0x40000) == 0 || *(_DWORD *)(v10 + 8) != 2 )
      {
        goto LABEL_6;
      }
      v8 = *(_DWORD *)(a2 + 200);
    }
    v40 = *(_QWORD *)(a3 + 16);
    v41 = (_LIST_ENTRY **)(a2 + 464);
    v42 = *(_QWORD *)(a2 + 464);
    a1 = (_LIST_ENTRY *)(a3 + 16);
    if ( v42 >= v40 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v40 )
      {
        goto LABEL_6;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
      {
        if ( v40 != 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (__int64)((v40 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v42 )
          {
            *(_QWORD *)(a2 + 464) = (*(_QWORD *)(a3 + 16) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          }
          goto LABEL_6;
        }
        if ( (v8 & 0x200) != 0 && v42 != 0x7FFFFFFFFFFFFFFFLL )
        {
          a1 = (_LIST_ENTRY *)(a3 + 16);
          v41 = (_LIST_ENTRY **)(a2 + 464);
        }
      }
    }
    *v41 = a1->Flink;
LABEL_6:
    v11 = (_QWORD *)(a3 + 16);
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a3 + 16);
    v12 = *(_DWORD *)(a2 + 200);
    if ( (v12 & 0x20000) != 0 )
    {
      v43 = *(_LIST_ENTRY **)(a3 + 8);
      v11 = (_QWORD *)(a3 + 16);
      if ( *(_QWORD *)(a2 + 32) < (__int64)v43 )
      {
        v44 = (_LIST_ENTRY *)(a2 + 464);
        v11 = (_QWORD *)(a3 + 16);
        if ( (__int64)v43 >= *(_QWORD *)(a2 + 464) )
        {
          v43 = *(_LIST_ENTRY **)(a2 + 464);
        }
        if ( (__int64)v43 > *(_QWORD *)(a2 + 40) )
        {
          a1 = (_LIST_ENTRY *)(a2 + 464);
          if ( (v12 & 0x200) != 0 )
          {
            a1 = (_LIST_ENTRY *)(a2 + 464);
          }
          v45 = *(_DWORD *)(a2 + 200);
          if ( (v45 & 0x20000) != 0 )
          {
            Flink = (__int64)v44->Flink;
            if ( (__int64)v44->Flink >= (__int64)v43 )
            {
              if ( *(_QWORD *)(a2 + 40) > (__int64)v43 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
                {
                  if ( v43 == (_LIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL )
                  {
                    *(_QWORD *)(a2 + 464) = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  else
                  {
                    a1 = (_LIST_ENTRY *)(((unsigned __int64)&v43[255].Blink + 7) & 0xFFFFFFFFFFFFF000uLL);
                    if ( (__int64)a1 < Flink )
                    {
                      *(_QWORD *)(a2 + 464) = a1;
                    }
                  }
                }
                else
                {
                  if ( (v45 & 0x200) != 0 && (_LIST_ENTRY *)Flink != v43 )
                  {
                    a1 = (_LIST_ENTRY *)(a2 + 464);
                  }
                  a1->Flink = v43;
                }
              }
            }
            else
            {
              if ( (v45 & 0x200) != 0 )
              {
                v44 = a1;
              }
              v44->Flink = v43;
            }
          }
          *(_QWORD *)(a2 + 40) = v43;
          v11 = (_QWORD *)(a3 + 16);
        }
      }
    }
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a3 + 8);
    if ( *(_BYTE *)(a3 + 34) )
    {
      *(_QWORD *)(a2 + 464) = *v11;
    }
  }
  v13 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v13 + 4) & 0x100) == 0 || *(_DWORD *)(v13 + 8) == 2)
    && (LOBYTE(a1) = (*(_WORD *)(a3 + 34) & 0xC0FF) == 0,
        ((unsigned __int8)a1 & ((*(_BYTE *)(a2 + 512) & 0x20) == 0)) != 0)
    && (*(_DWORD *)(a2 + 200) & 8) == 0
    && *(_DWORD *)(a2 + 256) == 128
    && !*(_DWORD *)(a2 + 448)
    || NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(v13 + 8) == 2 )
  {
    if ( *(_QWORD *)(a2 + 24) > *(_QWORD *)a3 && *(_QWORD *)(a2 + 464) > *(_QWORD *)a3 )
    {
      *(_QWORD *)(a2 + 464) = *(_QWORD *)a3;
    }
  }
  v14 = (__int64 *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)a3;
  v3 = 8;
  *(_QWORD *)(a2 + 472) = *(_QWORD *)(a3 + 24);
  v15 = *(_BYTE *)(a3 + 32);
  if ( v15 && v15 < 0x1Fu )
  {
    if ( (unsigned int)Feature_2320477497__private_IsEnabledDeviceUsageNoInline((__int64)a1, v13)
      && *(__int16 *)(a3 + 34) >= 0
      && *(_BYTE *)(a3 + 32) > 4u )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v6, 0xC0000102, 0xA4FD9u);
      }
      NtfsRaiseStatusInternal(v6, 0xC0000102, 0LL, *(_QWORD *)(a2 + 184), 675801LL);
    }
    v14 = (__int64 *)(a2 + 24);
    *(_DWORD *)(a2 + 452) = 1 << *(_BYTE *)(a3 + 32) << *(_DWORD *)(*(_QWORD *)(a2 + 192) + 488LL);
    *(_BYTE *)(a2 + 462) = *(_BYTE *)(a3 + 32);
  }
  v16 = *(_DWORD *)(a2 + 452);
  if ( v16 )
  {
    v18 = v16 - 1;
    v19 = -v16;
  }
  else
  {
    v17 = *(_QWORD *)(a2 + 192);
    v18 = *(unsigned int *)(v17 + 480);
    v19 = *(int *)(v17 + 484);
  }
  v20 = *v14 > (v19 & (*(_QWORD *)(a2 + 32) + v18));
LABEL_15:
  v21 = *(unsigned __int16 *)(a3 + 34);
  *(_WORD *)(a2 + 460) = v21;
  if ( (v21 & 0xFFFF3F00) != 0 )
  {
    if ( *(_BYTE *)(v6 + 28)
      || (v47 = *(_DWORD *)(*(_QWORD *)(v6 + 200) + 48LL), (v47 & 0x1A7) != 0)
      || (v47 & 0x10000) != 0
      && (*(_WORD *)(a2 + 264)
       || (v48 = *(_DWORD *)(a2 + 256), v48 != 128) && (v48 || (*(_DWORD *)(a2 + 200) & 0x10) == 0)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)v6, 0xC00004B4, 0xA500Cu);
      }
      NtfsRaiseStatusInternal(v6, 0xC00004B4, 0LL, 0LL, 675852LL);
    }
  }
  if ( (v21 & 0x80FF) != 0 )
  {
    if ( (v21 & 0x8000u) != 0 )
    {
      *(_BYTE *)(a2 + 6) |= 4u;
    }
    if ( *(_DWORD *)(a2 + 256) == 128 )
    {
      if ( (_BYTE)v21 )
      {
        v20 |= 0x80000u;
      }
      if ( !*(_DWORD *)(a2 + 452) )
      {
        v32 = *(_QWORD *)(a2 + 192);
        v33 = 16 << *(_DWORD *)(v32 + 488);
        *(_DWORD *)(a2 + 452) = v33;
        *(_BYTE *)(a2 + 462) = 4;
        if ( v33 > *(_DWORD *)(v32 + 4808) )
        {
          v34 = 4;
          do
          {
            v33 >>= 1;
            --v34;
            *(_DWORD *)(a2 + 452) = v33;
            *(_BYTE *)(a2 + 462) = v34;
          }
          while ( v33 > *(_DWORD *)(v32 + 4808) );
        }
      }
    }
  }
  v22 = *(_QWORD *)(a2 + 184);
  if ( ((*(_DWORD *)(*(_QWORD *)(v22 + 96) + 24LL) & 0x40000) != 0
     && ((*(_DWORD *)(v22 + 4) & 0x100) == 0 || *(_DWORD *)(v22 + 8) == 2)
     && (*(_WORD *)(a2 + 460) & 0xC0FF) == 0
     && (*(_BYTE *)(a2 + 512) & 0x20) == 0
     && (*(_DWORD *)(a2 + 200) & 8) == 0
     && *(_DWORD *)(a2 + 256) == 128
     && !*(_DWORD *)(a2 + 448)
     || NtfsMapLogfileInDaxMode
     && (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) != 0
     && *(_DWORD *)(v22 + 8) == 2)
    && (v20 & 8) == 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 200), 0x20000u);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a2 == 1797
    && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
  {
    if ( *(_DWORD *)(a2 + 452)
      || (v23 = *(_QWORD *)(a2 + 584)) != 0 && *(_BYTE *)(v23 + 16)
      || (v24 = *(_QWORD *)(a2 + 192), (*(_DWORD *)(v24 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a2 + 512) & 0x4000000) != 0
      || *(_QWORD *)(a2 + 528)
      || *(_QWORD *)(v24 + 40) )
    {
      v7 = 2;
    }
  }
  else
  {
    v7 = 0;
  }
  v25 = v20 | 0x230;
  *(_BYTE *)(a2 + 5) = v7;
  if ( (v25 & *(_DWORD *)(a2 + 200)) != v25 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 200), v25);
  }
  result = *(unsigned int *)(a2 + 200);
  if ( ((unsigned int)result & v3) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 200), ~v3);
  }
  return result;
}
