/*
 * XREFs of ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z
 * Callers:
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z
 * Callees:
 *     ?Search@?$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z
 *     ?Search@?$CDSA_Base@U_SourceInfo@@@@QEBAHPEBU_SourceInfo@@HP6AH00_J@Z1I@Z
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_DeleteAllItems
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     DSA_Sort
 *     memset_0
 */

__int64 __fastcall _BuildDisplayIndex(
        struct DISPLAYCONFIG_PATH_INFO *a1,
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
  HDSA v13; // rcx
  int v14; // eax
  struct _DSA **ItemPtr; // rax
  struct _DSA **v16; // rdi
  struct _DSA *v17; // rcx
  struct _DSA *v18; // rcx
  int v19; // r14d
  DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY *p_outputTechnology; // rdi
  int inserted; // eax
  HDSA *v22; // r15
  HDSA *v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // eax
  _DWORD *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  HDSA *v32; // rsi
  __int64 v33; // rax
  int v34; // eax
  bool v35; // zf
  bool v36; // cl
  bool v37; // al
  __int64 v38; // r8
  BOOL *p_targetAvailable; // rcx
  DISPLAYCONFIG_PATH_TARGET_INFO *p_targetInfo; // rdx
  _BYTE *v41; // rax
  int v43; // r15d
  int v44; // r14d
  int i; // esi
  HDSA v46; // rcx
  int v47; // eax
  struct _DSA **v48; // rax
  struct _DSA **v49; // rdi
  struct _DSA *v50; // rcx
  int *v51; // rax
  int v52; // ecx
  struct _DSA *v53; // rax
  int v54; // r14d
  int j; // edi
  HDSA v56; // rcx
  int v57; // eax
  PVOID v58; // r15
  int k; // esi
  struct _DSA *v60; // rcx
  int v61; // eax
  _DWORD *v62; // rax
  _DWORD *v63; // rcx
  int v64; // eax
  struct _LUID pitem; // [rsp+38h] [rbp-A1h] BYREF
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
    {
      break;
    }
    ItemPtr = (struct _DSA **)DSA_GetItemPtr(v13, v12);
    v16 = ItemPtr;
    if ( ItemPtr )
    {
      v17 = ItemPtr[1];
      if ( v17 )
      {
        DSA_DeleteAllItems(v17);
      }
      v18 = v16[2];
      if ( v18 )
      {
        DSA_DeleteAllItems(v18);
      }
      *((_DWORD *)v16 + 6) = 0;
      *((_BYTE *)v16 + 28) = 0;
    }
    ++v12;
  }
  v19 = 0;
  p_outputTechnology = &a1->targetInfo.outputTechnology;
  while ( v19 < a3 )
  {
    v68 = 0LL;
    pitem = *(struct _LUID *)(p_outputTechnology - 9);
    v67 = 0LL;
    inserted = CDSA_Base<_AdapterInfo>::Search(a4, &pitem);
    if ( inserted < 0 )
    {
      *(_QWORD *)&v67 = DSA_Create(72, 2);
      if ( !(_QWORD)v67 )
      {
        goto LABEL_51;
      }
      *((_QWORD *)&v67 + 1) = DSA_Create(24, 4);
      if ( !*((_QWORD *)&v67 + 1) )
      {
        goto LABEL_51;
      }
      inserted = DSA_InsertItem(*a4, 0x7FFFFFFF, &pitem);
      if ( inserted == -1 )
      {
        goto LABEL_51;
      }
      v9 = 0;
      v67 = 0LL;
    }
    v22 = (HDSA *)DSA_GetItemPtr(*a4, inserted);
    memset_0(v73, 0, 0x48uLL);
    v23 = v22 + 1;
    v73[0] = *(p_outputTechnology - 7);
    v27 = CDSA_Base<_SourceInfo>::Search(v22 + 1, v24, v25, v26, v73[0]);
    if ( v27 < 0 )
    {
      v27 = DSA_InsertItem(*v23, 0x7FFFFFFF, v73);
      if ( v27 != -1 )
      {
        v9 = 0;
LABEL_25:
        v28 = DSA_GetItemPtr(*v23, v27);
        if ( (p_outputTechnology[8] & 1) != 0 )
        {
          v28[v28[1]++ + 2] = v19;
        }
        v32 = v22 + 2;
        v72 = 0LL;
        v33 = *((unsigned int *)p_outputTechnology - 2);
        v71 = 0LL;
        LODWORD(v71) = v33;
        v34 = CDSA_Base<_TargetInfo>::Search(v22 + 2, v29, v30, v31, v33);
        if ( v34 >= 0 )
        {
          goto LABEL_40;
        }
        v35 = *((_DWORD *)p_outputTechnology + 6) == 0;
        SHIDWORD(v72) = *p_outputTechnology;
        v36 = !v35;
        v37 = (p_outputTechnology[7] & 2) != 0;
        LOBYTE(v72) = !v35;
        v35 = (p_outputTechnology[8] & 1) == 0;
        BYTE1(v72) = v37;
        if ( !v35 && !v36 )
        {
          v38 = (unsigned int)a3;
          if ( a3 > 0 )
          {
            p_targetAvailable = &a1->targetInfo.targetAvailable;
            p_targetInfo = &a1->targetInfo;
            do
            {
              if ( *(_QWORD *)&p_targetInfo->adapterId == *(_QWORD *)&a1[v19].targetInfo.adapterId
                && *(p_targetAvailable - 8) == *((_DWORD *)p_outputTechnology - 2) )
              {
                *p_targetAvailable = 1;
              }
              p_targetInfo = (DISPLAYCONFIG_PATH_TARGET_INFO *)((char *)p_targetInfo + 72);
              p_targetAvailable += 18;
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
          if ( *((_DWORD *)p_outputTechnology + 6) )
          {
            ++*((_DWORD *)v22 + 6);
          }
LABEL_40:
          v41 = DSA_GetItemPtr(*v32, v34);
          if ( !v41[8] && (p_outputTechnology[8] & 1) != 0 )
          {
            v41[8] = 1;
            *((_DWORD *)v41 + 3) = v19;
          }
          if ( *((_DWORD *)v41 + 5) == 0x80000000 || *((_DWORD *)v41 + 5) == 11 || *((_DWORD *)v41 + 5) == 13 )
          {
            *((_BYTE *)v22 + 28) = 1;
          }
          if ( (p_outputTechnology[8] & 8) != 0 )
          {
            v41[18] = 1;
          }
          goto LABEL_49;
        }
LABEL_51:
        v9 = -2147024882;
        goto LABEL_49;
      }
      v9 = -2147024882;
    }
    if ( v9 >= 0 )
    {
      goto LABEL_25;
    }
LABEL_49:
    ++v19;
    p_outputTechnology += 18;
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
  }
  v43 = 0;
  v44 = 0;
  for ( i = 0; ; ++i )
  {
    v46 = *a4;
    v47 = *a4 ? *(_DWORD *)v46 : 0;
    if ( i >= v47 )
    {
      break;
    }
    v48 = (struct _DSA **)DSA_GetItemPtr(v46, i);
    v49 = v48;
    if ( v48 )
    {
      if ( a7 )
      {
        v50 = v48[2];
        if ( v50 )
        {
          DSA_Sort(v50, (PFNDACOMPARE)TargetInfoSort, 0LL);
        }
      }
      v51 = (int *)v49[1];
      if ( v51 )
      {
        v52 = *v51;
      }
      else
      {
        v52 = 0;
      }
      v53 = v49[2];
      v43 += v52;
      if ( v53 )
      {
        LODWORD(v53) = *(_DWORD *)v53;
      }
      v44 += (int)v53;
    }
  }
  if ( v69 )
  {
    *v69 = v43;
  }
  if ( v70 )
  {
    *v70 = v44;
  }
  if ( a7 )
  {
    if ( *a4 )
    {
      DSA_Sort(*a4, (PFNDACOMPARE)AdapterInfoSort, 0LL);
    }
    v54 = 0;
    for ( j = 0; ; ++j )
    {
      v56 = *a4;
      v57 = *a4 ? *(_DWORD *)v56 : 0;
      if ( j >= v57 )
      {
        break;
      }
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
          {
            break;
          }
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
