/*
 * XREFs of ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x1800B7AF0
 * Callers:
 *     PsmGetAumidFromKey @ 0x1800B7810 (PsmGetAumidFromKey.c)
 *     FormatApplicationUserModelId @ 0x1800B7AE0 (FormatApplicationUserModelId.c)
 *     VerifyPackageRelativeApplicationId @ 0x180156CA0 (VerifyPackageRelativeApplicationId.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18000CA50 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::FormatApplicationUserModelId(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int *a3,
        char *a4)
{
  unsigned __int16 *v6; // rsi
  unsigned __int16 *v8; // rdx
  unsigned __int16 *v9; // r8
  __int64 i; // rdi
  unsigned __int16 v11; // cx
  __int64 result; // rax
  __int64 v13; // rax
  unsigned __int16 *v14; // r10
  unsigned int v15; // r9d
  _WORD *v16; // r11
  int v17; // r8d
  const char *j; // rdx
  int v19; // r11d
  unsigned int v20; // r9d
  _WORD *v21; // r10
  int v22; // r8d
  const char *k; // rax
  unsigned int v24; // edi
  size_t v25; // rbx
  _WORD Src[136]; // [rsp+20h] [rbp-148h] BYREF

  v6 = a2;
  if ( !a1 || !a2 || !a3 || *a3 && !a4 )
    return 87LL;
  memset_0(Src, 0, 0x104uLL);
  v8 = (unsigned __int16 *)a1;
  v9 = Src;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v11 = *v8;
    if ( *v8 == 95 )
      break;
    if ( (unsigned int)i >= 0x32 || !v11 )
      return 87LL;
    if ( v11 >= 0x61u )
    {
      if ( v11 > 0x7Au )
        return 87LL;
    }
    else if ( v11 >= 0x41u )
    {
      if ( v11 > 0x5Au )
        return 87LL;
    }
    else if ( (unsigned __int16)(v11 - 48) > 9u && (unsigned __int16)(v11 - 45) > 1u )
    {
      return 87LL;
    }
    *v9 = v11;
    ++v8;
    ++v9;
  }
  if ( (unsigned int)i < 3
    || ReservedForLocalUse::IsStringProhibited<unsigned short>((unsigned int)(((__int64)v8 - a1) >> 1), a1)
    || *(_WORD *)(a1 + 2 * i) != 95 )
  {
    return 87LL;
  }
  v13 = (unsigned int)(i + 1);
  Src[i] = 95;
  v14 = (unsigned __int16 *)(a1 + 2 * v13);
  v15 = 0;
  v16 = &Src[v13];
LABEL_22:
  v17 = *v14;
  if ( (_WORD)v17 )
  {
    if ( v15 < 0xD )
    {
      for ( j = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *j; ++j )
      {
        if ( v17 == *j )
        {
          *v16 = v17;
          ++v14;
          ++v16;
          ++v15;
          goto LABEL_22;
        }
      }
    }
    return 87LL;
  }
  if ( v15 != 13 )
    return 87LL;
  v19 = i + 13;
  v20 = 0;
  Src[(unsigned int)(i + 14)] = 33;
  v21 = &Src[(unsigned int)(i + 15)];
LABEL_31:
  v22 = *v6;
  if ( (_WORD)v22 )
  {
    if ( v20 <= 0x3F )
    {
      for ( k = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890."; *k; ++k )
      {
        if ( v22 == *k )
        {
          *v21 = v22;
          ++v6;
          ++v21;
          ++v20;
          goto LABEL_31;
        }
      }
    }
    return 87LL;
  }
  if ( !v20 )
    return 87LL;
  v24 = v19 + v20 + 3;
  if ( *a3 < v24 )
  {
    *a3 = v24;
    return 122LL;
  }
  else
  {
    v25 = 2LL * (v19 + v20 + 2);
    memcpy_0(a4, Src, v25);
    result = 0LL;
    *(_WORD *)&a4[v25] = 0;
    *a3 = v24;
  }
  return result;
}
