/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18027766C
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x1800D3704 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x180277410 (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x180277440 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?IsInternalVideoOutput@@YA_NW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x180277558 (-IsInternalVideoOutput@@YA_NW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x1802775DC (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 *     ?TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z @ 0x180277600 (-TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z.c)
 *     DSA_Create @ 0x18028D1A0 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x18028D3E0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18028D410 (DSA_InsertItem.c)
 *     DSA_Sort @ 0x18028D560 (DSA_Sort.c)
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
  PVOID v31; // rax
  __int64 v32; // rdx
  int m; // edi
  struct _DSA *v35; // rcx
  int v36; // eax
  PVOID v37; // rax
  struct _DSA *v38; // rcx
  int v39; // r14d
  int n; // edi
  struct _DSA *v41; // rcx
  int v42; // eax
  PVOID v43; // r15
  int ii; // esi
  struct _DSA *v45; // rcx
  int v46; // eax
  _DWORD *v47; // rax
  _DWORD *v48; // rcx
  int v49; // eax
  struct _LUID pitem; // [rsp+30h] [rbp-99h] BYREF
  __int128 v53; // [rsp+38h] [rbp-91h]
  __int64 v54; // [rsp+48h] [rbp-81h]
  __int64 v55; // [rsp+50h] [rbp-79h]
  __int128 v56; // [rsp+58h] [rbp-71h] BYREF
  __int64 v57; // [rsp+68h] [rbp-61h]
  _DWORD v58[20]; // [rsp+70h] [rbp-59h] BYREF

  v55 = a1;
  v5 = a4;
  v6 = a3;
  v7 = 0;
  ClearAdapterInfo(a4, 0);
  v8 = 0;
  v9 = a1 + 36;
  while ( v8 < v6 )
  {
    v10 = *v5;
    v54 = 0LL;
    pitem = *(struct _LUID *)(v9 - 36);
    v53 = 0LL;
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
    *(_QWORD *)&v53 = g_pfn_DSA_Create(72, 2);
    if ( !(_QWORD)v53
      || (*((_QWORD *)&v53 + 1) = g_pfn_DSA_Create(24, 4)) == 0LL
      || (i = DSA_InsertItem(*v5, 0x7FFFFFFF, &pitem), i == -1) )
    {
      v7 = -2147024882;
      goto LABEL_59;
    }
    v7 = 0;
    v53 = 0LL;
LABEL_14:
    v13 = g_pfn_DSA_GetItemPtr(*v5, i);
    memset_0(v58, 0, 0x48uLL);
    v58[0] = *(_DWORD *)(v9 - 28);
    v14 = v58[0];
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
    j = DSA_InsertItem(*((HDSA *)v13 + 1), 0x7FFFFFFF, v58);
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
LABEL_58:
      v5 = a4;
      goto LABEL_59;
    }
LABEL_25:
    v18 = g_pfn_DSA_GetItemPtr(*((HDSA *)v13 + 1), j);
    if ( (*(_BYTE *)(v9 + 32) & 1) != 0 )
      v18[v18[1]++ + 2] = v8;
    v19 = *(_DWORD *)(v9 - 8);
    v57 = 0LL;
    v20 = (int *)*((_QWORD *)v13 + 2);
    v56 = 0LL;
    LODWORD(v56) = v19;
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
    HIDWORD(v57) = *(_DWORD *)v9;
    v25 = !v24;
    v26 = (*(_BYTE *)(v9 + 28) & 2) != 0;
    LOBYTE(v57) = !v24;
    v24 = (*(_BYTE *)(v9 + 32) & 1) == 0;
    BYTE1(v57) = v26;
    if ( v24 || v25 )
    {
      v6 = a3;
    }
    else
    {
      v6 = a3;
      if ( a3 > 0 )
      {
        v27 = v55;
        v28 = (unsigned int)a3;
        v29 = (_DWORD *)(v55 + 60);
        v30 = (_QWORD *)(v55 + 20);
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
      LOBYTE(v57) = 1;
    }
    k = DSA_InsertItem(*((HDSA *)v13 + 2), 0x7FFFFFFF, &v56);
    if ( k == -1 )
    {
      v7 = -2147024882;
      goto LABEL_58;
    }
    v7 = 0;
    if ( *(_DWORD *)(v9 + 24) )
      ++*((_DWORD *)v13 + 6);
LABEL_48:
    v31 = g_pfn_DSA_GetItemPtr(*((HDSA *)v13 + 2), k);
    if ( !*((_BYTE *)v31 + 8) && (*(_BYTE *)(v9 + 32) & 1) != 0 )
    {
      *((_BYTE *)v31 + 8) = 1;
      *((_DWORD *)v31 + 3) = v8;
    }
    if ( IsInternalVideoOutput(*((enum DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY *)v31 + 5)) )
      *((_BYTE *)v13 + 28) = 1;
    v5 = a4;
    v6 = a3;
    if ( (*(_BYTE *)(v9 + 32) & 8) != 0 )
      *(_BYTE *)(v32 + 18) = 1;
LABEL_59:
    ++v8;
    v9 += 72LL;
    if ( v7 < 0 )
      return (unsigned int)v7;
  }
  for ( m = 0; ; ++m )
  {
    v35 = *v5;
    v36 = *v5 ? *(_DWORD *)v35 : 0;
    if ( m >= v36 )
      break;
    v37 = g_pfn_DSA_GetItemPtr(v35, m);
    if ( v37 )
    {
      v38 = (struct _DSA *)*((_QWORD *)v37 + 2);
      if ( v38 )
        g_pfn_DSA_Sort(v38, (PFNDACOMPARE)TargetInfoSort, 0LL);
    }
  }
  if ( v35 )
    g_pfn_DSA_Sort(v35, (PFNDACOMPARE)AdapterInfoSort, 0LL);
  v39 = 0;
  for ( n = 0; ; ++n )
  {
    v41 = *v5;
    v42 = *v5 ? *(_DWORD *)v41 : 0;
    if ( n >= v42 )
      break;
    v43 = g_pfn_DSA_GetItemPtr(v41, n);
    if ( v43 )
    {
      for ( ii = 0; ; ++ii )
      {
        v45 = (struct _DSA *)*((_QWORD *)v43 + 2);
        if ( v45 )
        {
          v46 = *(_DWORD *)v45;
        }
        else
        {
          v46 = 0;
          v45 = 0LL;
        }
        if ( ii >= v46 )
          break;
        v47 = g_pfn_DSA_GetItemPtr(v45, ii);
        v48 = v47;
        if ( v47 )
        {
          if ( *((_BYTE *)v47 + 16) )
          {
            v49 = v39++;
            v48[1] = v49;
          }
          else
          {
            v47[1] = -1;
          }
        }
      }
    }
    v5 = a4;
  }
  return (unsigned int)v7;
}
