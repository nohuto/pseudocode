/*
 * XREFs of TxfFilterDirectoryQuery @ 0x140143990
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x140144140 (NtfsRestartIndexEnumeration.c)
 *     NtfsContinueIndexEnumeration @ 0x140145CF0 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     TxfParkRequest @ 0x1401057A4 (TxfParkRequest.c)
 *     TxfCompareIsoNames @ 0x140243010 (TxfCompareIsoNames.c)
 */

bool __fastcall TxfFilterDirectoryQuery(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        ULONG NextFlag,
        __int64 **a9,
        _DWORD *a10,
        __int64 a11)
{
  __int64 v11; // r10
  __int64 v12; // rdi
  __int64 v13; // r14
  char v14; // r12
  __int64 v15; // rcx
  __int64 *v17; // rax
  unsigned __int16 *v19; // r15
  __int16 v20; // ax
  unsigned __int16 *v21; // rdx
  RTL_GENERIC_COMPARE_RESULTS v22; // eax
  int v23; // ecx
  _BYTE *v24; // rbx
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // r13
  __int64 v28; // r8
  int v29; // ecx
  unsigned int v30; // eax
  __int64 v31; // r15
  void *v32; // rcx
  unsigned int v33; // ebx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int16 v36; // ax
  __int16 v37; // ax
  const void *v38; // rdx
  __int64 v39; // rcx
  __int16 v40; // ax
  const void *v41; // rdx
  __int128 Buffer; // [rsp+50h] [rbp-68h] BYREF
  __int128 MatchData; // [rsp+60h] [rbp-58h] BYREF
  __int64 v45; // [rsp+70h] [rbp-48h] BYREF
  char *v46; // [rsp+78h] [rbp-40h]
  __int64 v51; // [rsp+D8h] [rbp+20h]
  _BYTE *v52; // [rsp+E0h] [rbp+28h]
  int v53; // [rsp+E8h] [rbp+30h]
  __int64 v54; // [rsp+100h] [rbp+48h]

  v11 = a3;
  DWORD1(MatchData) = 0;
  DWORD2(Buffer) = 0;
  *(_QWORD *)&Buffer = 0LL;
  LODWORD(v46) = 0;
  v45 = 0LL;
  v12 = *(_QWORD *)(a4 + 80);
  v13 = 0LL;
  v14 = 0;
  LOWORD(MatchData) = (a7 != 0 ? 4 : 0) | (a6 != 0 ? 8 : 0);
  WORD1(MatchData) = *(unsigned __int8 *)(a5 + 64);
  *((_QWORD *)&MatchData + 1) = a5 + 66;
  v15 = *(_QWORD *)(a4 + 168);
  if ( v15 )
  {
    if ( a7 )
      LOWORD(Buffer) = 4;
    WORD1(Buffer) = *(unsigned __int8 *)(v15 + 80);
    *((_QWORD *)&Buffer + 1) = v15 + 82;
  }
  else
  {
    Buffer = MatchData;
  }
  v17 = *a9;
  if ( *a9 )
  {
    WORD1(v45) = *((unsigned __int8 *)v17 + 80);
    v46 = (char *)v17 + 82;
  }
  *a10 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v19 = (unsigned __int16 *)RtlEnumerateGenericTableLikeADirectory(
                                      (PRTL_AVL_TABLE)(v11 + 120),
                                      TxfMatchIsoNames,
                                      &MatchData,
                                      NextFlag,
                                      (PVOID *)(v12 + 16),
                                      (PULONG)(v12 + 24),
                                      &Buffer);
          v52 = v19;
          if ( !v19 )
            goto LABEL_91;
          if ( v13 )
          {
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL));
            v13 = 0LL;
          }
          if ( (*v19 & 0x8000u) != 0 )
            break;
          NextFlag = 1;
          v11 = a3;
        }
        *(_DWORD *)(v12 + 28) = RtlNumberGenericTableElementsAvl((PRTL_AVL_TABLE)(a3 + 120));
        *(_DWORD *)(v12 + 32) = *(_DWORD *)(a3 + 224);
        v20 = *v19 & 3;
        if ( v20 == 2 )
        {
          v21 = v19;
        }
        else if ( v20 == 1 )
        {
          v21 = (unsigned __int16 *)*((_QWORD *)v19 + 1);
        }
        else
        {
          v21 = 0LL;
        }
        v54 = (__int64)v21;
        v22 = GenericGreaterThan;
        if ( *a9 )
        {
          v22 = TxfCompareIsoNames((_RTL_AVL_TABLE *)(a3 + 120), &v45, v19);
          v21 = (unsigned __int16 *)v54;
        }
        *(_WORD *)(v12 + 48) = 0;
        if ( v22 == GenericLessThan )
        {
          *(_BYTE *)(v12 + 48) = 1;
          v14 = 1;
          goto LABEL_91;
        }
        if ( v22 == GenericEqual )
        {
          *(_WORD *)(v12 + 48) = 257;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v21 + 3) + 24LL) + 80LL), 1u);
          v13 = *(_QWORD *)(v54 + 24);
          if ( a11 )
          {
            *(_OWORD *)(a11 + 4) = *(_OWORD *)(v13 + 256);
            *(_DWORD *)a11 |= 1u;
            v23 = *(_DWORD *)a11 | (*v19 >> 3) & 2;
            *(_DWORD *)a11 = v23;
            *(_DWORD *)a11 = v23 | (*v19 >> 3) & 4;
            goto LABEL_23;
          }
          if ( v13 == a2 )
            goto LABEL_23;
          if ( a2 && (*(_DWORD *)(v13 + 16) & 1) != 0 && (((*v19 & 0x30) - 16) & 0xFFEF) == 0 )
            TxfParkRequest(a1, *(_QWORD *)(v13 + 24) + 56LL, v13);
          if ( (*(_BYTE *)v19 & 0x20) == 0 )
          {
            *a10 = 1;
LABEL_23:
            v14 = 1;
            goto LABEL_91;
          }
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL));
          v21 = (unsigned __int16 *)v54;
        }
        NextFlag = 1;
        *(_BYTE *)(v12 + 49) = 1;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v21 + 3) + 24LL) + 80LL), 1u);
        v13 = *(_QWORD *)(v54 + 24);
        if ( !a11 )
          break;
        if ( (*v52 & 0x30) != 0 )
        {
          *(_OWORD *)(a11 + 4) = *(_OWORD *)(v13 + 256);
          *(_DWORD *)a11 |= 1u;
          v24 = v52;
          v25 = *(_DWORD *)a11 | (*(unsigned __int16 *)v52 >> 3) & 2;
          *(_DWORD *)a11 = v25;
          *(_DWORD *)a11 = v25 | (*(unsigned __int16 *)v52 >> 3) & 4;
          v26 = a2;
          goto LABEL_48;
        }
        v11 = a3;
      }
      v26 = a2;
      if ( v13 != a2 )
        break;
      if ( (*v52 & 0x10) != 0 )
        goto LABEL_47;
      v11 = a3;
    }
    if ( a2 && (*(_DWORD *)(v13 + 16) & 1) != 0 && (((*(_WORD *)v52 & 0x30) - 16) & 0xFFEF) == 0 )
      TxfParkRequest(a1, *(_QWORD *)(v13 + 24) + 56LL, v13);
    if ( (*v52 & 0x20) != 0 )
      break;
    v11 = a3;
  }
