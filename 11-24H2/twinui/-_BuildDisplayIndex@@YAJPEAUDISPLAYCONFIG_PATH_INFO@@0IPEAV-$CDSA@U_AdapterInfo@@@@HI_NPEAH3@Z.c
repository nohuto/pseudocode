/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18037C18C
 * Callers:
 *     PopulateAdapterInfoList @ 0x18037C074 (PopulateAdapterInfoList.c)
 * Callees:
 *     DSA_Create @ 0x180099FF0 (DSA_Create.c)
 *     DSA_InsertItem @ 0x1800A2400 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800C9170 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x18037B904 (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18037B930 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x18037C0F8 (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     ?TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z @ 0x18037C11C (-TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z.c)
 *     DSA_Sort @ 0x18037CFE0 (DSA_Sort.c)
 */

__int64 __fastcall _BuildDisplayIndex(__int64 a1, __int64 a2, int a3, struct _DSA **a4)
{
  HDSA *v5; // r15
  int v6; // r12d
  int v7; // ebx
  int v8; // r13d
  __int64 v9; // rsi
  HDSA v10; // r14
  int i; // edi
  const struct _LUID *ItemPtr; // rax
  PVOID v13; // r14
  int v14; // r12d
  _DWORD *v15; // r15
  int j; // edi
  const struct _SourceInfo *v17; // rax
  _DWORD *v18; // rax
  unsigned int v19; // r12d
  int *v20; // rax
  int v21; // r15d
  int k; // edi
  const struct _TargetInfo *v23; // rax
  bool v24; // zf
  bool v25; // cl
  bool v26; // al
  __int64 v27; // r10
  __int64 v28; // r8
  _DWORD *v29; // rcx
  _QWORD *v30; // rdx
  _BYTE *v31; // rax
  int m; // edi
  struct _DSA *v34; // rcx
  int v35; // eax
  PVOID v36; // rax
  struct _DSA *v37; // rcx
  int v38; // r14d
  int n; // edi
  struct _DSA *v40; // rcx
  int v41; // eax
  PVOID v42; // r15
  int ii; // esi
  struct _DSA *v44; // rcx
  int v45; // eax
  _DWORD *v46; // rax
  _DWORD *v47; // rcx
  int v48; // eax
  struct _LUID pitem; // [rsp+30h] [rbp-99h] BYREF
  __int128 v52; // [rsp+38h] [rbp-91h]
  __int64 v53; // [rsp+48h] [rbp-81h]
  __int64 v54; // [rsp+50h] [rbp-79h]
  __int128 v55; // [rsp+58h] [rbp-71h] BYREF
  __int64 v56; // [rsp+68h] [rbp-61h]
  _DWORD v57[20]; // [rsp+70h] [rbp-59h] BYREF

  v54 = a1;
  v5 = a4;
  v6 = a3;
  v7 = 0;
  ClearAdapterInfo(a4, 0);
  v8 = 0;
  v9 = a1 + 36;
  while ( v8 < v6 )
  {
    v10 = *v5;
    v53 = 0LL;
    pitem = *(struct _LUID *)(v9 - 36);
    v52 = 0LL;
    if ( v10 )
      LODWORD(v10) = *(_DWORD *)v10;
    for ( i = 0; i < (int)v10; ++i )
    {
      ItemPtr = (const struct _LUID *)g_pfn_DSA_GetItemPtr(*v5, i);
      if ( !(unsigned int)AdapterInfoCompareLUID(&pitem, ItemPtr) )
      {
        if ( i >= 0 )
          goto LABEL_14;
        break;
      }
    }
    *(_QWORD *)&v52 = g_pfn_DSA_Create(72, 2);
    if ( !(_QWORD)v52
      || (*((_QWORD *)&v52 + 1) = g_pfn_DSA_Create(24, 4)) == 0LL
      || (i = DSA_InsertItem(*v5, 0x7FFFFFFF, &pitem), i == -1) )
    {
      v7 = -2147024882;
      goto LABEL_61;
    }
    v7 = 0;
    v52 = 0LL;
LABEL_14:
    v13 = g_pfn_DSA_GetItemPtr(*v5, i);
    memset_0(v57, 0, 0x48uLL);
    v57[0] = *(_DWORD *)(v9 - 28);
    v14 = v57[0];
    v15 = (_DWORD *)*((_QWORD *)v13 + 1);
    if ( v15 )
      LODWORD(v15) = *v15;
    for ( j = 0; j < (int)v15; ++j )
    {
      v17 = (const struct _SourceInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)v13 + 1), j);
      if ( !(unsigned int)SourceInfoCompareID(0LL, v17, v14) )
      {
        if ( j >= 0 )
          goto LABEL_24;
        break;
      }
    }
    j = DSA_InsertItem(*((HDSA *)v13 + 1), 0x7FFFFFFF, v57);
    if ( j != -1 )
    {
      v7 = 0;
      goto LABEL_25;
    }
    v7 = -2147024882;
LABEL_24:
    if ( v7 < 0 )
    {
      v6 = a3;
LABEL_60:
      v5 = a4;
      goto LABEL_61;
    }
LABEL_25:
    v18 = g_pfn_DSA_GetItemPtr(*((HDSA *)v13 + 1), j);
    if ( (*(_BYTE *)(v9 + 32) & 1) != 0 )
      v18[v18[1]++ + 2] = v8;
    v19 = *(_DWORD *)(v9 - 8);
    v56 = 0LL;
    v20 = (int *)*((_QWORD *)v13 + 2);
    v55 = 0LL;
    LODWORD(v55) = v19;
    if ( v20 )
      v21 = *v20;
    else
      v21 = 0;
    for ( k = 0; k < v21; ++k )
    {
      v23 = (const struct _TargetInfo *)g_pfn_DSA_GetItemPtr(*((HDSA *)v13 + 2), k);
      if ( !(unsigned int)TargetInfoCompareID(0LL, v23, v19) )
      {
        if ( k >= 0 )
          goto LABEL_48;
        break;
      }
    }
    v24 = *(_DWORD *)(v9 + 24) == 0;
    HIDWORD(v56) = *(_DWORD *)v9;
    v25 = !v24;
    v26 = (*(_BYTE *)(v9 + 28) & 2) != 0;
    LOBYTE(v56) = !v24;
    v24 = (*(_BYTE *)(v9 + 32) & 1) == 0;
    BYTE1(v56) = v26;
    if ( v24 || v25 )
    {
      v6 = a3;
    }
    else
    {
      v6 = a3;
      if ( a3 > 0 )
      {
        v27 = v54;
        v28 = (unsigned int)a3;
        v29 = (_DWORD *)(v54 + 60);
        v30 = (_QWORD *)(v54 + 20);
        do
        {
          if ( *v30 == *(_QWORD *)(v27 + 72LL * v8 + 20) && *(v29 - 8) == *(_DWORD *)(v9 - 8) )
            *v29 = 1;
          v30 += 9;
          v29 += 18;
          --v28;
        }
        while ( v28 );
      }
      LOBYTE(v56) = 1;
    }
    k = DSA_InsertItem(*((HDSA *)v13 + 2), 0x7FFFFFFF, &v55);
    if ( k == -1 )
    {
      v7 = -2147024882;
      goto LABEL_60;
    }
    v7 = 0;
    if ( *(_DWORD *)(v9 + 24) )
      ++*((_DWORD *)v13 + 6);
LABEL_48:
    v31 = g_pfn_DSA_GetItemPtr(*((HDSA *)v13 + 2), k);
    if ( !v31[8] && (*(_BYTE *)(v9 + 32) & 1) != 0 )
    {
      v31[8] = 1;
      *((_DWORD *)v31 + 3) = v8;
    }
    if ( *((_DWORD *)v31 + 5) == 0x80000000 || *((_DWORD *)v31 + 5) == 11 || *((_DWORD *)v31 + 5) == 13 )
      *((_BYTE *)v13 + 28) = 1;
    v5 = a4;
    v6 = a3;
    if ( (*(_BYTE *)(v9 + 32) & 8) != 0 )
      v31[18] = 1;
LABEL_61:
    ++v8;
    v9 += 72LL;
    if ( v7 < 0 )
      return (unsigned int)v7;
  }
  for ( m = 0; ; ++m )
  {
    v34 = *v5;
    v35 = *v5 ? *(_DWORD *)v34 : 0;
    if ( m >= v35 )
      break;
    v36 = g_pfn_DSA_GetItemPtr(v34, m);
    if ( v36 )
    {
      v37 = (struct _DSA *)*((_QWORD *)v36 + 2);
      if ( v37 )
        g_pfn_DSA_Sort(v37, (PFNDACOMPARE)TargetInfoSort, 0LL);
    }
  }
  if ( v34 )
    g_pfn_DSA_Sort(v34, (PFNDACOMPARE)AdapterInfoSort, 0LL);
  v38 = 0;
  for ( n = 0; ; ++n )
  {
    v40 = *v5;
    v41 = *v5 ? *(_DWORD *)v40 : 0;
    if ( n >= v41 )
      break;
    v42 = g_pfn_DSA_GetItemPtr(v40, n);
    if ( v42 )
    {
      for ( ii = 0; ; ++ii )
      {
        v44 = (struct _DSA *)*((_QWORD *)v42 + 2);
        if ( v44 )
        {
          v45 = *(_DWORD *)v44;
        }
        else
        {
          v45 = 0;
          v44 = 0LL;
        }
        if ( ii >= v45 )
          break;
        v46 = g_pfn_DSA_GetItemPtr(v44, ii);
        v47 = v46;
        if ( v46 )
        {
          if ( *((_BYTE *)v46 + 16) )
          {
            v48 = v38++;
            v47[1] = v48;
          }
          else
          {
            v46[1] = -1;
          }
        }
      }
    }
    v5 = a4;
  }
  return (unsigned int)v7;
}
