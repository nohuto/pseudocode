/*
 * XREFs of PackageNameAndPublisherIdFromFamilyName @ 0x1800C9DB0
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinalCounted @ 0x18000CBF0 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LONG __stdcall PackageNameAndPublisherIdFromFamilyName(
        PCWSTR packageFamilyName,
        UINT32 *packageNameLength,
        PWSTR packageName,
        UINT32 *packagePublisherIdLength,
        PWSTR packagePublisherId)
{
  UINT32 *v6; // rbp
  PCWSTR v8; // r14
  unsigned int i; // edi
  unsigned __int64 v10; // rcx
  LONG v11; // ebx
  __int64 v12; // rax
  unsigned __int64 j; // rsi
  int v14; // r9d
  unsigned __int16 *v15; // rcx
  int v16; // eax
  unsigned __int64 k; // rsi
  int v18; // edx
  unsigned __int16 *v19; // rcx
  int v20; // eax
  UINT32 v21; // edi
  __int64 v23; // r15
  unsigned __int64 m; // rsi
  unsigned __int16 *v25; // rcx
  unsigned int v26; // edx
  _WORD *v27; // r14
  const char *n; // r8

  v6 = packageNameLength;
  if ( !packageFamilyName
    || !packageNameLength
    || *packageNameLength && !packageName
    || !packagePublisherIdLength
    || *packagePublisherIdLength && !packagePublisherId )
  {
    return 87;
  }
  v8 = packageFamilyName;
  for ( i = 0; ; ++i )
  {
    v10 = *v8;
    v11 = 87;
    if ( (_WORD)v10 == 95 )
      break;
    if ( !(_WORD)v10 )
      return v11;
    if ( i >= 0x32 )
      return v11;
    if ( (unsigned __int16)(v10 - 97) > 0x19u )
    {
      LOWORD(v10) = v10 - 45;
      if ( (unsigned __int16)v10 > 0x2Du )
        return v11;
      v12 = 0x3FFFFFF01FFBLL;
      if ( !_bittest64(&v12, v10) )
        return v11;
    }
    ++v8;
  }
  if ( i - 3 > 0x2F )
    return v11;
  for ( j = 0LL; j < 0x18; ++j )
  {
    v14 = dword_1801A9FA0[4 * j];
    if ( i != v14 )
      continue;
    v15 = (&off_1801A9FA8)[2 * j];
    if ( !v15 )
    {
LABEL_27:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (i & 0x80000000) == 0 || v14 >= 0 )
    {
      v16 = CompareStringOrdinalCounted((unsigned __int16 *)packageFamilyName, i, v15, v14, 1);
    }
    else
    {
      if ( v14 != -1 || i != -1 )
        goto LABEL_27;
      v16 = CompareStringOrdinalNullTerminated((unsigned __int16 *)packageFamilyName, v15, 1);
    }
    if ( v16 == 2 )
      return v11;
  }
  for ( k = 0LL; k < 0x17; ++k )
  {
    v18 = dword_1801A9E20[4 * k];
    if ( i < v18 )
      continue;
    v19 = (&off_1801A9E28)[2 * k];
    if ( !v19 )
    {
LABEL_56:
      SetLastError_0(0x57u);
      continue;
    }
    if ( v18 >= 0 )
    {
      v20 = CompareStringOrdinalCounted((unsigned __int16 *)packageFamilyName, v18, v19, v18, 1);
    }
    else
    {
      if ( v18 != -1 )
        goto LABEL_56;
      v20 = CompareStringOrdinalNullTerminated((unsigned __int16 *)packageFamilyName, v19, 1);
    }
    if ( v20 == 2 )
      return v11;
  }
  v23 = i;
  if ( !i || packageFamilyName[i - 1] != 46 )
  {
    if ( i >= 5 )
    {
      for ( m = 0LL; m <= (unsigned __int64)i - 5; ++m )
      {
        v25 = (unsigned __int16 *)&packageFamilyName[m];
        if ( v25 )
        {
          if ( (unsigned int)CompareStringOrdinalCounted(v25, 5, L".xn--", 5, 1) == 2 )
            return v11;
        }
        else
        {
          SetLastError_0(0x57u);
        }
      }
      v6 = packageNameLength;
    }
    v26 = 0;
    v27 = v8 + 1;
LABEL_59:
    if ( *v27 )
    {
      if ( v26 < 0xD )
      {
        for ( n = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *n; ++n )
        {
          if ( (unsigned __int16)*v27 == *n )
          {
            ++v27;
            ++v26;
            goto LABEL_59;
          }
        }
      }
    }
    else if ( v26 == 13 )
    {
      v21 = i + 1;
      if ( *v6 < v21 || *packagePublisherIdLength < 0xE )
      {
        *v6 = v21;
        v11 = 122;
        *packagePublisherIdLength = 14;
      }
      else
      {
        memcpy_0(packageName, packageFamilyName, 2 * v23);
        packageName[v23] = 0;
        *(_OWORD *)packagePublisherId = *(_OWORD *)&packageFamilyName[v23 + 1];
        v11 = 0;
        *(_OWORD *)(packagePublisherId + 6) = *(_OWORD *)&packageFamilyName[v23 + 7];
        *v6 = v21;
        *packagePublisherIdLength = 14;
      }
    }
  }
  return v11;
}