LABEL_47:
  v24 = v52;
LABEL_48:
  if ( (unsigned __int16)((*(_WORD *)v24 & 3) - 1) <= 1u )
    v27 = *((_QWORD *)v24 + 1);
  else
    v27 = 0LL;
  if ( v24 == (_BYTE *)v54 && *(_BYTE *)(v54 + 101) != 1 )
    v27 = 0LL;
  if ( v26 )
  {
    if ( v27 )
    {
      v28 = *(_QWORD *)(v54 + 24);
      if ( (*(_DWORD *)(v28 + 16) & 1) != 0 && (*(_BYTE *)v27 & 0x30) == 0x20 )
        TxfParkRequest(a1, *(_QWORD *)(v28 + 24) + 56LL, v28);
    }
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL));
  v13 = 0LL;
  if ( v27 )
    v29 = 2 * *(unsigned __int8 *)(v27 + 2) + 82;
  else
    v29 = 16;
  v30 = v29 + ((2 * (unsigned __int8)v24[2] + 73) & 0xFFFFFFF8);
  v53 = v30;
  v31 = a4;
  if ( *(_DWORD *)(a4 + 160) < v30 )
  {
    v32 = *(void **)(a4 + 168);
    if ( v32 )
    {
      ExFreePoolWithTag(v32, 0);
      *(_QWORD *)(a4 + 168) = 0LL;
      *(_DWORD *)(a4 + 160) = 0;
      v30 = v53;
    }
    v33 = v30 + 16;
    *(_QWORD *)(a4 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v30 + 16, 0x4946744Eu);
    *(_DWORD *)(a4 + 160) = v33;
    v24 = v52;
  }
  v34 = *(_QWORD *)(a4 + 168);
  v51 = v34;
  *(_OWORD *)v34 = 0LL;
  if ( *(char *)v54 >= 0 )
  {
    if ( *a9 )
      v35 = **a9;
    else
      v35 = *(_QWORD *)(v54 + 16);
  }
  else
  {
    v35 = *(_QWORD *)(v54 + 36);
  }
  *(_QWORD *)v34 = v35;
  *(_WORD *)(v34 + 12) |= 0x4000u;
  v36 = 2 * ((unsigned __int8)v24[2] + 33);
  *(_WORD *)(v34 + 10) = v36;
  *(_WORD *)(v34 + 8) = ((v36 + 7) & 0xFFF8) + 16;
  *(_OWORD *)(v34 + 16) = *(_OWORD *)(v54 + 36);
  *(_OWORD *)(v34 + 32) = *(_OWORD *)(v54 + 52);
  *(_OWORD *)(v34 + 48) = *(_OWORD *)(v54 + 68);
  *(_OWORD *)(v34 + 64) = *(_OWORD *)(v54 + 84);
  *(_DWORD *)(v34 + 80) = *(_DWORD *)(v54 + 100);
  if ( v24 != (_BYTE *)v54 )
  {
    *(_BYTE *)(v34 + 80) = v24[2];
    *(_BYTE *)(v34 + 81) = 2;
  }
  v37 = *(_WORD *)v24 & 3;
  if ( v37 )
  {
    if ( v37 == 1 )
    {
      v38 = v24 + 16;
    }
    else if ( v37 == 2 )
    {
      v38 = v24 + 102;
    }
    else
    {
      v38 = 0LL;
    }
  }
  else
  {
    v38 = (const void *)*((_QWORD *)v24 + 1);
  }
  memmove((void *)(v34 + 82), v38, 2LL * (unsigned __int8)v24[2]);
  if ( v27 )
  {
    v39 = v51 + *(unsigned __int16 *)(v51 + 8);
    *(_OWORD *)v39 = *(_OWORD *)(v54 + 36);
    *(_OWORD *)(v39 + 16) = *(_OWORD *)(v54 + 52);
    *(_OWORD *)(v39 + 32) = *(_OWORD *)(v54 + 68);
    *(_OWORD *)(v39 + 48) = *(_OWORD *)(v54 + 84);
    *(_DWORD *)(v39 + 64) = *(_DWORD *)(v54 + 100);
    if ( v27 != v54 )
    {
      *(_BYTE *)(v39 + 64) = *(_BYTE *)(v27 + 2);
      *(_BYTE *)(v39 + 65) = 2;
    }
    v40 = *(_WORD *)v27 & 3;
    if ( v40 )
    {
      if ( v40 == 1 )
      {
        v41 = (const void *)(v27 + 16);
      }
      else
      {
        v41 = (const void *)(v27 + 102);
        if ( v40 != 2 )
          v41 = 0LL;
      }
    }
    else
    {
      v41 = *(const void **)(v27 + 8);
    }
    memmove((void *)(v39 + 66), v41, 2LL * *(unsigned __int8 *)(v27 + 2));
  }
  *a9 = *(__int64 **)(v31 + 168);
  v14 = 1;
LABEL_91:
  if ( v13 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL));
  if ( v14 )
    return 1;
  *(_QWORD *)(v12 + 16) = 0LL;
  *(_BYTE *)(v12 + 48) = 1;
  return *a9 != 0LL;
}
