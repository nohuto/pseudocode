/*
 * XREFs of ResolveLocaleName @ 0x1800BDDA0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x180024D40 (FindNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180033BF0 (GetSystemLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     ResolveLocaleHashNode @ 0x1800BE360 (ResolveLocaleHashNode.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __stdcall ResolveLocaleName(LPCWSTR lpNameToResolve, LPWSTR lpLocaleName, int cchLocaleName)
{
  __int64 v3; // rbp
  LPCWSTR v5; // r10
  __int64 v6; // rbx
  int v7; // r12d
  int v8; // edx
  const wchar_t *v9; // rdi
  LPCWSTR i; // r11
  LPCWSTR v11; // r8
  unsigned __int64 v12; // rdx
  __int64 v13; // r11
  int v14; // r9d
  __int64 v15; // rdx
  __int16 *v16; // rcx
  __int16 *v17; // r8
  __int64 v18; // rax
  __int64 v19; // r11
  int v20; // edx
  __int64 v21; // rdx
  __int16 *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r8
  int v25; // edx
  __int16 *v26; // rdx
  __int16 *v27; // r8
  __int16 *v28; // r15
  __int16 *j; // rcx
  __int16 *v30; // rax
  __int16 *v31; // rax
  __int16 v32; // r9
  __int16 v33; // r8
  __int16 *v34; // rsi
  __int64 NamedLocaleHashNode; // rdi
  __int16 *v36; // rcx
  __int16 v37; // ax
  __int16 *v38; // rcx
  __int16 v39; // ax
  _QWORD *SystemLocaleHashNode; // rax
  WCHAR *v41; // rcx
  __int64 v42; // rdx
  LPWSTR v43; // r8
  __int64 v44; // r9
  WCHAR *v45; // rax
  __int16 v47; // ax
  DWORD v48; // ecx
  __int64 v49; // rax
  _WORD *v50; // rcx
  __int64 v51; // rdx
  WCHAR v52[88]; // [rsp+20h] [rbp-1A8h] BYREF
  WCHAR v53[88]; // [rsp+D0h] [rbp-F8h] BYREF

  v3 = cchLocaleName;
  v5 = lpNameToResolve;
  v6 = 2147483646LL;
  v7 = -2147024774;
  if ( lpNameToResolve )
  {
    v8 = 85;
    v9 = L"!x-sys-default-locale";
    for ( i = lpNameToResolve; v8 > 0; ++i )
    {
      v32 = *i;
      if ( !*i )
        break;
      v33 = *v9;
      if ( !*v9 )
        goto LABEL_6;
      if ( (unsigned __int16)(v32 - 65) <= 0x19u )
        v32 |= 0x20u;
      if ( (unsigned __int16)(v33 - 65) <= 0x19u )
        v33 |= 0x20u;
      if ( v32 == 95 )
        v32 = 45;
      if ( v33 == 95 )
        v33 = 45;
      if ( v32 != v33 )
        goto LABEL_6;
      --v8;
      ++v9;
    }
    if ( !*i && !*v9 )
    {
      SystemLocaleHashNode = (_QWORD *)GetSystemLocaleHashNode();
      goto LABEL_77;
    }
LABEL_6:
    v11 = lpNameToResolve;
    v12 = 0LL;
    v13 = 0x43FFFFFF01FF9LL;
    while ( v12 < 0x55 )
    {
      v14 = *v11;
      if ( !(_WORD)v14 )
      {
        v15 = 2147483646LL;
        v16 = (__int16 *)v53;
        v17 = (__int16 *)v5;
        v18 = 85LL;
        v19 = 0LL;
        while ( v15 && *v17 )
        {
          *v16++ = *v17++;
          --v15;
          ++v19;
          if ( !--v18 )
          {
            --v19;
            v20 = -2147024774;
            *(v16 - 1) = 0;
            goto LABEL_18;
          }
        }
        *v16 = 0;
        v20 = 0;
LABEL_18:
        if ( v20 >= 0 )
        {
          v21 = 2147483646LL;
          v22 = (__int16 *)v52;
          v23 = 85LL;
          v24 = 0LL;
          while ( v21 && *v5 )
          {
            *v22++ = *v5++;
            --v21;
            ++v24;
            if ( !--v23 )
            {
              --v24;
              v25 = -2147024774;
              *(v22 - 1) = 0;
              goto LABEL_25;
            }
          }
          *v22 = 0;
          v25 = 0;
LABEL_25:
          if ( v25 >= 0 )
          {
            v26 = (__int16 *)&v52[v24];
            v27 = (__int16 *)v52;
            v28 = (__int16 *)&v53[v19];
            for ( j = (__int16 *)v52; ; j = v31 )
            {
              if ( j >= v26 )
              {
                v27 = j;
                goto LABEL_51;
              }
              do
              {
                if ( *j == 45 )
                  break;
                if ( *j == 95 )
                  break;
                ++j;
              }
              while ( j < v26 );
              if ( (*v27 == 45 || *v27 == 95) && (char *)j - (char *)v27 == 10 )
                break;
              v30 = j;
              if ( j >= v26 )
                v30 = v27;
              v27 = v30;
              v31 = j + 1;
              if ( j >= v26 )
                v31 = j;
            }
            for ( ; j < v26; ++v27 )
            {
              v47 = *j++;
              *v27 = v47;
            }
            *v27 = 0;
LABEL_51:
            v34 = (__int16 *)v52;
            if ( v27 != v26 )
              v34 = v27;
            while ( v28 > (__int16 *)v53 )
            {
              NamedLocaleHashNode = FindNamedLocaleHashNode((__int16 *)v53);
              if ( !NamedLocaleHashNode )
              {
                RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                NamedLocaleHashNode = FindNamedLocaleHashNode((__int16 *)v53);
                if ( !NamedLocaleHashNode )
                  NamedLocaleHashNode = MakeNamedLocaleHashNode(v53, 1);
                RtlReleaseSRWLockExclusive(&gTblPtrsLock);
              }
              if ( NamedLocaleHashNode && (*(_DWORD *)(NamedLocaleHashNode + 76) & 0x10000) == 0 )
                goto LABEL_76;
              if ( v34 > (__int16 *)v52 )
              {
                NamedLocaleHashNode = FindNamedLocaleHashNode((__int16 *)v52);
                if ( !NamedLocaleHashNode )
                {
                  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
                  NamedLocaleHashNode = FindNamedLocaleHashNode((__int16 *)v52);
                  if ( !NamedLocaleHashNode )
                    NamedLocaleHashNode = MakeNamedLocaleHashNode(v52, 1);
                  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
                }
              }
              if ( NamedLocaleHashNode && (*(_DWORD *)(NamedLocaleHashNode + 76) & 0x10000) == 0 )
                goto LABEL_76;
              v36 = v28;
              do
              {
                if ( v36 <= (__int16 *)v53 )
                  break;
                v37 = *--v36;
                if ( v37 == 95 )
                  break;
              }
              while ( v37 != 45 );
              if ( v36 != v28 )
                *v36 = 0;
              v28 = v36;
              v38 = v34;
              do
              {
                if ( v38 <= (__int16 *)v52 )
                  break;
                v39 = *--v38;
                if ( v39 == 95 )
                  break;
              }
              while ( v39 != 45 );
              if ( v38 != v34 )
                *v38 = 0;
              v34 = v38;
            }
            NamedLocaleHashNode = gpInvLocHashN;
            if ( !gpInvLocHashN )
              goto LABEL_94;
LABEL_76:
            SystemLocaleHashNode = *(_QWORD **)(NamedLocaleHashNode + 104);
            goto LABEL_77;
          }
        }
        goto LABEL_94;
      }
      if ( ((unsigned __int16)(v14 - 45) > 0x32u || !_bittest64(&v13, (unsigned int)(v14 - 45)))
        && (unsigned __int16)(v14 - 97) > 0x19u )
      {
        goto LABEL_94;
      }
      ++v11;
      ++v12;
    }
    goto LABEL_94;
  }
  SystemLocaleHashNode = GetCurrentNlsCache(0LL, (__int64)lpLocaleName)[2];
LABEL_77:
  if ( *(_DWORD *)SystemLocaleHashNode == 1034 )
  {
    v49 = ResolveLocaleHashNode(L"es-ES", 0LL, 0LL);
    if ( !v49 )
      goto LABEL_94;
    SystemLocaleHashNode = *(_QWORD **)(v49 + 104);
  }
  if ( lpLocaleName && (_DWORD)v3 )
  {
    if ( (unsigned int)v3 > 0x7FFFFFFF )
    {
      *lpLocaleName = 0;
    }
    else
    {
      v41 = (WCHAR *)SystemLocaleHashNode[2];
      v42 = v3;
      v43 = lpLocaleName;
      v44 = 0LL;
      while ( v6 && *v41 )
      {
        *v43++ = *v41++;
        --v6;
        ++v44;
        if ( !--v42 )
        {
          *(v43 - 1) = 0;
          v45 = &lpLocaleName[v44 - 1];
          goto LABEL_87;
        }
      }
      *v43 = 0;
      v7 = 0;
      v45 = &lpLocaleName[v44];
LABEL_87:
      if ( v7 >= 0 )
        return v45 - lpLocaleName + 1;
    }
    v48 = 122;
    goto LABEL_95;
  }
  v50 = (_WORD *)SystemLocaleHashNode[2];
  if ( !v50 )
    goto LABEL_94;
  v51 = 85LL;
  do
  {
    if ( !*v50 )
      break;
    ++v50;
    --v51;
  }
  while ( v51 );
  if ( !v51 )
  {
LABEL_94:
    v48 = 87;
LABEL_95:
    SetLastError_0(v48);
    return 0;
  }
  return 85 - v51 + 1;
}
