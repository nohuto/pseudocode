/*
 * XREFs of CmEnumerateValueKeyFromMergedView
 * Callers:
 *     CmQueryKey
 *     NtEnumerateValueKey
 * Callees:
 *     CmpFindNameInListWithStatus
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockRegistry
 *     CmpLockTwoKcbsShared
 *     CmpQueryKeyValueData
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmEnumerateValueKeyFromMergedView(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned int a4,
        int a5,
        _DWORD *Size,
        unsigned int a7,
        unsigned int *a8,
        unsigned int *a9)
{
  char *v12; // rsi
  int KeyValueData; // ebx
  unsigned __int64 v14; // r12
  char *v16; // r13
  unsigned __int64 v17; // r15
  ULONG_PTR v18; // rcx
  ULONG_PTR v19; // rdx
  unsigned __int64 v20; // rax
  __int64 *v21; // rsi
  unsigned __int64 v22; // r15
  unsigned int v23; // r13d
  __int64 i; // r14
  __int64 v25; // rax
  ULONG_PTR v26; // r13
  ULONG_PTR v27; // rdx
  unsigned __int64 CellPaged; // rax
  __int64 v29; // r12
  __int16 v30; // r9
  int NameInListWithStatus; // eax
  __int64 v32; // rcx
  __int64 v33; // rcx
  ULONG_PTR v34; // rcx
  ULONG_PTR v35; // rdx
  unsigned __int64 v36; // rax
  char v37; // al
  char *v38; // rcx
  ULONG_PTR v39; // rdx
  ULONG_PTR v40; // rcx
  unsigned __int64 CellFlat; // rax
  char *v42; // rcx
  unsigned int v43; // ecx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  ULONG_PTR v48; // rcx
  ULONG_PTR v49; // rdx
  unsigned __int64 v50; // rax
  __int64 v51; // rbx
  ULONG_PTR v52; // rdx
  unsigned __int64 v53; // rax
  __int64 v54; // [rsp+48h] [rbp-89h] BYREF
  unsigned __int64 v55; // [rsp+50h] [rbp-81h]
  unsigned int v56[2]; // [rsp+58h] [rbp-79h] BYREF
  char *v57; // [rsp+60h] [rbp-71h] BYREF
  int v58; // [rsp+68h] [rbp-69h]
  int v59[2]; // [rsp+70h] [rbp-61h]
  unsigned int v60[2]; // [rsp+78h] [rbp-59h] BYREF
  unsigned int v61[2]; // [rsp+80h] [rbp-51h] BYREF
  unsigned int v62[2]; // [rsp+88h] [rbp-49h] BYREF
  int v63; // [rsp+90h] [rbp-41h] BYREF
  unsigned int v64; // [rsp+94h] [rbp-3Dh]
  unsigned int *v65; // [rsp+98h] [rbp-39h]
  unsigned int *v66; // [rsp+A0h] [rbp-31h]
  unsigned __int64 v67; // [rsp+A8h] [rbp-29h]
  unsigned __int64 v68; // [rsp+B0h] [rbp-21h]
  __int64 v69; // [rsp+B8h] [rbp-19h]
  __int128 v70; // [rsp+C0h] [rbp-11h] BYREF
  unsigned int v71; // [rsp+118h] [rbp+47h]

  v57 = 0LL;
  v67 = 0LL;
  v61[0] = -1;
  v61[1] = 0;
  v68 = 0LL;
  v12 = 0LL;
  v62[0] = -1;
  KeyValueData = 0;
  v62[1] = 0;
  v14 = 0LL;
  v66 = 0LL;
  v65 = 0LL;
  v58 = 0;
  v71 = 0;
  v55 = 0LL;
  v56[0] = -1;
  v56[1] = 0;
  v60[0] = -1;
  v60[1] = 0;
  v54 = 0xFFFFFFFFLL;
  v63 = 0;
  v70 = 0LL;
  if ( !a3 )
  {
    CmpLockRegistry();
  }
  if ( !*(_QWORD *)(a1 + 56) && !*(_QWORD *)(a1 + 64) )
  {
LABEL_9:
    v16 = *(char **)(a1 + 8);
    v17 = *(_QWORD *)(a2 + 8);
    v57 = v16;
    *(_QWORD *)v59 = v17;
    if ( !a3 )
    {
      CmpLockTwoKcbsShared((__int64)v16, v17);
    }
    if ( CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)a1, (__int64)v12) )
    {
      v37 = *(_BYTE *)(a1 + 48);
    }
    else
    {
      if ( !CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)a2, (__int64)v12) )
      {
        if ( v12 )
        {
          if ( *((char **)v16 + 36) == v12 )
          {
            v38 = v16 + 280;
            v66 = (unsigned int *)(v16 + 280);
          }
          else
          {
            v38 = 0LL;
          }
          if ( *(char **)(v17 + 288) == v12 )
          {
            v65 = (unsigned int *)(v17 + 280);
          }
          if ( v38 )
          {
LABEL_17:
            if ( !v65 )
            {
              v39 = *(unsigned int *)(v17 + 40);
              i = v17 + 32;
              v40 = *(_QWORD *)(v17 + 32);
              if ( (*(_BYTE *)(v40 + 140) & 1) != 0 )
              {
                CellFlat = HvpGetCellFlat(v40, v39, v62);
              }
              else
              {
                CellFlat = HvpGetCellPaged(v40, v39, (__int64)v62);
              }
              v68 = CellFlat;
              if ( !CellFlat )
              {
                KeyValueData = -1073741670;
                v21 = (__int64 *)(v16 + 32);
LABEL_51:
                if ( v67 )
                {
                  v46 = *v21;
                  if ( (*(_BYTE *)(*v21 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v46, (__int64)v61);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v46, v61);
                  }
                }
                if ( v68 )
                {
                  v47 = *(_QWORD *)i;
                  if ( (*(_BYTE *)(*(_QWORD *)i + 140LL) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v47, (__int64)v62);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v47, v62);
                  }
                }
                goto LABEL_53;
              }
              v65 = (unsigned int *)(CellFlat + 36);
            }
            v21 = (__int64 *)(v16 + 32);
            v22 = 0LL;
            v23 = 0;
            for ( i = *(_QWORD *)v59 + 32LL; ; i = v69 )
            {
              if ( v71 > a4 )
              {
                goto LABEL_48;
              }
              if ( v23 >= *v66 )
              {
                break;
              }
              if ( !v14 )
              {
                v34 = *v21;
                v35 = v66[1];
                v36 = (*(_BYTE *)(*v21 + 140) & 1) != 0
                    ? HvpGetCellFlat(v34, v35, v56)
                    : HvpGetCellPaged(v34, v35, (__int64)v56);
                v55 = v36;
                v14 = v36;
                if ( !v36 )
                {
                  KeyValueData = -1073741670;
                  goto LABEL_50;
                }
              }
              v25 = v23;
              v26 = *v21;
              v27 = *(unsigned int *)(v14 + 4 * v25);
              v64 = *(_DWORD *)(v14 + 4 * v25);
              if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
              {
                CellPaged = HvpGetCellFlat(v26, v27, &v54);
              }
              else
              {
                CellPaged = HvpGetCellPaged(v26, v27, (__int64)&v54);
              }
              v29 = CellPaged;
              if ( !CellPaged )
              {
                goto LABEL_46;
              }
              v30 = *(_WORD *)(CellPaged + 16);
              *((_QWORD *)&v70 + 1) = CellPaged + 20;
              LOWORD(v70) = *(_WORD *)(CellPaged + 2);
              v69 = *(_QWORD *)v59 + 32LL;
              NameInListWithStatus = CmpFindNameInListWithStatus(
                                       *(_QWORD *)(*(_QWORD *)v59 + 32LL),
                                       v65,
                                       (unsigned __int16 *)&v70,
                                       (unsigned __int8)(v30 & 1) << 16,
                                       0LL,
                                       &v63);
              if ( ((int)(NameInListWithStatus + 0x80000000) < 0 || NameInListWithStatus == -1073741772) && v63 == -1 )
              {
                if ( v71 == a4 )
                {
                  v42 = v57;
LABEL_96:
                  KeyValueData = CmpQueryKeyValueData((__int64)v42, v64, v29, a5, Size, a7, a8);
                  if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v26, (__int64)&v54);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v26, (unsigned int *)&v54);
                  }
                  goto LABEL_47;
                }
                ++v71;
              }
              v32 = *v21;
              v23 = ++v58;
              if ( (*(_BYTE *)(v32 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v32, (__int64)&v54);
              }
              else
              {
                HvpReleaseCellPaged(v32, (unsigned int *)&v54);
              }
              v14 = v55;
              if ( v55 )
              {
                v33 = *v21;
                if ( (*(_BYTE *)(*v21 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v33, (__int64)v56);
                }
                else
                {
                  HvpReleaseCellPaged(v33, v56);
                }
                v14 = 0LL;
                v55 = 0LL;
              }
            }
            v43 = *v65 + v71;
            if ( v43 > a4 )
            {
              v48 = *(_QWORD *)i;
              v49 = v65[1];
              if ( (*(_BYTE *)(*(_QWORD *)i + 140LL) & 1) != 0 )
              {
                v50 = HvpGetCellFlat(v48, v49, v60);
              }
              else
              {
                v50 = HvpGetCellPaged(v48, v49, (__int64)v60);
              }
              v22 = v50;
              if ( v50 )
              {
                v51 = a4 - v71;
                v26 = *(_QWORD *)i;
                v52 = *(unsigned int *)(v50 + 4 * v51);
                v64 = *(_DWORD *)(v50 + 4 * v51);
                if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
                {
                  v53 = HvpGetCellFlat(v26, v52, &v54);
                }
                else
                {
                  v53 = HvpGetCellPaged(v26, v52, (__int64)&v54);
                }
                v29 = v53;
                if ( v53 )
                {
                  v42 = *(char **)v59;
                  goto LABEL_96;
                }
LABEL_46:
                KeyValueData = -1073741670;
LABEL_47:
                v14 = v55;
                goto LABEL_48;
              }
              KeyValueData = -1073741670;
            }
            else
            {
              KeyValueData = -2147483622;
              if ( a9 )
              {
                *a9 = v43;
              }
            }
LABEL_48:
            if ( v14 )
            {
              v44 = *v21;
              if ( (*(_BYTE *)(*v21 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v44, (__int64)v56);
              }
              else
              {
                HvpReleaseCellPaged(v44, v56);
              }
            }
            if ( v22 )
            {
              v45 = *(_QWORD *)i;
              if ( (*(_BYTE *)(*(_QWORD *)i + 140LL) & 1) != 0 )
              {
                HvpReleaseCellFlat(v45, (__int64)v60);
              }
              else
              {
                HvpReleaseCellPaged(v45, v60);
              }
            }
LABEL_50:
            v17 = *(_QWORD *)v59;
            v16 = v57;
            goto LABEL_51;
          }
        }
        v18 = *((_QWORD *)v16 + 4);
        v19 = *((unsigned int *)v16 + 10);
        if ( (*(_BYTE *)(v18 + 140) & 1) != 0 )
        {
          v20 = HvpGetCellFlat(v18, v19, v61);
        }
        else
        {
          v20 = HvpGetCellPaged(v18, v19, (__int64)v61);
        }
        v67 = v20;
        if ( v20 )
        {
          v66 = (unsigned int *)(v20 + 36);
          goto LABEL_17;
        }
        KeyValueData = -1073741670;
LABEL_53:
        if ( a3 )
        {
          return (unsigned int)KeyValueData;
        }
        CmpUnlockTwoKcbs((ULONG_PTR)v16, v17);
        goto LABEL_6;
      }
      v37 = *(_BYTE *)(a2 + 48);
    }
    KeyValueData = (v37 & 1) != 0 ? -1073740763 : -1073741444;
    goto LABEL_53;
  }
  KeyValueData = CmpTransSearchAddTransFromKeyBody(a1, &v57);
  if ( KeyValueData >= 0 )
  {
    v12 = v57;
    goto LABEL_9;
  }
  if ( !a3 )
  {
LABEL_6:
    CmpUnlockRegistry();
  }
  return (unsigned int)KeyValueData;
}
