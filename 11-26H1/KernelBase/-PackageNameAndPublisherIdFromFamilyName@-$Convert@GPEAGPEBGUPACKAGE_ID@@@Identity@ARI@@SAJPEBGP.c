/*
 * XREFs of ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x1800A1800
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800A063C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800A1690 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     VerifyPackageFamilyName @ 0x1800A1B40 (VerifyPackageFamilyName.c)
 *     _lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_::operator() @ 0x18014A510 (_lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_--operator().c)
 * Callees:
 *     CompareStringOrdinalCounted @ 0x18000CBF0 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
        unsigned __int16 *Src,
        _DWORD *a2,
        void *a3,
        _DWORD *a4,
        _OWORD *a5)
{
  unsigned __int16 *v8; // rbp
  __int64 i; // rsi
  unsigned __int16 v10; // cx
  unsigned __int64 j; // rbx
  int v12; // r9d
  int v13; // eax
  unsigned __int64 k; // rbx
  int v15; // edx
  int v16; // eax
  __int64 result; // rax
  unsigned __int64 m; // rbx
  unsigned __int16 *v19; // rcx
  unsigned int v20; // r9d
  unsigned __int16 *v21; // rbp
  int v22; // r8d
  const char *n; // rax
  int v24; // edi

  if ( !Src || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v8 = Src;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v10 = *v8;
    if ( *v8 == 95 )
      break;
    if ( !v10 || (unsigned int)i >= 0x32 )
      return 87LL;
    if ( v10 >= 0x61u )
    {
      if ( v10 > 0x7Au )
        return 87LL;
    }
    else if ( v10 >= 0x41u )
    {
      if ( v10 > 0x5Au )
        return 87LL;
    }
    else if ( (unsigned __int16)(v10 - 48) > 9u && (unsigned __int16)(v10 - 45) > 1u )
    {
      return 87LL;
    }
    ++v8;
  }
  if ( (unsigned int)(i - 3) > 0x2F )
    return 87LL;
  for ( j = 0LL; j < 0x18; ++j )
  {
    v12 = dword_1801A9FA0[4 * j];
    if ( (_DWORD)i != v12 )
      continue;
    if ( !(&off_1801A9FA8)[2 * j] )
    {
LABEL_30:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (int)i >= 0 || v12 >= 0 )
    {
      v13 = CompareStringOrdinalCounted(Src, i, (&off_1801A9FA8)[2 * j], v12, 1);
    }
    else
    {
      if ( v12 != -1 || (_DWORD)i != -1 )
        goto LABEL_30;
      v13 = CompareStringOrdinalNullTerminated(Src, (&off_1801A9FA8)[2 * j], 1);
    }
    if ( v13 == 2 )
      return 87LL;
  }
  for ( k = 0LL; k < 0x17; ++k )
  {
    v15 = dword_1801A9E20[4 * k];
    if ( (unsigned int)i < v15 )
      continue;
    if ( !(&off_1801A9E28)[2 * k] )
    {
LABEL_55:
      SetLastError_0(0x57u);
      continue;
    }
    if ( v15 >= 0 )
    {
      v16 = CompareStringOrdinalCounted(Src, v15, (&off_1801A9E28)[2 * k], v15, 1);
    }
    else
    {
      if ( v15 != -1 )
        goto LABEL_55;
      v16 = CompareStringOrdinalNullTerminated(Src, (&off_1801A9E28)[2 * k], 1);
    }
    if ( v16 == 2 )
      return 87LL;
  }
  if ( (_DWORD)i && Src[i - 1] == 46 )
    return 87LL;
  if ( (unsigned int)i >= 5 )
  {
    for ( m = 0LL; m <= i - 5; ++m )
    {
      v19 = &Src[m];
      if ( v19 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted(v19, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
    }
  }
  v20 = 0;
  v21 = v8 + 1;
LABEL_57:
  v22 = *v21;
  if ( (_WORD)v22 )
  {
    if ( v20 < 0xD )
    {
      for ( n = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *n; ++n )
      {
        if ( v22 == *n )
        {
          ++v21;
          ++v20;
          goto LABEL_57;
        }
      }
    }
    return 87LL;
  }
  else
  {
    if ( v20 != 13 )
      return 87LL;
    v24 = i + 1;
    if ( *a2 < (unsigned int)(i + 1) || *a4 < 0xEu )
    {
      *a2 = v24;
      result = 122LL;
      *a4 = 14;
    }
    else
    {
      memcpy_0(a3, Src, 2 * i);
      *((_WORD *)a3 + i) = 0;
      *a5 = *(_OWORD *)&Src[i + 1];
      *(_OWORD *)((char *)a5 + 12) = *(_OWORD *)&Src[i + 7];
      *a2 = v24;
      result = 0LL;
      *a4 = 14;
    }
  }
  return result;
}
