/*
 * XREFs of CmpPreserveSystemHiveData
 * Callers:
 *     CmReplaceKey
 * Callees:
 *     _strnicmp
 *     _wcsnicmp
 *     CmpCopySyncTree
 *     CmpFindSubKeyByNumber
 *     CmpFindValueByName
 *     CmpGetValueData
 *     CmpSetValueKeyExisting
 *     CmpWalkPath
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpPreserveSystemHiveData(ULONG_PTR BugCheckParameter3, ULONG_PTR a2)
{
  WCHAR *v4; // r13
  __int64 v5; // rax
  unsigned int v6; // r12d
  __int64 v7; // rax
  unsigned int v8; // r15d
  unsigned __int64 CellFlat; // rax
  bool v10; // zf
  unsigned __int64 v11; // rbx
  _DWORD *CellPaged; // rax
  int i; // r14d
  const WCHAR *v14; // rbx
  ULONG v15; // r13d
  ULONG v16; // eax
  int v17; // eax
  int v18; // ebx
  unsigned int v19; // r15d
  __int64 *v20; // r14
  unsigned int *v21; // rdx
  unsigned int v22; // eax
  unsigned int v23; // r14d
  __int64 v24; // rax
  unsigned int ValueByName; // ebx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rbx
  ULONG_PTR v28; // rdx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // r15
  _WORD *v31; // r14
  unsigned int v32; // ebx
  size_t v33; // rbx
  char v34; // r13
  unsigned int j; // r12d
  unsigned __int64 v36; // rbx
  unsigned int v37; // eax
  _DWORD *v38; // r8
  unsigned __int64 v39; // rax
  __int64 v40; // r15
  unsigned int v41; // eax
  _DWORD *v42; // r8
  __int64 v43; // rax
  unsigned int k; // r13d
  unsigned __int64 v45; // rax
  const char *v46; // rcx
  int v47; // eax
  bool v48; // bl
  unsigned int v49; // r15d
  ULONG v50; // r14d
  const WCHAR *v51; // r12
  unsigned int v52; // eax
  unsigned __int64 v53; // rax
  __int64 v54; // r14
  unsigned int v55; // r14d
  __int64 v56; // rax
  unsigned int *v57; // rdx
  void *v58; // rcx
  unsigned int *v59; // rdx
  size_t Size; // [rsp+28h] [rbp-D8h]
  unsigned int v62[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v63[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v64[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v65[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v66[2]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v67; // [rsp+68h] [rbp-98h]
  unsigned __int64 v68; // [rsp+70h] [rbp-90h]
  PCWSTR v69; // [rsp+80h] [rbp-80h]
  PCWSTR SourceString; // [rsp+88h] [rbp-78h]
  _DWORD v71[2]; // [rsp+90h] [rbp-70h]
  __int64 v72; // [rsp+98h] [rbp-68h]
  _DWORD v73[2]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v74[2]; // [rsp+A8h] [rbp-58h]
  __int64 v75; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v76[2]; // [rsp+B8h] [rbp-48h] BYREF
  void *v77; // [rsp+C0h] [rbp-40h] BYREF
  int v78; // [rsp+C8h] [rbp-38h] BYREF
  size_t v79; // [rsp+CCh] [rbp-34h] BYREF
  _BYTE v80[4]; // [rsp+D4h] [rbp-2Ch] BYREF
  const wchar_t *v81; // [rsp+D8h] [rbp-28h]
  const wchar_t *v82; // [rsp+E0h] [rbp-20h]
  int v83; // [rsp+E8h] [rbp-18h]
  __int64 v84; // [rsp+F0h] [rbp-10h]
  int v85; // [rsp+F8h] [rbp-8h]
  int v86; // [rsp+FCh] [rbp-4h]
  int v87; // [rsp+100h] [rbp+0h]
  __int64 v88; // [rsp+108h] [rbp+8h]
  int v89; // [rsp+110h] [rbp+10h]
  int v90; // [rsp+114h] [rbp+14h]
  __int64 v91; // [rsp+118h] [rbp+18h]
  int v92; // [rsp+120h] [rbp+20h]
  __int64 v93; // [rsp+124h] [rbp+24h]
  char v94; // [rsp+12Ch] [rbp+2Ch]
  UNICODE_STRING DestinationString; // [rsp+130h] [rbp+30h] BYREF
  PCWSTR v96; // [rsp+140h] [rbp+40h]
  ULONG_PTR BugCheckParameter4; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v98; // [rsp+1A8h] [rbp+A8h] BYREF
  int v99; // [rsp+1ACh] [rbp+ACh]
  WCHAR *Pool2; // [rsp+1B0h] [rbp+B0h]
  unsigned int v101; // [rsp+1B8h] [rbp+B8h] BYREF
  int v102; // [rsp+1BCh] [rbp+BCh]

  v96 = L"WPA";
  LODWORD(BugCheckParameter4) = 0;
  v69 = L"Control\\FastCache";
  v102 = 0;
  v101 = -1;
  v81 = L"Control\\ProductOptions";
  v66[0] = -1;
  v82 = L"ProductPolicy";
  v4 = 0LL;
  v5 = *(_QWORD *)(BugCheckParameter3 + 64);
  v66[1] = 0;
  v64[0] = -1;
  v64[1] = 0;
  v6 = *(_DWORD *)(v5 + 36);
  v7 = *(_QWORD *)(a2 + 64);
  v62[0] = -1;
  v62[1] = 0;
  v63[0] = -1;
  v8 = *(_DWORD *)(v7 + 36);
  v63[1] = 0;
  v65[0] = -1;
  v65[1] = 0;
  v98 = -1;
  v99 = 0;
  SourceString = 0LL;
  v71[0] = -1;
  v72 = 0LL;
  v73[0] = -1;
  v73[1] = 0;
  v74[0] = -1;
  v75 = 0LL;
  v76[0] = -1;
  v76[1] = 0;
  v77 = 0LL;
  v78 = -1;
  v79 = 0LL;
  v80[0] = 0;
  v83 = -1;
  v84 = 0LL;
  v85 = -1;
  v86 = 0;
  v87 = -1;
  v88 = 0LL;
  v89 = -1;
  v90 = 0;
  v91 = 0LL;
  v92 = -1;
  v93 = 0LL;
  v94 = 0;
  Pool2 = 0LL;
  v68 = 0LL;
  v67 = 0LL;
  DestinationString = 0LL;
  if ( v6 == -1 || v8 == -1 )
  {
    v18 = -1073741492;
    goto LABEL_19;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, v6, v65);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, v6, (__int64)v65);
  }
  v10 = (*(_BYTE *)(a2 + 140) & 1) == 0;
  v11 = CellFlat;
  v68 = CellFlat;
  if ( v10 )
  {
    CellPaged = (_DWORD *)HvpGetCellPaged(a2, v8, (__int64)v66);
  }
  else
  {
    CellPaged = (_DWORD *)HvpGetCellFlat(a2, v8, v66);
  }
  v67 = CellPaged;
  if ( !v11 || !CellPaged )
  {
    v18 = -1073741670;
    goto LABEL_19;
  }
  for ( i = 0; !i; i = 1 )
  {
    v14 = v96;
    v15 = CmpWalkPath(BugCheckParameter3, v6, v96);
    v16 = CmpWalkPath(a2, v8, v14);
    if ( v15 == -1 || v16 == -1 )
    {
LABEL_17:
      v18 = -1073741492;
LABEL_18:
      v4 = Pool2;
      goto LABEL_19;
    }
    v17 = CmpCopySyncTree(BugCheckParameter3, v15, a2, v16, 2, 1);
    v4 = 0LL;
    v18 = v17;
    if ( v17 < 0 )
    {
      goto LABEL_19;
    }
  }
  v22 = CmpWalkPath(BugCheckParameter3, v6, L"CurrentControlSet");
  v23 = v22;
  if ( v22 == -1 )
  {
    v18 = 0;
    goto LABEL_18;
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    v24 = HvpGetCellFlat(BugCheckParameter3, v22, v63);
  }
  else
  {
    v24 = HvpGetCellPaged(BugCheckParameter3, v22, (__int64)v63);
  }
  if ( !v24 )
  {
LABEL_29:
    v18 = -1073741670;
    goto LABEL_18;
  }
  ValueByName = CmpFindValueByName(BugCheckParameter3, v24, &CmSymbolicLinkValueName.Length);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v63);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v63);
  }
  if ( ValueByName == -1 )
  {
    goto LABEL_66;
  }
  v26 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
      ? HvpGetCellFlat(BugCheckParameter3, ValueByName, &v98)
      : HvpGetCellPaged(BugCheckParameter3, ValueByName, (__int64)&v98);
  v27 = v26;
  if ( !v26 )
  {
    goto LABEL_66;
  }
  if ( *(_DWORD *)(v26 + 12) != 6 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v98);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v98);
    }
    goto LABEL_66;
  }
  v28 = *(unsigned int *)(v26 + 8);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    v29 = HvpGetCellFlat(BugCheckParameter3, v28, v62);
  }
  else
  {
    v29 = HvpGetCellPaged(BugCheckParameter3, v28, (__int64)v62);
  }
  v30 = v29;
  if ( !v29 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v98);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, &v98);
    }
    goto LABEL_29;
  }
  v31 = (_WORD *)(v29 + *(unsigned int *)(v27 + 4) - 2LL);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v98);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, &v98);
  }
  v32 = 0;
  while ( *v31 != 92 && (unsigned __int64)v31 >= v30 )
  {
    ++v32;
    --v31;
  }
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (v32 + 1), 'hPMC');
  v4 = Pool2;
  if ( !Pool2 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v62);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v62);
    }
    v18 = -1073741801;
    goto LABEL_19;
  }
  v33 = v32;
  memmove(Pool2, v31 + 1, v33 * 2);
  v4[v33] = 0;
  v23 = CmpWalkPath(BugCheckParameter3, v6, v4);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v62);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v62);
  }
  if ( v23 != -1 )
  {
LABEL_66:
    v34 = 0;
    for ( j = 0; j < 2; ++j )
    {
      v36 = 22LL * j;
      v37 = CmpWalkPath(BugCheckParameter3, v23, (&v69)[v36 / 2]);
      v71[v36] = v37;
      if ( v37 != -1 )
      {
        if ( *(_QWORD *)&v71[22 * j - 2] )
        {
          v38 = &v73[v36];
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            v39 = HvpGetCellFlat(BugCheckParameter3, v37, v38);
          }
          else
          {
            v39 = HvpGetCellPaged(BugCheckParameter3, v37, (__int64)v38);
          }
          *(_QWORD *)&v73[22 * j - 2] = v39;
          v40 = v39;
          if ( !v39 )
          {
            goto LABEL_29;
          }
          RtlInitUnicodeString(&DestinationString, *(PCWSTR *)&v71[22 * j - 2]);
          v41 = CmpFindValueByName(BugCheckParameter3, v40, &DestinationString.Length);
          v74[22 * j] = v41;
          if ( v41 != -1 )
          {
            v34 = 1;
            v42 = &v76[v36];
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              v43 = HvpGetCellFlat(BugCheckParameter3, v41, v42);
            }
            else
            {
              v43 = HvpGetCellPaged(BugCheckParameter3, v41, (__int64)v42);
            }
            *(_QWORD *)&v76[22 * j - 2] = v43;
            if ( !v43 )
            {
              goto LABEL_29;
            }
            if ( !CmpGetValueData(
                    BugCheckParameter3,
                    (unsigned int)v74[22 * j],
                    v43,
                    (unsigned int *)&v80[88 * j - 4],
                    (__int64)(&v77 + 11 * j),
                    (__int64)&v80[88 * j],
                    &v78 + 22 * j) )
            {
              goto LABEL_17;
            }
          }
        }
        else
        {
          v34 = 1;
        }
      }
    }
    v18 = 0;
    if ( v34 )
    {
      for ( k = 0; k < v67[5]; ++k )
      {
        CmpFindSubKeyByNumber(a2, v67, k, (int *)&BugCheckParameter4);
        if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
        {
          v45 = HvpGetCellFlat(a2, (unsigned int)BugCheckParameter4, &v101);
        }
        else
        {
          v45 = HvpGetCellPaged(a2, BugCheckParameter4, (__int64)&v101);
        }
        if ( !v45 )
        {
          goto LABEL_29;
        }
        if ( *(_WORD *)(v45 + 72) == 13 )
        {
          v46 = (const char *)(v45 + 76);
          if ( (*(_BYTE *)(v45 + 2) & 0x20) != 0 )
          {
            v47 = strnicmp(v46, "ControlSet000", 0xAuLL);
          }
          else
          {
            v47 = wcsnicmp((const wchar_t *)v46, L"ControlSet000", 0xAuLL);
          }
          v48 = v47 == 0;
          if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(a2, (__int64)&v101);
          }
          else
          {
            HvpReleaseCellPaged(a2, &v101);
          }
          v49 = 0;
          if ( v48 )
          {
            while ( v49 < 2 )
            {
              v50 = v71[22 * v49];
              if ( v50 != -1 )
              {
                v51 = *(const WCHAR **)&v71[22 * v49 - 2];
                if ( !v51 || v74[22 * v49] != -1 )
                {
                  v52 = CmpWalkPath(a2, (unsigned int)BugCheckParameter4, (&v69)[11 * v49]);
                  if ( v52 != -1 )
                  {
                    if ( v51 )
                    {
                      if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
                      {
                        v53 = HvpGetCellFlat(a2, v52, &v101);
                      }
                      else
                      {
                        v53 = HvpGetCellPaged(a2, v52, (__int64)&v101);
                      }
                      v54 = v53;
                      if ( !v53 )
                      {
                        goto LABEL_29;
                      }
                      RtlInitUnicodeString(&DestinationString, v51);
                      v55 = CmpFindValueByName(a2, v54, &DestinationString.Length);
                      if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(a2, (__int64)&v101);
                      }
                      else
                      {
                        HvpReleaseCellPaged(a2, &v101);
                      }
                      if ( v55 != -1 )
                      {
                        if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
                        {
                          v56 = HvpGetCellFlat(a2, v55, v64);
                        }
                        else
                        {
                          v56 = HvpGetCellPaged(a2, v55, (__int64)v64);
                        }
                        if ( !v56 )
                        {
                          goto LABEL_29;
                        }
                        LODWORD(Size) = *(_DWORD *)&v80[88 * v49 - 4];
                        v18 = CmpSetValueKeyExisting(
                                a2,
                                v55,
                                v56,
                                *(_DWORD *)(*(_QWORD *)&v76[22 * v49 - 2] + 12),
                                (char *)*(&v77 + 11 * v49),
                                Size,
                                v55 >> 31);
                        if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
                        {
                          HvpReleaseCellFlat(a2, (__int64)v64);
                        }
                        else
                        {
                          HvpReleaseCellPaged(a2, v64);
                        }
                        if ( v18 < 0 )
                        {
                          goto LABEL_18;
                        }
                      }
                    }
                    else
                    {
                      CmpCopySyncTree(BugCheckParameter3, v50, a2, v52, 2, 1);
                    }
                  }
                }
              }
              ++v49;
            }
          }
          v18 = 0;
        }
        else if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(a2, (__int64)&v101);
        }
        else
        {
          HvpReleaseCellPaged(a2, &v101);
        }
      }
    }
    goto LABEL_18;
  }
  v18 = 0;
LABEL_19:
  v19 = 0;
  v20 = &v75;
  do
  {
    if ( *(v20 - 3) )
    {
      v21 = &v73[22 * v19];
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v21);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v21);
      }
    }
    if ( *v20 )
    {
      v57 = &v76[22 * v19];
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v57);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v57);
      }
    }
    v58 = (void *)v20[2];
    if ( v58 )
    {
      if ( *((_BYTE *)v20 + 36) )
      {
        ExFreePoolWithTag(v58, 0);
      }
      else
      {
        v59 = (unsigned int *)(&v78 + 22 * v19);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v59);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v59);
        }
      }
    }
    ++v19;
    v20 += 11;
  }
  while ( v19 < 2 );
  if ( v68 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v65);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v65);
    }
  }
  if ( v67 )
  {
    if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a2, (__int64)v66);
    }
    else
    {
      HvpReleaseCellPaged(a2, v66);
    }
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return (unsigned int)v18;
}
