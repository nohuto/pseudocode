/*
 * XREFs of ResolveLocaleHashNode @ 0x1800BE360
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     ResolveLocaleName @ 0x1800BDDA0 (ResolveLocaleName.c)
 * Callees:
 *     FindNamedLocaleHashNode @ 0x180024D40 (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x1800BE70C (GetHashNodeIfNamedLocaleExists.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ResolveLocaleHashNode(__int16 *a1, int a2, unsigned int a3)
{
  __int64 v4; // rdx
  __int16 *v6; // rdi
  unsigned __int16 *v7; // r10
  unsigned __int64 i; // r9
  int v9; // r11d
  __int64 v10; // r10
  __int16 *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  __int16 *v15; // r9
  __int64 v16; // rbx
  int v17; // r9d
  int v18; // edx
  char *v19; // rcx
  __int64 v20; // rdx
  __int16 *v21; // rsi
  __int64 NamedLocaleHashNode; // rbx
  char *v23; // r8
  char *v24; // rdx
  char *j; // rcx
  char *v26; // rax
  char *v27; // rax
  char *v28; // rdi
  __int16 v30; // ax
  __int16 *v31; // rcx
  __int16 v32; // ax
  char *v33; // rcx
  __int16 v34; // ax
  char v35[176]; // [rsp+20h] [rbp-178h] BYREF
  WCHAR v36[88]; // [rsp+D0h] [rbp-C8h] BYREF

  v4 = 0x43FFFFFF01FF9LL;
  v6 = a1;
  v7 = (unsigned __int16 *)a1;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= 0x55 )
      return 0LL;
    v9 = *v7;
    if ( !(_WORD)v9 )
      break;
    if ( ((unsigned __int16)(v9 - 45) > 0x32u || !_bittest64(&v4, (unsigned int)(v9 - 45)))
      && (unsigned __int16)(v9 - 97) > 0x19u )
    {
      return 0LL;
    }
    ++v7;
  }
  v10 = 2147483646LL;
  v11 = (__int16 *)v36;
  v12 = 85LL;
  v13 = 2147483646LL;
  v14 = 85LL;
  v15 = v6;
  v16 = 0LL;
  while ( v13 && *v15 )
  {
    *v11++ = *v15++;
    --v13;
    ++v16;
    if ( !--v14 )
    {
      --v16;
      v17 = -2147024774;
      v18 = -2147024774;
      *(v11 - 1) = 0;
      goto LABEL_13;
    }
  }
  v17 = -2147024774;
  *v11 = 0;
  v18 = 0;
LABEL_13:
  if ( v18 < 0 )
    return 0LL;
  v19 = v35;
  v20 = 0LL;
  while ( v10 && *v6 )
  {
    *(_WORD *)v19 = *v6++;
    v19 += 2;
    --v10;
    ++v20;
    if ( !--v12 )
    {
      --v20;
      *((_WORD *)v19 - 1) = 0;
      goto LABEL_20;
    }
  }
  *(_WORD *)v19 = 0;
  v17 = 0;
LABEL_20:
  if ( v17 < 0 )
    return 0LL;
  v21 = (__int16 *)&v36[v16];
  NamedLocaleHashNode = 0LL;
  v23 = &v35[2 * v20];
  v24 = v35;
  for ( j = v35; ; j = v27 )
  {
    if ( j >= v23 )
    {
      v24 = j;
      goto LABEL_34;
    }
    do
    {
      if ( *(_WORD *)j == 45 )
        break;
      if ( *(_WORD *)j == 95 )
        break;
      j += 2;
    }
    while ( j < v23 );
    if ( (*(_WORD *)v24 == 45 || *(_WORD *)v24 == 95) && j - v24 == 10 )
      break;
    v26 = j;
    if ( j >= v23 )
      v26 = v24;
    v24 = v26;
    v27 = j + 2;
    if ( j >= v23 )
      v27 = j;
  }
  for ( ; j < v23; v24 += 2 )
  {
    v30 = *(_WORD *)j;
    j += 2;
    *(_WORD *)v24 = v30;
  }
  *(_WORD *)v24 = 0;
LABEL_34:
  v28 = v35;
  if ( v24 != v23 )
    v28 = v24;
  while ( v21 > (__int16 *)v36 )
  {
    if ( a2 )
    {
      a2 = 0;
    }
    else
    {
      NamedLocaleHashNode = FindNamedLocaleHashNode((__int16 *)v36);
      if ( !NamedLocaleHashNode )
      {
        if ( !a3
          && (RtlAcquireSRWLockExclusive(&gTblPtrsLock),
              (NamedLocaleHashNode = FindNamedLocaleHashNode((__int16 *)v36)) != 0)
          || (NamedLocaleHashNode = MakeNamedLocaleHashNode(v36, 1), !a3) )
        {
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
      }
    }
    if ( NamedLocaleHashNode && (*(_DWORD *)(NamedLocaleHashNode + 76) & 0x10000) == 0 )
      return NamedLocaleHashNode;
    if ( v28 > v35 )
      NamedLocaleHashNode = GetHashNodeIfNamedLocaleExists(v35, a3);
    if ( NamedLocaleHashNode && (*(_DWORD *)(NamedLocaleHashNode + 76) & 0x10000) == 0 )
      return NamedLocaleHashNode;
    v31 = v21;
    do
    {
      if ( v31 <= (__int16 *)v36 )
        break;
      v32 = *--v31;
      if ( v32 == 95 )
        break;
    }
    while ( v32 != 45 );
    if ( v31 != v21 )
      *v31 = 0;
    v21 = v31;
    v33 = v28;
    do
    {
      if ( v33 <= v35 )
        break;
      v34 = *((_WORD *)v33 - 1);
      v33 -= 2;
      if ( v34 == 95 )
        break;
    }
    while ( v34 != 45 );
    if ( v33 != v28 )
      *(_WORD *)v33 = 0;
    v28 = v33;
  }
  return gpInvLocHashN;
}
