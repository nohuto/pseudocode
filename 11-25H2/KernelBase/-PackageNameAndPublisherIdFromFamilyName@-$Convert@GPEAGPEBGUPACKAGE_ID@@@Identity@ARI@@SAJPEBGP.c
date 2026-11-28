/*
 * XREFs of ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x1800282F0
 * Callers:
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800289B0 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180086EA4 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     VerifyPackageFamilyName @ 0x18010E4F0 (VerifyPackageFamilyName.c)
 *     _lambda_fa0e14e32fcee8091200e5dec73485df_::operator() @ 0x180141A14 (_lambda_fa0e14e32fcee8091200e5dec73485df_--operator().c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180027960 (CompareStringOrdinalCounted.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
        unsigned __int16 *Src,
        unsigned int *a2,
        void *a3,
        _DWORD *a4,
        __int64 a5)
{
  unsigned int *v6; // rsi
  unsigned __int16 *v8; // r12
  unsigned int v9; // ebp
  unsigned __int16 v10; // ax
  bool v11; // cc
  int v12; // eax
  __int64 result; // rax
  unsigned __int64 i; // rbx
  __int64 v15; // r9
  unsigned __int64 j; // rbx
  unsigned __int64 v17; // rdx
  unsigned __int16 *v18; // rax
  int v19; // eax
  unsigned __int64 v20; // rdi
  unsigned __int16 *v21; // rbx
  unsigned int v22; // r9d
  unsigned __int16 *v23; // r12
  int v24; // r8d
  const char *k; // rax
  unsigned int v26; // edi

  v6 = a2;
  if ( !Src || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v8 = Src;
  v9 = 0;
  while ( 1 )
  {
    v10 = *v8;
    if ( *v8 == 95 )
      break;
    if ( !v10 || v9 >= 0x32 )
      return 87LL;
    if ( v10 >= 0x61u )
    {
      if ( v10 > 0x7Au )
        return 87LL;
      ++v8;
      ++v9;
    }
    else if ( v10 >= 0x41u )
    {
      if ( v10 > 0x5Au )
        return 87LL;
      ++v8;
      ++v9;
    }
    else
    {
      if ( v10 >= 0x30u )
        v11 = v10 <= 0x39u;
      else
        v11 = (unsigned __int16)(v10 - 45) <= 1u;
      if ( !v11 )
        return 87LL;
      ++v8;
      ++v9;
    }
  }
  if ( v9 - 3 > 0x2F )
    return 87LL;
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v15 = *(unsigned int *)((char *)&unk_1801AC620 + i * 8);
    if ( v9 != v15 )
      continue;
    if ( !(&off_1801AC628)[i] )
    {
LABEL_31:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v9 & 0x80000000) == 0 || (int)v15 >= 0 )
    {
      v12 = CompareStringOrdinalCounted(Src, v9, (&off_1801AC628)[i], v15, 1);
    }
    else
    {
      if ( (_DWORD)v15 != -1 || v9 != -1 )
        goto LABEL_31;
      v12 = CompareStringOrdinalNullTerminated(Src, (&off_1801AC628)[i], 1);
    }
    if ( v12 == 2 )
      return 87LL;
  }
  for ( j = 0LL; j < 46; j += 2LL )
  {
    v17 = *(unsigned int *)((char *)&unk_1801AC4B0 + j * 8);
    v18 = (&off_1801AC4B8)[j];
    if ( v9 < v17 )
      continue;
    if ( !v18 )
    {
LABEL_57:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v17 & 0x80000000) == 0LL )
    {
      v19 = CompareStringOrdinalCounted(Src, v17, v18, v17, 1);
    }
    else
    {
      if ( (_DWORD)v17 != -1 )
        goto LABEL_57;
      v19 = CompareStringOrdinalNullTerminated(Src, (&off_1801AC4B8)[j], 1);
    }
    if ( v19 == 2 )
      return 87LL;
  }
  if ( v9 && Src[v9 - 1] == 46 )
    return 87LL;
  if ( v9 >= 5uLL )
  {
    v20 = 0LL;
    v21 = Src;
    while ( v20 <= (unsigned __int64)v9 - 5 )
    {
      if ( v21 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted(v21, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v20;
      ++v21;
    }
    v6 = a2;
  }
  v22 = 0;
  v23 = v8 + 1;
LABEL_62:
  v24 = *v23;
  if ( (_WORD)v24 )
  {
    if ( v22 < 0xD )
    {
      for ( k = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *k; ++k )
      {
        if ( v24 == *k )
        {
          ++v23;
          ++v22;
          goto LABEL_62;
        }
      }
    }
    return 87LL;
  }
  else
  {
    if ( v22 != 13 )
      return 87LL;
    v26 = v9 + 1;
    if ( *v6 < v9 + 1 || *a4 < 0xEu )
    {
      *v6 = v26;
      result = 122LL;
      *a4 = 14;
    }
    else
    {
      memcpy_0(a3, Src, 2LL * v9);
      *((_WORD *)a3 + v9) = 0;
      *(_OWORD *)a5 = *(_OWORD *)&Src[v9 + 1];
      *(_QWORD *)(a5 + 16) = *(_QWORD *)&Src[v9 + 9];
      *(_DWORD *)(a5 + 24) = *(_DWORD *)&Src[v9 + 13];
      result = 0LL;
      *v6 = v26;
      *a4 = 14;
    }
  }
  return result;
}
