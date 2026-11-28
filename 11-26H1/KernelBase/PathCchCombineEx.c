/*
 * XREFs of PathCchCombineEx @ 0x18002FA60
 * Callers:
 *     PathCchCombine @ 0x18002E1E0 (PathCchCombine.c)
 *     PathAllocCombine @ 0x18002E350 (PathAllocCombine.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002F600 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchAppendEx @ 0x18002F950 (PathCchAppendEx.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180043068 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x1800548A0 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180055650 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     PathCchAppend @ 0x1800E4F20 (PathCchAppend.c)
 *     PathAppendW @ 0x1800E99C0 (PathAppendW.c)
 *     PathCombineW @ 0x1800FDE70 (PathCombineW.c)
 * Callees:
 *     PathCchStripToRoot @ 0x18002C0E0 (PathCchStripToRoot.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800301B0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCchCombineEx(
        PWSTR pszPathOut,
        size_t cchPathOut,
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        ULONG dwFlags)
{
  PWSTR v6; // rdx
  PCWSTR v8; // rdi
  __int64 v9; // r9
  WCHAR *v10; // r15
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rbx
  int v15; // ebx
  const WCHAR *v16; // rax
  PWSTR v17; // rcx
  size_t v18; // r14
  size_t v19; // rdx
  __int64 v20; // rcx
  WCHAR *v21; // rax
  WCHAR *v22; // rcx
  unsigned __int64 v23; // r14
  WCHAR *v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  const WCHAR *v27; // r9
  WCHAR *v28; // r8
  __int64 v29; // r10
  int v30; // r8d
  __int64 v31; // rax
  WCHAR *v32; // rcx
  __int64 v34; // rcx
  WCHAR *v35; // rax
  WCHAR *v36; // rcx
  PCWSTR v37; // rsi
  size_t v38; // rdx
  __int64 v39; // rcx
  WCHAR *v40; // rax
  WCHAR *v41; // rcx
  __int64 v42; // r10
  const WCHAR *v43; // r9
  unsigned __int64 v44; // rax
  WCHAR *v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rcx
  int v48; // r8d
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  WCHAR pszPath[264]; // [rsp+30h] [rbp-268h] BYREF

  v6 = pszPathOut;
  v8 = pszPathIn;
  if ( !pszPathOut || cchPathOut - 1 > 0x7FFF )
    return -2147024809;
  v9 = 2147483646LL;
  v10 = 0LL;
  if ( !pszPathIn )
  {
    v14 = 0LL;
    if ( !pszMore )
    {
      v15 = -2147024809;
LABEL_13:
      v16 = &word_1802A5FA4;
      do
      {
        if ( !v9 )
          break;
        if ( !*v16 )
          break;
        *v6++ = *v16++;
        --v9;
        --cchPathOut;
      }
      while ( cchPathOut );
      v17 = v6 - 1;
      if ( cchPathOut )
        v17 = v6;
      *v17 = 0;
      goto LABEL_60;
    }
    v11 = -1LL;
    goto LABEL_8;
  }
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( pszPathIn[v12] );
  if ( v12 >= 0x8000 )
  {
    v15 = -2147024690;
    goto LABEL_13;
  }
  v13 = 0LL;
  v14 = v12 - ((v12 == 0) - 1LL);
  if ( pszMore )
  {
LABEL_8:
    v13 = -1LL;
    do
      ++v13;
    while ( pszMore[v13] );
    if ( v13 >= 0x8000 )
    {
      v15 = -2147024690;
      goto LABEL_13;
    }
    if ( v13 )
      ++v13;
  }
  v18 = v13 + v14;
  if ( v13 + v14 > 0x104 )
  {
    v10 = (WCHAR *)LocalAlloc(0x40u, 2 * v18);
    v9 = 2147483646LL;
    if ( !v10 )
    {
      v15 = -2147024882;
      goto LABEL_67;
    }
  }
  else
  {
    v10 = pszPath;
    pszPath[0] = 0;
    v18 = 260LL;
  }
  if ( !v14 )
  {
    if ( !v13 )
      goto LABEL_59;
    if ( !v18 )
      goto LABEL_118;
    if ( v18 > 0x7FFFFFFF )
    {
      v15 = -2147024809;
      goto LABEL_119;
    }
    v49 = 2147483646LL;
    v35 = v10;
    do
    {
      if ( !v49 )
        break;
      if ( !*pszMore )
        break;
      *v35++ = *pszMore++;
      --v49;
      --v18;
    }
    while ( v18 );
    goto LABEL_74;
  }
  if ( !v13 )
  {
    if ( !v18 )
      goto LABEL_118;
    if ( v18 > 0x7FFFFFFF )
    {
      v15 = -2147024809;
      goto LABEL_119;
    }
    v34 = 2147483646LL;
    v35 = v10;
    do
    {
      if ( !v34 )
        break;
      if ( !*v8 )
        break;
      *v35++ = *v8++;
      --v34;
      --v18;
    }
    while ( v18 );
LABEL_74:
    v36 = v35 - 1;
    v15 = -2147024774;
    if ( v18 )
    {
      v36 = v35;
      v15 = 0;
    }
    *v36 = 0;
    goto LABEL_58;
  }
  if ( *pszMore != 92 && (!iswalpha(*pszMore) || pszMore[1] != 58) )
  {
    if ( v18 )
    {
      if ( v18 <= 0x7FFFFFFF )
      {
        v9 = 2147483646LL;
        v19 = v18;
        v20 = 2147483646LL;
        v21 = v10;
        do
        {
          if ( !v20 )
            break;
          if ( !*v8 )
            break;
          *v21++ = *v8++;
          --v20;
          --v19;
        }
        while ( v19 );
        v22 = v21 - 1;
        v15 = -2147024774;
        if ( v19 )
        {
          v22 = v21;
          v15 = 0;
        }
        *v22 = 0;
        if ( v19 )
        {
          do
            ++v11;
          while ( v10[v11] );
          if ( v11 >= v18 )
          {
            v15 = -2147024774;
            goto LABEL_67;
          }
          v23 = v18 - v11;
          v24 = &v10[v11];
          v15 = -2147024809;
          if ( v11 && *(v24 - 1) != 92 )
          {
            if ( v23 )
            {
              if ( v23 > 0x7FFFFFFF )
              {
                v30 = -2147024809;
                *v24 = 0;
              }
              else
              {
                v25 = 2147483646LL;
                v26 = v23;
                v27 = L"\\";
                v28 = &v10[v11];
                v29 = 0LL;
                while ( v25 && *v27 )
                {
                  *v28++ = *v27++;
                  --v25;
                  ++v29;
                  if ( !--v26 )
                  {
                    *(v28 - 1) = 0;
                    v24 += v29 - 1;
                    v30 = -2147024774;
                    v23 -= v29 - 1;
                    goto LABEL_64;
                  }
                }
                v24 += v29;
                *v28 = 0;
                v30 = 0;
                v23 -= v29;
LABEL_64:
                v9 = 2147483646LL;
              }
            }
            else
            {
              v30 = -2147024809;
            }
            if ( v30 < 0 )
            {
              v15 = v30;
LABEL_67:
              v6 = pszPathOut;
              goto LABEL_13;
            }
          }
          if ( v23 )
          {
            if ( v23 <= 0x7FFFFFFF )
            {
              v31 = 2147483646LL;
              do
              {
                if ( !v31 )
                  break;
                if ( !*pszMore )
                  break;
                *v24++ = *pszMore++;
                --v31;
                --v23;
              }
              while ( v23 );
LABEL_55:
              v32 = v24 - 1;
              v15 = -2147024774;
              if ( v23 )
              {
                v32 = v24;
                v15 = 0;
              }
              *v32 = 0;
              goto LABEL_58;
            }
            goto LABEL_142;
          }
        }
        goto LABEL_58;
      }
      v15 = -2147024809;
LABEL_119:
      *v10 = 0;
      goto LABEL_58;
    }
LABEL_118:
    v15 = -2147024809;
    goto LABEL_58;
  }
  if ( *pszMore != 92 || (v37 = pszMore + 1, pszMore[1] == 92) )
  {
    if ( !v18 )
      goto LABEL_118;
    if ( v18 > 0x7FFFFFFF )
    {
      v15 = -2147024809;
      goto LABEL_119;
    }
    v50 = 2147483646LL;
    v35 = v10;
    do
    {
      if ( !v50 )
        break;
      if ( !*pszMore )
        break;
      *v35++ = *pszMore++;
      --v50;
      --v18;
    }
    while ( v18 );
    goto LABEL_74;
  }
  if ( !v18 )
    goto LABEL_118;
  if ( v18 > 0x7FFFFFFF )
  {
    v15 = -2147024809;
    goto LABEL_119;
  }
  v38 = v18;
  v39 = 2147483646LL;
  v40 = v10;
  do
  {
    if ( !v39 )
      break;
    if ( !*v8 )
      break;
    *v40++ = *v8++;
    --v39;
    --v38;
  }
  while ( v38 );
  v41 = v40 - 1;
  v15 = -2147024774;
  if ( v38 )
  {
    v41 = v40;
    v15 = 0;
  }
  *v41 = 0;
  if ( v38 )
  {
    v15 = PathCchStripToRoot(v10, v18);
    if ( v15 >= 0 )
    {
      do
        ++v11;
      while ( v10[v11] );
      if ( v11 >= v18 )
      {
        v15 = -2147024774;
        v9 = 2147483646LL;
        goto LABEL_67;
      }
      v23 = v18 - v11;
      v24 = &v10[v11];
      v15 = -2147024809;
      if ( !v11 || *(v24 - 1) == 92 )
        goto LABEL_127;
      if ( v23 )
      {
        if ( v23 > 0x7FFFFFFF )
        {
          v48 = -2147024809;
          *v24 = 0;
        }
        else
        {
          v42 = 2147483646LL;
          v43 = L"\\";
          v44 = v23;
          v45 = &v10[v11];
          v46 = 0LL;
          while ( v42 && *v43 )
          {
            *v45++ = *v43++;
            --v42;
            ++v46;
            if ( !--v44 )
            {
              v47 = v46 - 1;
              *(v45 - 1) = 0;
              v23 -= v47;
              v48 = -2147024774;
              v24 += v47;
              goto LABEL_122;
            }
          }
          v24 += v46;
          *v45 = 0;
          v48 = 0;
          v23 -= v46;
        }
      }
      else
      {
        v48 = -2147024809;
      }
LABEL_122:
      if ( v48 >= 0 )
      {
LABEL_127:
        if ( !v23 )
          goto LABEL_58;
        if ( v23 <= 0x7FFFFFFF )
        {
          v51 = 2147483646LL;
          do
          {
            if ( !v51 )
              break;
            if ( !*v37 )
              break;
            *v24++ = *v37++;
            --v51;
            --v23;
          }
          while ( v23 );
          goto LABEL_55;
        }
LABEL_142:
        *v24 = 0;
        goto LABEL_58;
      }
      v15 = v48;
    }
    v9 = 2147483646LL;
    goto LABEL_67;
  }
LABEL_58:
  if ( v15 < 0 )
  {
    v6 = pszPathOut;
    v9 = 2147483646LL;
    goto LABEL_13;
  }
LABEL_59:
  v15 = PathCchCanonicalizeEx(pszPathOut, cchPathOut, v10, (enum PATHCCH_OPTIONS)dwFlags);
LABEL_60:
  if ( v10 != pszPath )
    LocalFree(v10);
  return v15;
}
