/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18011E258
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18011ED7C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18058E09C (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x1800906A4 (DSA_DeleteAllItems.c)
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x18011E65C (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 *     ?Search@?$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z @ 0x18011E6C0 (-Search@-$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z.c)
 *     DSA_Sort @ 0x18011E730 (DSA_Sort.c)
 *     ?Search@?$CDSA_Base@U_SourceInfo@@@@QEBAHPEBU_SourceInfo@@HP6AH00_J@Z1I@Z @ 0x180221A70 (-Search@-$CDSA_Base@U_SourceInfo@@@@QEBAHPEBU_SourceInfo@@HP6AH00_J@Z1I@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall _BuildDisplayIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        HDSA *a4,
        int a5,
        int a6,
        char a7,
        _DWORD *a8,
        _DWORD *a9)
{
  int v9; // ebx
  int v12; // esi
  struct _DSA *v13; // rcx
  int v14; // eax
  struct _DSA **ItemPtr; // rax
  struct _DSA **v16; // rdi
  struct _DSA *v17; // rcx
  struct _DSA *v18; // rcx
  int v19; // r14d
  __int64 v20; // rdi
  int inserted; // eax
  char *v22; // r15
  HDSA *v23; // rsi
  int v24; // edx
  int v25; // r8d
  int v26; // r9d
  int v27; // eax
  _DWORD *v28; // rax
  int v29; // edx
  int v30; // r8d
  int v31; // r9d
  HDSA *v32; // rsi
  __int64 v33; // rax
  int v34; // eax
  bool v35; // zf
  bool v36; // cl
  bool v37; // al
  __int64 v38; // r8
  _DWORD *v39; // rcx
  _QWORD *v40; // rdx
  _BYTE *v41; // rax
  int v43; // r15d
  int v44; // r14d
  int i; // esi
  struct _DSA *v46; // rcx
  int v47; // eax
  struct _DSA **v48; // rax
  struct _DSA **v49; // rdi
  struct _DSA *v50; // rcx
  int *v51; // rax
  int v52; // ecx
  struct _DSA *v53; // rax
  int v54; // r14d
  int j; // edi
  struct _DSA *v56; // rcx
  int v57; // eax
  PVOID v58; // r15
  int k; // esi
  struct _DSA *v60; // rcx
  int v61; // eax
  _DWORD *v62; // rax
  _DWORD *v63; // rcx
  int v64; // eax
  __int64 pitem; // [rsp+38h] [rbp-A1h] BYREF
  __int128 v67; // [rsp+40h] [rbp-99h]
  __int64 v68; // [rsp+50h] [rbp-89h]
  _DWORD *v69; // [rsp+58h] [rbp-81h]
  _DWORD *v70; // [rsp+60h] [rbp-79h]
  __int128 v71; // [rsp+68h] [rbp-71h] BYREF
  __int64 v72; // [rsp+78h] [rbp-61h]
  _DWORD v73[20]; // [rsp+80h] [rbp-59h] BYREF

  v9 = 0;
  v69 = a8;
  v12 = 0;
  v70 = a9;
  while ( 1 )
  {
    v13 = *a4;
    v14 = *a4 ? *(_DWORD *)v13 : 0;
    if ( v12 >= v14 )
      break;
    ItemPtr = (struct _DSA **)DSA_GetItemPtr(v13, v12);
    v16 = ItemPtr;
    if ( ItemPtr )
    {
      v17 = ItemPtr[1];
      if ( v17 )
        DSA_DeleteAllItems(v17);
      v18 = v16[2];
      if ( v18 )
        DSA_DeleteAllItems(v18);
      *((_DWORD *)v16 + 6) = 0;
      *((_BYTE *)v16 + 28) = 0;
    }
    ++v12;
  }
  v19 = 0;
  v20 = a1 + 36;
  while ( v19 < a3 )
  {
    v68 = 0LL;
    pitem = *(_QWORD *)(v20 - 36);
    v67 = 0LL;
    inserted = CDSA_Base<_AdapterInfo>::Search(a4, &pitem);
    if ( inserted < 0 )
    {
      *(_QWORD *)&v67 = DSA_Create(72, 2);
      if ( !(_QWORD)v67 )
        goto LABEL_51;
      *((_QWORD *)&v67 + 1) = DSA_Create(24, 4);
      if ( !*((_QWORD *)&v67 + 1) )
        goto LABEL_51;
      inserted = DSA_InsertItem(*a4, 0x7FFFFFFF, &pitem);
      if ( inserted == -1 )
        goto LABEL_51;
      v9 = 0;
      v67 = 0LL;
    }
    v22 = (char *)DSA_GetItemPtr(*a4, inserted);
    memset_0(v73, 0, 0x48uLL);
    v23 = (HDSA *)(v22 + 8);
    v73[0] = *(_DWORD *)(v20 - 28);
    v27 = CDSA_Base<_SourceInfo>::Search((int)v22 + 8, v24, v25, v26, v73[0]);
    if ( v27 < 0 )
    {
      v27 = DSA_InsertItem(*v23, 0x7FFFFFFF, v73);
      if ( v27 != -1 )
      {
        v9 = 0;
LABEL_25:
        v28 = DSA_GetItemPtr(*v23, v27);
        if ( (*(_BYTE *)(v20 + 32) & 1) != 0 )
          v28[v28[1]++ + 2] = v19;
        v32 = (HDSA *)(v22 + 16);
        v72 = 0LL;
        v33 = *(unsigned int *)(v20 - 8);
        v71 = 0LL;
        LODWORD(v71) = v33;
        v34 = CDSA_Base<_TargetInfo>::Search((int)v22 + 16, v29, v30, v31, v33);
        if ( v34 >= 0 )
          goto LABEL_40;
        v35 = *(_DWORD *)(v20 + 24) == 0;
        HIDWORD(v72) = *(_DWORD *)v20;
        v36 = !v35;
        v37 = (*(_BYTE *)(v20 + 28) & 2) != 0;
        LOBYTE(v72) = !v35;
        v35 = (*(_BYTE *)(v20 + 32) & 1) == 0;
        BYTE1(v72) = v37;
        if ( !v35 && !v36 )
        {
          v38 = (unsigned int)a3;
          if ( a3 > 0 )
          {
            v39 = (_DWORD *)(a1 + 60);
            v40 = (_QWORD *)(a1 + 20);
            do
            {
              if ( *v40 == *(_QWORD *)(a1 + 72LL * v19 + 20) && *(v39 - 8) == *(_DWORD *)(v20 - 8) )
                *v39 = 1;
              v40 += 9;
              v39 += 18;
              --v38;
            }
            while ( v38 );
          }
          LOBYTE(v72) = 1;
        }
        v34 = DSA_InsertItem(*v32, 0x7FFFFFFF, &v71);
        if ( v34 != -1 )
        {
          v9 = 0;
          if ( *(_DWORD *)(v20 + 24) )
            ++*((_DWORD *)v22 + 6);
LABEL_40:
          v41 = DSA_GetItemPtr(*v32, v34);
          if ( !v41[8] && (*(_BYTE *)(v20 + 32) & 1) != 0 )
          {
            v41[8] = 1;
            *((_DWORD *)v41 + 3) = v19;
          }
          if ( *((_DWORD *)v41 + 5) == 0x80000000 || *((_DWORD *)v41 + 5) == 11 || *((_DWORD *)v41 + 5) == 13 )
            v22[28] = 1;
          if ( (*(_BYTE *)(v20 + 32) & 8) != 0 )
            v41[18] = 1;
          goto LABEL_49;
        }
LABEL_51:
        v9 = -2147024882;
        goto LABEL_49;
      }
      v9 = -2147024882;
    }
    if ( v9 >= 0 )
      goto LABEL_25;
LABEL_49:
    ++v19;
    v20 += 72LL;
    if ( v9 < 0 )
      return (unsigned int)v9;
  }
  v43 = 0;
  v44 = 0;
  for ( i = 0; ; ++i )
  {
    v46 = *a4;
    v47 = *a4 ? *(_DWORD *)v46 : 0;
    if ( i >= v47 )
      break;
    v48 = (struct _DSA **)DSA_GetItemPtr(v46, i);
    v49 = v48;
    if ( v48 )
    {
      if ( a7 )
      {
        v50 = v48[2];
        if ( v50 )
          DSA_Sort(v50, TargetInfoSort, 0LL);
      }
      v51 = (int *)v49[1];
      if ( v51 )
        v52 = *v51;
      else
        v52 = 0;
      v53 = v49[2];
      v43 += v52;
      if ( v53 )
        LODWORD(v53) = *(_DWORD *)v53;
      v44 += (int)v53;
    }
  }
  if ( v69 )
    *v69 = v43;
  if ( v70 )
    *v70 = v44;
  if ( a7 )
  {
    if ( *a4 )
      DSA_Sort(*a4, AdapterInfoSort, 0LL);
    v54 = 0;
    for ( j = 0; ; ++j )
    {
      v56 = *a4;
      v57 = *a4 ? *(_DWORD *)v56 : 0;
      if ( j >= v57 )
        break;
      v58 = DSA_GetItemPtr(v56, j);
      if ( v58 )
      {
        for ( k = 0; ; ++k )
        {
          v60 = (struct _DSA *)*((_QWORD *)v58 + 2);
          if ( v60 )
          {
            v61 = *(_DWORD *)v60;
          }
          else
          {
            v61 = 0;
            v60 = 0LL;
          }
          if ( k >= v61 )
            break;
          v62 = DSA_GetItemPtr(v60, k);
          v63 = v62;
          if ( v62 )
          {
            if ( *((_BYTE *)v62 + 16) )
            {
              v64 = v54++;
              v63[1] = v64;
            }
            else
            {
              v62[1] = -1;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v9;
}
