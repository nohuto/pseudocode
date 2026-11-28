/*
 * XREFs of ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x1800B7860
 * Callers:
 *     PsmGetAumidFromKey @ 0x1800B75C0 (PsmGetAumidFromKey.c)
 *     FormatApplicationUserModelId @ 0x180107E60 (FormatApplicationUserModelId.c)
 *     VerifyPackageRelativeApplicationId @ 0x18014EB80 (VerifyPackageRelativeApplicationId.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180026F40 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::FormatApplicationUserModelId(
        __int64 a1,
        unsigned __int16 *a2,
        _DWORD *a3,
        char *a4)
{
  unsigned __int16 *v6; // rdi
  unsigned __int16 *v8; // r8
  unsigned __int16 *v9; // rdx
  unsigned int v10; // esi
  unsigned __int16 v11; // cx
  bool v12; // cc
  __int64 result; // rax
  __int64 v14; // rax
  unsigned int v15; // esi
  unsigned int v16; // r9d
  unsigned __int16 *v17; // r10
  _WORD *v18; // r11
  int v19; // r8d
  const char *i; // rdx
  __int64 v21; // rsi
  unsigned int v22; // r9d
  int v23; // esi
  _WORD *v24; // r10
  int v25; // r8d
  const char *j; // rax
  __int64 v27; // rax
  int v28; // edi
  __int64 v29; // rbx
  _WORD Src[136]; // [rsp+20h] [rbp-148h] BYREF

  v6 = a2;
  if ( !a1 || !a2 || !a3 || *a3 && !a4 )
    return 87LL;
  memset_0(Src, 0, 0x104uLL);
  v8 = Src;
  v9 = (unsigned __int16 *)a1;
  v10 = 0;
  while ( 1 )
  {
    v11 = *v9;
    if ( *v9 == 95 )
      break;
    if ( v10 >= 0x32 || !v11 )
      return 87LL;
    if ( v11 >= 0x61u )
    {
      if ( v11 > 0x7Au )
        return 87LL;
      goto LABEL_14;
    }
    if ( v11 >= 0x41u )
    {
      if ( v11 > 0x5Au )
        return 87LL;
      *v8 = v11;
      ++v9;
      ++v8;
      ++v10;
    }
    else
    {
      if ( v11 >= 0x30u )
        v12 = v11 <= 0x39u;
      else
        v12 = (unsigned __int16)(v11 - 45) <= 1u;
      if ( !v12 )
        return 87LL;
LABEL_14:
      *v8 = v11;
      ++v9;
      ++v8;
      ++v10;
    }
  }
  if ( v10 < 3 )
    return 87LL;
  if ( ReservedForLocalUse::IsStringProhibited<unsigned short>((unsigned int)(((__int64)v9 - a1) >> 1), a1) )
    return 87LL;
  v14 = v10;
  if ( *(_WORD *)(a1 + 2LL * v10) != 95 )
    return 87LL;
  v15 = v10 + 1;
  v16 = 0;
  Src[v14] = 95;
  v17 = (unsigned __int16 *)(a1 + 2LL * v15);
  v18 = &Src[v15];
LABEL_23:
  v19 = *v17;
  if ( (_WORD)v19 )
  {
    if ( v16 < 0xD )
    {
      for ( i = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *i; ++i )
      {
        if ( v19 == *i )
        {
          *v18 = v19;
          ++v17;
          ++v18;
          ++v16;
          goto LABEL_23;
        }
      }
    }
    return 87LL;
  }
  if ( v16 != 13 )
    return 87LL;
  v21 = v15 + 13;
  v22 = 0;
  Src[v21] = 33;
  v23 = v21 + 1;
  v24 = &Src[v23];
LABEL_32:
  v25 = *v6;
  if ( (_WORD)v25 )
  {
    if ( v22 <= 0x3F )
    {
      for ( j = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890."; *j; ++j )
      {
        if ( v25 == *j )
        {
          *v24 = v25;
          ++v6;
          ++v24;
          ++v22;
          goto LABEL_32;
        }
      }
    }
    return 87LL;
  }
  else
  {
    if ( !v22 )
      return 87LL;
    v27 = v22 + v23;
    v28 = v27 + 1;
    if ( *a3 < (unsigned int)(v27 + 1) )
    {
      *a3 = v28;
      return 122LL;
    }
    else
    {
      v29 = 2 * v27;
      memcpy_0(a4, Src, 2 * v27);
      *(_WORD *)&a4[v29] = 0;
      result = 0LL;
      *a3 = v28;
    }
  }
  return result;
}
