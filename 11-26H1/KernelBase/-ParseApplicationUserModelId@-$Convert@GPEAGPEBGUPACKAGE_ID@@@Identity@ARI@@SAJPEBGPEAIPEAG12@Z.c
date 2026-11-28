/*
 * XREFs of ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18009B350
 * Callers:
 *     GetExtensionProperty2 @ 0x18009A980 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x18009AC40 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x18009AF00 (GetExtensionProperty.c)
 *     ParseApplicationUserModelId @ 0x18009B340 (ParseApplicationUserModelId.c)
 *     VerifyApplicationUserModelId @ 0x180156970 (VerifyApplicationUserModelId.c)
 *     CurrentProcessFamilyNameMatches @ 0x18018ED28 (CurrentProcessFamilyNameMatches.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18000CA50 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::ParseApplicationUserModelId(
        char *Src,
        unsigned int *a2,
        char *a3,
        _DWORD *a4,
        void *a5)
{
  unsigned __int16 *v8; // rbx
  unsigned int i; // edi
  unsigned __int16 v10; // cx
  __int64 result; // rax
  unsigned __int16 *v12; // rbx
  unsigned int v13; // r9d
  int v14; // r8d
  const char *j; // rax
  unsigned __int16 *v16; // rbx
  __int64 v17; // rbp
  int v18; // r8d
  const char *k; // rdx
  unsigned int v20; // ebx
  size_t v21; // rdi

  if ( !Src || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v8 = (unsigned __int16 *)Src;
  for ( i = 0; ; ++i )
  {
    v10 = *v8;
    if ( *v8 == 95 )
      break;
    if ( !v10 || i >= 0x32 )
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
  if ( i - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited<unsigned short>(i, (__int64)Src) )
    return 87LL;
  v12 = v8 + 1;
  v13 = 0;
LABEL_24:
  v14 = *v12;
  if ( v14 != 33 )
  {
    if ( (_WORD)v14 && v13 < 0xD )
    {
      for ( j = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *j; ++j )
      {
        if ( v14 == *j )
        {
          ++v12;
          ++v13;
          goto LABEL_24;
        }
      }
    }
    return 87LL;
  }
  if ( v13 != 13 )
    return 87LL;
  v16 = v12 + 1;
  v17 = 0LL;
LABEL_34:
  v18 = *v16;
  if ( (_WORD)v18 )
  {
    if ( (unsigned int)v17 < 0x40 )
    {
      for ( k = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890."; *k; ++k )
      {
        if ( v18 == *k )
        {
          ++v16;
          v17 = (unsigned int)(v17 + 1);
          goto LABEL_34;
        }
      }
    }
    return 87LL;
  }
  if ( (unsigned int)(v17 - 1) > 0x3F )
    return 87LL;
  v20 = i + 15;
  if ( *a2 < i + 15 || *a4 < (unsigned int)(v17 + 1) )
  {
    *a2 = v20;
    *a4 = v17 + 1;
    return 122LL;
  }
  else
  {
    v21 = 2LL * (i + 14);
    memcpy_0(a3, Src, v21);
    *(_WORD *)&a3[v21] = 0;
    *a2 = v20;
    memcpy_0(a5, &Src[v21 + 2], 2 * v17);
    result = 0LL;
    *((_WORD *)a5 + v17) = 0;
    *a4 = v17 + 1;
  }
  return result;
}
