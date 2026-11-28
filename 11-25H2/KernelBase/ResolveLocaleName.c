/*
 * XREFs of ResolveLocaleName @ 0x18008F8B0
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemLocaleHashNode @ 0x18000DFA0 (GetSystemLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     ResolveLocaleHashNode @ 0x18008FE80 (ResolveLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180090B70 (FindNamedLocaleHashNode.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

int __stdcall ResolveLocaleName(LPCWSTR lpNameToResolve, LPWSTR lpLocaleName, int cchLocaleName)
{
  WCHAR *v3; // rbx
  unsigned __int64 v4; // r15
  int v7; // edx
  const wchar_t *v8; // r11
  LPCWSTR i; // r10
  LPCWSTR v10; // r8
  unsigned __int64 j; // rdx
  WCHAR v12; // ax
  WCHAR *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  WCHAR v16; // ax
  WCHAR *v17; // rax
  __int64 v18; // rax
  WCHAR *v19; // r12
  __int64 v20; // rcx
  signed __int64 v21; // r9
  WCHAR *v22; // rdx
  __int64 v23; // r8
  WCHAR v24; // ax
  WCHAR *v25; // rax
  __int64 v26; // rax
  WCHAR *v27; // r10
  WCHAR *v28; // r8
  WCHAR *k; // rcx
  WCHAR *v30; // rax
  WCHAR *v31; // rax
  __int16 v32; // cx
  __int16 v33; // r8
  DWORD v34; // ecx
  WCHAR *v36; // r14
  __int64 NamedLocaleHashNode; // rax
  __int64 v38; // rbp
  __int64 v39; // rsi
  WCHAR *v40; // rax
  __int16 v41; // cx
  WCHAR *v42; // rax
  __int16 v43; // cx
  _QWORD *SystemLocaleHashNode; // rax
  unsigned __int64 v45; // rcx
  LPWSTR v46; // rdx
  __int64 v47; // r10
  __int64 v48; // r8
  WCHAR v49; // ax
  LPWSTR v50; // rax
  int v51; // edx
  __int64 v52; // rax
  WCHAR v53; // ax
  __int64 v54; // rax
  _WORD *v55; // rcx
  __int64 v56; // rax
  WCHAR v57[88]; // [rsp+30h] [rbp-1A8h] BYREF
  WCHAR v58[88]; // [rsp+E0h] [rbp-F8h] BYREF

  v3 = 0LL;
  v4 = cchLocaleName;
  if ( !lpNameToResolve )
  {
    SystemLocaleHashNode = GetCurrentNlsCache()[2];
    goto LABEL_90;
  }
  v7 = 85;
  v8 = L"!x-sys-default-locale";
  for ( i = lpNameToResolve; v7 > 0; ++i )
  {
    v32 = *i;
    if ( !*i )
      break;
    v33 = *v8;
    if ( !*v8 )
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
    --v7;
    ++v8;
  }
  if ( !*i && !*v8 )
  {
    SystemLocaleHashNode = (_QWORD *)GetSystemLocaleHashNode();
    goto LABEL_90;
  }
LABEL_6:
  v10 = lpNameToResolve;
  for ( j = 0LL; ; ++j )
  {
    if ( j >= 0x55 )
      goto LABEL_57;
    v12 = *v10;
    if ( !*v10 )
      break;
    if ( (unsigned __int16)(v12 - 48) > 9u && (unsigned __int16)(v12 - 65) > 0x19u )
    {
      if ( v12 >= 0x61u )
      {
        if ( v12 > 0x7Au )
          goto LABEL_57;
      }
      else if ( v12 != 95 && v12 != 45 )
      {
        goto LABEL_57;
      }
    }
    ++v10;
  }
  v13 = v58;
  v14 = 85LL;
  v15 = 0LL;
  do
  {
    if ( v14 == -2147483561 )
      break;
    v16 = *(WCHAR *)((char *)v13 + (char *)lpNameToResolve - (char *)v58);
    if ( !v16 )
      break;
    *v13 = v16;
    ++v15;
    ++v13;
    --v14;
  }
  while ( v14 );
  v17 = v13 - 1;
  if ( v14 )
    v17 = v13;
  *v17 = 0;
  v18 = v15 - 1;
  if ( v14 )
    v18 = v15;
  v19 = &v58[v18];
  if ( !v14 )
    goto LABEL_57;
  v20 = 85LL;
  v21 = (char *)lpNameToResolve - (char *)v57;
  v22 = v57;
  v23 = 0LL;
  do
  {
    if ( v20 == -2147483561 )
      break;
    v24 = *(WCHAR *)((char *)v22 + v21);
    if ( !v24 )
      break;
    *v22 = v24;
    ++v23;
    ++v22;
    --v20;
  }
  while ( v20 );
  v25 = v22 - 1;
  if ( v20 )
    v25 = v22;
  *v25 = 0;
  v26 = v23 - 1;
  if ( v20 )
    v26 = v23;
  v27 = &v57[v26];
  if ( !v20 )
    goto LABEL_57;
  v28 = v57;
  for ( k = v57; ; k = v31 )
  {
    if ( k >= v27 )
    {
      v28 = k;
      goto LABEL_60;
    }
    do
    {
      if ( *k == 45 )
        break;
      if ( *k == 95 )
        break;
      ++k;
    }
    while ( k < v27 );
    if ( (*v28 == 45 || *v28 == 95) && (char *)k - (char *)v28 == 10 )
      break;
    v30 = k;
    if ( k >= v27 )
      v30 = v28;
    v28 = v30;
    v31 = k + 1;
    if ( k >= v27 )
      v31 = k;
  }
  for ( ; k < v27; ++v28 )
  {
    v53 = *k++;
    *v28 = v53;
  }
  *v28 = 0;
LABEL_60:
  v36 = v57;
  if ( v28 != v27 )
    v36 = v28;
  while ( v19 > v58 )
  {
    NamedLocaleHashNode = FindNamedLocaleHashNode(v58);
    v38 = NamedLocaleHashNode;
    if ( NamedLocaleHashNode )
    {
      v39 = NamedLocaleHashNode;
LABEL_68:
      if ( (*(_DWORD *)(v38 + 76) & 0x10000) == 0 )
        goto LABEL_75;
      goto LABEL_69;
    }
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    v38 = FindNamedLocaleHashNode(v58);
    if ( !v38 )
      v38 = MakeNamedLocaleHashNode(v58, 1u);
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    v39 = v38;
    if ( v38 )
      goto LABEL_68;
LABEL_69:
    if ( v36 <= v57 )
      goto LABEL_74;
    v39 = FindNamedLocaleHashNode(v57);
    if ( !v39 )
    {
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      v39 = FindNamedLocaleHashNode(v57);
      if ( !v39 )
        v39 = MakeNamedLocaleHashNode(v57, 1u);
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
LABEL_74:
      if ( !v39 )
        goto LABEL_76;
    }
LABEL_75:
    if ( (*(_DWORD *)(v39 + 76) & 0x10000) == 0 )
      goto LABEL_89;
LABEL_76:
    v40 = v19;
    do
    {
      if ( v40 <= v58 )
        break;
      v41 = *--v40;
      if ( v41 == 95 )
        break;
    }
    while ( v41 != 45 );
    if ( v40 != v19 )
      *v40 = 0;
    v19 = v40;
    v42 = v36;
    do
    {
      if ( v42 <= v57 )
        break;
      v43 = *--v42;
      if ( v43 == 95 )
        break;
    }
    while ( v43 != 45 );
    if ( v42 != v36 )
      *v42 = 0;
    v36 = v42;
  }
  v39 = gpInvLocHashN;
  if ( !gpInvLocHashN )
    goto LABEL_57;
LABEL_89:
  SystemLocaleHashNode = *(_QWORD **)(v39 + 104);
LABEL_90:
  if ( *(_DWORD *)SystemLocaleHashNode == 1034 )
  {
    v54 = ResolveLocaleHashNode(L"es-ES", 0LL, 0LL);
    if ( v54 )
    {
      SystemLocaleHashNode = *(_QWORD **)(v54 + 104);
      goto LABEL_91;
    }
    goto LABEL_57;
  }
LABEL_91:
  if ( lpLocaleName && (_DWORD)v4 )
  {
    v45 = v4;
    if ( v4 > 0x7FFFFFFF )
    {
      *lpLocaleName = 0;
    }
    else
    {
      v46 = lpLocaleName;
      v47 = 0LL;
      v48 = SystemLocaleHashNode[2] - (_QWORD)lpLocaleName;
      do
      {
        if ( !(2147483646 - v4 + v45) )
          break;
        v49 = *(LPWSTR)((char *)v46 + v48);
        if ( !v49 )
          break;
        *v46 = v49;
        ++v47;
        ++v46;
        --v45;
      }
      while ( v45 );
      v50 = v46 - 1;
      if ( v45 )
        v50 = v46;
      v51 = -2147024774;
      if ( v45 )
        v51 = 0;
      *v50 = 0;
      v52 = v47 - 1;
      if ( v45 )
        v52 = v47;
      if ( ((v51 + 0x80000000) & 0x80000000) != 0 || v51 == -2147024774 )
        v3 = &lpLocaleName[v52];
      if ( v51 >= 0 )
        return v3 - lpLocaleName + 1;
    }
    v34 = 122;
LABEL_58:
    SetLastError_0(v34);
    return 0;
  }
  v55 = (_WORD *)SystemLocaleHashNode[2];
  if ( !v55 )
    goto LABEL_57;
  v56 = 85LL;
  do
  {
    if ( !*v55 )
      break;
    ++v55;
    --v56;
  }
  while ( v56 );
  if ( !v56 )
  {
LABEL_57:
    v34 = 87;
    goto LABEL_58;
  }
  return 85 - v56 + 1;
}
