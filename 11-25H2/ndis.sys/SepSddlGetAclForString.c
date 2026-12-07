/*
 * XREFs of SepSddlGetAclForString
 * Callers:
 *     SepSddlDaclFromSDDLString
 * Callees:
 *     memset
 *     SepSddlAddAceToAcl
 *     SepSddlGetSidForString
 *     SepSddlLookupAccessMaskInTable
 *     SepSddlParseWideStringUlong
 */

__int64 __fastcall SepSddlGetAclForString(wchar_t *Str1, const void **a2, wchar_t **a3)
{
  wchar_t *v5; // rbx
  unsigned int SidForString; // ebp
  unsigned int v7; // r14d
  wchar_t *v8; // rax
  __int64 v10; // rax
  wchar_t *v12; // rcx
  wchar_t *v13; // rax
  int i; // r8d
  unsigned int v15; // esi
  _QWORD *v16; // rax
  unsigned int v17; // edi
  PVOID PoolWithTag; // rax
  _WORD *v19; // r14
  unsigned int j; // r14d
  wchar_t v21; // ax
  ACCESS_MASK AccessMask; // r15d
  wchar_t v23; // ax
  wchar_t *k; // rbx
  unsigned __int16 *m; // rbx
  wchar_t *v26; // rbx
  __int64 v27; // rcx
  wchar_t n; // ax
  __int64 v29; // r8
  __int64 v30; // r9
  _WORD *v31; // rbx
  __int16 ii; // ax
  _WORD *v33; // rcx
  PSID Sid[3]; // [rsp+40h] [rbp-58h] BYREF
  _WORD *v35; // [rsp+A0h] [rbp+8h] BYREF
  int v36; // [rsp+A8h] [rbp+10h] BYREF
  int v37; // [rsp+B0h] [rbp+18h] BYREF
  unsigned __int16 *v38; // [rsp+B8h] [rbp+20h] BYREF

  *a2 = 0LL;
  v5 = Str1;
  v36 = 0;
  SidForString = 0;
  v38 = 0LL;
  Sid[0] = 0LL;
  v7 = 0;
  v8 = wcschr(Str1, 0x3Au);
  *a3 = v8;
  if ( v8 == v5 )
  {
    return 3221225485LL;
  }
  if ( v8 )
  {
    v12 = v8 - 1;
  }
  else
  {
    v10 = -1LL;
    while ( v5[++v10] != 0 )
    {
      ;
    }
    v12 = &v5[v10];
  }
  *a3 = v12;
  v13 = v5;
  for ( i = 0; v13 < v12; ++v13 )
  {
    if ( *v13 == 59 )
    {
      ++v7;
    }
    else if ( *v13 != 32 )
    {
      i = 1;
    }
  }
  v15 = v7 / 5;
  if ( v7 != 5 * (v7 / 5) || !v7 && i )
  {
    return (unsigned int)-1073741811;
  }
  if ( v15 )
  {
    v17 = 48 * v15 + 8;
    if ( v17 > 0xFFFF )
    {
      v17 = 0xFFFF;
    }
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v17, 'lAeS');
    *a2 = PoolWithTag;
    v19 = PoolWithTag;
    if ( PoolWithTag )
    {
      v37 = 8;
      memset(PoolWithTag, 0, v17);
      *v19 = 2;
      v19[1] = v17;
      *((_DWORD *)v19 + 1) = 0;
      for ( j = 0; j < v15; ++j )
      {
        v21 = *v5;
        AccessMask = 0;
        for ( LODWORD(v35) = 0; v21 == 32; ++v5 )
        {
          v21 = v5[1];
        }
        if ( v21 == 40 )
        {
          for ( ++v5; *v5 == 32; ++v5 )
          {
            ;
          }
        }
        if ( _wcsnicmp(v5, L"A", 1uLL) )
        {
          goto LABEL_65;
        }
        v23 = v5[2];
        for ( k = v5 + 2; v23 == 32; ++k )
        {
          v23 = k[1];
        }
        if ( v23 != 59 )
        {
LABEL_65:
          SidForString = -1073741811;
LABEL_66:
          v33 = *a2;
LABEL_68:
          ExFreePoolWithTag(v33, 0);
          *a2 = 0LL;
          return SidForString;
        }
        for ( m = k + 1; *m == 32; ++m )
        {
          ;
        }
        while ( *m != 59 )
        {
          for ( ; *m == 32; ++m )
          {
            ;
          }
          if ( (unsigned int)SepSddlLookupAccessMaskInTable(m, &v36, &v38) )
          {
            AccessMask |= v36;
            m = v38;
            LODWORD(v35) = AccessMask;
          }
          else
          {
            SepSddlParseWideStringUlong(m, &v38, (unsigned int *)&v35);
            if ( v38 == m )
            {
              goto LABEL_65;
            }
            AccessMask = (unsigned int)v35;
            m = v38;
          }
        }
        v26 = m + 1;
        v27 = 2LL;
        do
        {
          for ( n = *v26; n == 32; ++v26 )
          {
            n = v26[1];
          }
          if ( n != 59 )
          {
            SidForString = -1073741811;
          }
          ++v26;
          --v27;
        }
        while ( v27 );
        if ( SidForString )
        {
          goto LABEL_66;
        }
        for ( ; *v26 == 32; ++v26 )
        {
          ;
        }
        v35 = 0LL;
        SidForString = SepSddlGetSidForString(v26, Sid, &v35);
        if ( SidForString )
        {
          break;
        }
        v31 = v35;
        if ( !v35 )
        {
          goto LABEL_64;
        }
        for ( ii = *v35; ii == 32; ++v31 )
        {
          ii = v31[1];
        }
        if ( ii != 41 )
        {
LABEL_64:
          v33 = *a2;
          SidForString = -1073741705;
          goto LABEL_68;
        }
        v5 = v31 + 1;
        if ( Sid[0] )
        {
          SidForString = SepSddlAddAceToAcl(a2, &v37, v29, v30, AccessMask, v15 - j, Sid[0]);
          if ( SidForString )
          {
            goto LABEL_66;
          }
        }
        if ( *v5 == 40 )
        {
          ++v5;
        }
      }
      v33 = *a2;
      if ( SidForString )
      {
        goto LABEL_68;
      }
      v33[1] = v37;
      return SidForString;
    }
    return (unsigned int)-1073741670;
  }
  v16 = ExAllocatePoolWithTag(PagedPool, 8uLL, 'lAeS');
  *a2 = v16;
  if ( !v16 )
  {
    return (unsigned int)-1073741670;
  }
  *v16 = 524290LL;
  return SidForString;
}
