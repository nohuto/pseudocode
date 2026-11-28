/*
 * XREFs of ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0
 * Callers:
 *     PackageIdFromFullName @ 0x18000AC20 (PackageIdFromFullName.c)
 *     GetSystemMetadataPathForPackage @ 0x18000AC40 (GetSystemMetadataPathForPackage.c)
 *     VerifyPackageFullName @ 0x18000ADE0 (VerifyPackageFullName.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000AE60 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x18000B4D0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180054E90 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180066490 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     GetExtensionProperty2 @ 0x18009A980 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x18009AC40 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x18009AF00 (GetExtensionProperty.c)
 *     AddExtensionProgId @ 0x18009B5B0 (AddExtensionProgId.c)
 *     EnumerateExtensionNames @ 0x18009BE30 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x18009C220 (GetExtensionApplicationUserModelId.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180104480 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     PackageVersionAndArchitectureFromPackageFullName @ 0x180110618 (PackageVersionAndArchitectureFromPackageFullName.c)
 *     RemoveExtensionProgIds @ 0x18011F000 (RemoveExtensionProgIds.c)
 *     GetPackagePathOnVolume @ 0x1801582D0 (GetPackagePathOnVolume.c)
 * Callees:
 *     CompareStringOrdinalCounted @ 0x18000CBF0 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
        __int16 *a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4)
{
  __int16 *v4; // r11
  unsigned __int16 *v5; // rdx
  __int64 i; // rdi
  unsigned __int16 v7; // cx
  __int64 result; // rax
  unsigned __int64 j; // rbx
  int v10; // r9d
  wchar_t *v11; // rcx
  int v12; // eax
  unsigned __int64 k; // rbx
  int v14; // edx
  wchar_t *v15; // rcx
  int v16; // eax
  int v17; // r15d
  unsigned __int64 m; // rbx
  __int16 *v19; // rcx
  __int64 v20; // r13
  _WORD *v21; // rdx
  _WORD *v22; // rdx
  unsigned __int64 v23; // r12
  _WORD *v24; // rbp
  _WORD *v25; // rdx
  _WORD *v26; // r14
  unsigned int n; // esi
  unsigned __int64 ii; // rbx
  int v29; // r9d
  wchar_t *v30; // rcx
  unsigned __int64 v31; // rbx
  int v32; // edx
  wchar_t *v33; // rcx
  int v34; // eax
  unsigned __int64 jj; // rbx
  _WORD *v36; // rcx
  unsigned int v37; // eax
  _WORD *v38; // rbp
  __int16 v39; // ax
  char *v40; // r9
  unsigned int v41; // ecx
  char *kk; // rdx
  int v43; // r8d
  __int64 v44; // rdx
  __int64 v45; // r10
  unsigned int v46; // ecx
  char *v47; // r9
  char *mm; // rdx
  int v49; // r8d
  __int64 v50; // r11
  unsigned int v51; // ecx
  __int64 v52; // r9
  unsigned __int16 *nn; // rdx
  int v54; // r8d
  unsigned int v55; // ecx
  char *v56; // r9
  char *i1; // r8
  int v58; // edx
  _WORD *v59; // rbp
  __int64 v60; // r9
  bool v61; // zf
  __int16 *v62; // r9
  __int16 v63; // ax
  unsigned int v64; // r10d
  _WORD *v65; // rbp
  unsigned __int16 *v66; // r9
  int v67; // r8d
  const char *i2; // rax
  unsigned __int16 v69; // cx
  unsigned __int16 *v70; // [rsp+30h] [rbp-58h]
  unsigned int v71; // [rsp+30h] [rbp-58h]
  __int16 *v72; // [rsp+90h] [rbp+8h]
  char v73; // [rsp+98h] [rbp+10h]

  v72 = a1;
  v4 = a1;
  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  v5 = (unsigned __int16 *)a1;
  v70 = (unsigned __int16 *)a1;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v7 = *v5;
    if ( *v5 == 95 )
      break;
    if ( !v7 || (unsigned int)i >= 0x32 )
      return 87LL;
    if ( v7 >= 0x61u )
    {
      if ( v7 > 0x7Au )
        return 87LL;
    }
    else if ( v7 >= 0x41u )
    {
      if ( v7 > 0x5Au )
        return 87LL;
    }
    else if ( (unsigned __int16)(v7 - 48) > 9u && (unsigned __int16)(v7 - 45) > 1u )
    {
      return 87LL;
    }
    v70 = ++v5;
  }
  if ( (unsigned int)(i - 3) > 0x2F )
    return 87LL;
  for ( j = 0LL; j < 0x18; ++j )
  {
    v10 = dword_1801A9FA0[4 * j];
    if ( (_DWORD)i != v10 )
      goto LABEL_30;
    v11 = (&off_1801A9FA8)[2 * j];
    if ( !v11 )
    {
LABEL_31:
      SetLastError_0(0x57u);
      goto LABEL_30;
    }
    if ( (int)i >= 0 || v10 >= 0 )
    {
      v12 = CompareStringOrdinalCounted((_DWORD)v4, i, (_DWORD)v11, v10, 1);
    }
    else
    {
      if ( v10 != -1 || (_DWORD)i != -1 )
        goto LABEL_31;
      v12 = CompareStringOrdinalNullTerminated(v4, v11, 1LL);
    }
    if ( v12 == 2 )
      return 87LL;
LABEL_30:
    v4 = v72;
  }
  for ( k = 0LL; k < 0x17; ++k )
  {
    v14 = dword_1801A9E20[4 * k];
    if ( (unsigned int)i < v14 )
      continue;
    v15 = (&off_1801A9E28)[2 * k];
    if ( v15 )
    {
      if ( v14 >= 0 )
      {
        v16 = CompareStringOrdinalCounted((_DWORD)v4, v14, (_DWORD)v15, v14, 1);
LABEL_39:
        if ( v16 == 2 )
          return 87LL;
        goto LABEL_40;
      }
      if ( v14 == -1 )
      {
        v16 = CompareStringOrdinalNullTerminated(v4, v15, 1LL);
        goto LABEL_39;
      }
    }
    SetLastError_0(0x57u);
LABEL_40:
    v4 = v72;
  }
  if ( (_DWORD)i && v4[i - 1] == 46 )
    return 87LL;
  v17 = 5;
  if ( (unsigned int)i >= 5 )
  {
    for ( m = 0LL; m <= (unsigned __int64)(unsigned int)i - 5; ++m )
    {
      v19 = &v4[m];
      if ( v19 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted((_DWORD)v19, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      v4 = v72;
    }
  }
  v20 = 0LL;
  v21 = v70 + 1;
  if ( v70[1] != 95 )
  {
    while ( *v21 && (unsigned int)v20 < 0x17 )
    {
      ++v21;
      v20 = (unsigned int)(v20 + 1);
      if ( *v21 == 95 )
        goto LABEL_60;
    }
    if ( *v21 != 95 )
      return 87LL;
LABEL_60:
    if ( (unsigned int)v20 > 0x17 )
      return 87LL;
  }
  v22 = v21 + 1;
  v23 = 0LL;
  if ( *v22 != 95 )
  {
    while ( 1 )
    {
      if ( !*v22 )
        return 87LL;
      if ( v23 >= 7 )
        break;
      ++v22;
      ++v23;
      if ( *v22 == 95 )
        goto LABEL_65;
    }
    if ( *v22 != 95 )
      return 87LL;
LABEL_65:
    if ( v23 > 7 )
      return 87LL;
  }
  v24 = v22;
  v25 = v22 + 1;
  v26 = v25;
  if ( *v25 == 126 )
  {
    if ( v24[2] != 95 )
      return 87LL;
    v73 = 1;
    n = 1;
  }
  else
  {
    v73 = 0;
    for ( n = 0; ; ++n )
    {
      v69 = *v25;
      if ( *v25 == 95 )
        break;
      if ( !v69 || n >= 0x1E )
        return 87LL;
      if ( (unsigned __int16)(v69 - 97) > 0x19u )
      {
        if ( v69 >= 0x41u )
        {
          if ( v69 > 0x5Au )
            return 87LL;
        }
        else if ( (unsigned __int16)(v69 - 48) > 9u && (unsigned __int16)(v69 - 45) > 1u )
        {
          return 87LL;
        }
      }
      ++v25;
    }
  }
  if ( n > 0x1E )
    return 87LL;
  if ( !n )
    goto LABEL_97;
  for ( ii = 0LL; ii < 0x18; ++ii )
  {
    v29 = dword_1801A9FA0[4 * ii];
    if ( n == v29 )
    {
      v30 = (&off_1801A9FA8)[2 * ii];
      if ( v30 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted((_DWORD)v26, n, (_DWORD)v30, v29, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
    }
  }
  v31 = 0LL;
  while ( 2 )
  {
    if ( v31 < 0x17 )
    {
      v32 = dword_1801A9E20[4 * v31];
      if ( n >= v32 )
      {
        v33 = (&off_1801A9E28)[2 * v31];
        if ( !v33 )
          goto LABEL_95;
        if ( v32 >= 0 )
        {
          v34 = CompareStringOrdinalCounted((_DWORD)v26, v32, (_DWORD)v33, v32, 1);
          goto LABEL_85;
        }
        if ( v32 == -1 )
        {
          v34 = CompareStringOrdinalNullTerminated(v26, v33, 1LL);
LABEL_85:
          if ( v34 == 2 )
            return 87LL;
        }
        else
        {
LABEL_95:
          SetLastError_0(0x57u);
        }
      }
      ++v31;
      continue;
    }
    break;
  }
  if ( v24[n] == 46 )
    return 87LL;
  if ( n >= 5 )
  {
    for ( jj = 0LL; jj <= (unsigned __int64)n - 5; ++jj )
    {
      v36 = &v26[jj];
      if ( v36 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted((_DWORD)v36, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
    }
  }
  v4 = v72;
LABEL_97:
  v37 = 2 * (n + i) + 80;
  v71 = v37;
  if ( *a3 < v37 )
  {
    *a3 = v37;
    return 122LL;
  }
  else
  {
    v38 = (_WORD *)(a4 + 48);
    *(_DWORD *)a4 = 0;
    *(_QWORD *)(a4 + 16) = a4 + 48;
    if ( *v4 != 95 )
    {
      do
      {
        v39 = *v4++;
        *v38++ = v39;
      }
      while ( *v4 != 95 );
      v72 = v4;
    }
    v40 = (char *)(v4 + 1);
    *v38 = 0;
    v41 = 0;
    for ( kk = (char *)(v4 + 1); ; kk += 2 )
    {
      v43 = *(unsigned __int16 *)kk;
      if ( v43 == 46 )
        break;
      if ( kk - v40 >= 10 || (unsigned __int16)(v43 - 48) > 9u )
        return 87LL;
      v41 = v43 + 2 * (5 * v41 - 24);
    }
    if ( v41 > 0xFFFF )
      return 87LL;
    *(_WORD *)(a4 + 14) = v41;
    v44 = (unsigned int)((kk - v40) >> 1) + 1;
    v45 = (unsigned int)v44;
    v46 = 0;
    v47 = (char *)&v4[v44 + 1];
    for ( mm = v47; ; mm += 2 )
    {
      v49 = *(unsigned __int16 *)mm;
      if ( v49 == 46 )
        break;
      if ( mm - v47 >= 10 || (unsigned __int16)(v49 - 48) > 9u )
        return 87LL;
      v46 = v49 + 2 * (5 * v46 - 24);
    }
    if ( v46 > 0xFFFF )
      return 87LL;
    *(_WORD *)(a4 + 12) = v46;
    v50 = v45 + (unsigned int)((mm - v47) >> 1) + 1;
    v51 = 0;
    v52 = (__int64)&v72[v50 + 1];
    for ( nn = (unsigned __int16 *)v52; ; ++nn )
    {
      v54 = *nn;
      if ( v54 == 46 )
        break;
      if ( (__int64)nn - v52 >= 10 || (unsigned __int16)(v54 - 48) > 9u )
        return 87LL;
      v51 = v54 + 2 * (5 * v51 - 24);
    }
    if ( v51 > 0xFFFF )
      return 87LL;
    *(_WORD *)(a4 + 10) = v51;
    v55 = 0;
    v56 = (char *)&v72[v50 + 2 + (unsigned int)(((__int64)nn - v52) >> 1)];
    for ( i1 = v56; ; i1 += 2 )
    {
      v58 = *(unsigned __int16 *)i1;
      if ( v58 == 95 )
        break;
      if ( i1 - v56 >= 10 || (unsigned __int16)(v58 - 48) > 9u )
        goto LABEL_168;
      v55 = v58 + 2 * (5 * v55 - 24);
    }
    if ( v55 <= 0xFFFF )
    {
      *(_WORD *)(a4 + 8) = v55;
      result = 0LL;
      goto LABEL_126;
    }
LABEL_168:
    result = 87LL;
LABEL_126:
    if ( !(_DWORD)result )
    {
      if ( v23 != 3 )
      {
        switch ( v23 )
        {
          case 5uLL:
            if ( !_wcsnicmp((const wchar_t *)&v72[v20 + 2], L"arm64", 5uLL) )
            {
              v17 = 12;
              goto LABEL_132;
            }
            break;
          case 6uLL:
            if ( !_wcsnicmp((const wchar_t *)&v72[v20 + 2], L"x86a64", 6uLL) )
            {
              v17 = 14;
              goto LABEL_132;
            }
            break;
          case 7uLL:
            if ( !_wcsnicmp((const wchar_t *)&v72[v20 + 2], L"neutral", 7uLL) )
            {
              v17 = 11;
              goto LABEL_132;
            }
            if ( !_wcsnicmp((const wchar_t *)&v72[v20 + 2], L"unknown", 7uLL) )
            {
              v17 = 0xFFFF;
              goto LABEL_132;
            }
            break;
        }
        return 87LL;
      }
      if ( !_wcsnicmp((const wchar_t *)&v72[v20 + 2], L"x86", 3uLL) )
      {
        v17 = 0;
        goto LABEL_132;
      }
      if ( _wcsnicmp((const wchar_t *)&v72[v20 + 2], L"arm", 3uLL) )
      {
        if ( !_wcsnicmp((const wchar_t *)&v72[v20 + 2], L"x64", 3uLL) )
        {
          v17 = 9;
          goto LABEL_132;
        }
        return 87LL;
      }
      else
      {
LABEL_132:
        if ( v73 && v17 != 11 )
          return 87LL;
        v59 = v38 + 1;
        *(_DWORD *)(a4 + 4) = v17;
        *(_QWORD *)(a4 + 32) = v59;
        v60 = (unsigned int)v20 + v23 + 3;
        v61 = v72[v60] == 95;
        v62 = &v72[v60];
        if ( !v61 )
        {
          do
          {
            v63 = *v62++;
            *v59++ = v63;
          }
          while ( *v62 != 95 );
        }
        v64 = 0;
        *v59 = 0;
        v65 = v59 + 1;
        *(_QWORD *)(a4 + 40) = v65;
        v66 = (unsigned __int16 *)(v62 + 1);
        *(_QWORD *)(a4 + 24) = 0LL;
LABEL_136:
        v67 = *v66;
        if ( (_WORD)v67 )
        {
          if ( v64 < 0xD )
          {
            for ( i2 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *i2; ++i2 )
            {
              if ( v67 == *i2 )
              {
                *v65 = v67;
                ++v66;
                ++v65;
                ++v64;
                goto LABEL_136;
              }
            }
          }
          return 87LL;
        }
        if ( v64 != 13 )
          return 87LL;
        *v65 = 0;
        *a3 = v71;
        return 0LL;
      }
    }
  }
  return result;
}
