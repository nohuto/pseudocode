/*
 * XREFs of ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z @ 0x180158AC0
 * Callers:
 *     FormatApplicationUserModelIdA @ 0x180156850 (FormatApplicationUserModelIdA.c)
 *     VerifyPackageRelativeApplicationIdA @ 0x180156CF0 (VerifyPackageRelativeApplicationIdA.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1801586A8 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180158754 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::FormatApplicationUserModelId(
        ReservedForLocalUse *this,
        char *a2,
        _DWORD *a3,
        void *a4)
{
  char *v6; // r14
  __int64 v8; // rbx
  char *v9; // r9
  char v10; // r8
  __int64 v11; // r9
  _BYTE *v12; // r10
  _BYTE *v13; // r9
  char *v14; // r8
  unsigned int v15; // eax
  char v16; // dl
  const char *i; // rcx
  _BYTE *v18; // r8
  unsigned int v19; // eax
  char v20; // dl
  const char *j; // rcx
  int v22; // eax
  int v23; // edi
  __int64 result; // rax
  size_t v25; // rbx
  _BYTE Src[144]; // [rsp+30h] [rbp-C8h] BYREF

  v6 = a2;
  if ( !this || !a2 || !a3 || *a3 && !a4 )
    return 87LL;
  memset_0(Src, 0, 0x82uLL);
  v8 = 0LL;
  v9 = (char *)this;
  while ( *v9 != 95 )
  {
    if ( (unsigned int)v8 >= 0x32 || !*v9 || !ReservedForLocalUse::IsCharacterValid<char>(*v9) )
      return 87LL;
    *v12 = v10;
    v9 = (char *)(v11 + 1);
    v8 = (unsigned int)(v8 + 1);
  }
  if ( (unsigned int)v8 < 3
    || ReservedForLocalUse::IsStringProhibited<char>((char *)(unsigned int)((_DWORD)v9 - (_DWORD)this), this)
    || *((_BYTE *)this + v8) != 95 )
  {
    return 87LL;
  }
  Src[v8] = 95;
  v13 = &Src[(unsigned int)(v8 + 1)];
  v14 = (char *)this + (unsigned int)(v8 + 1);
  v15 = 0;
LABEL_16:
  v16 = *v14;
  if ( *v14 )
  {
    if ( v15 < 0xD )
    {
      for ( i = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *i; ++i )
      {
        if ( v16 == *i )
        {
          *v13 = v16;
          ++v14;
          ++v13;
          ++v15;
          goto LABEL_16;
        }
      }
    }
    return 87LL;
  }
  if ( v15 != 13 )
    return 87LL;
  Src[(unsigned int)(v8 + 14)] = 33;
  v18 = &Src[(unsigned int)(v8 + 15)];
  v19 = 0;
LABEL_25:
  v20 = *v6;
  if ( *v6 )
  {
    if ( v19 <= 0x3F )
    {
      for ( j = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890."; *j; ++j )
      {
        if ( v20 == *j )
        {
          *v18 = v20;
          ++v6;
          ++v18;
          ++v19;
          goto LABEL_25;
        }
      }
    }
    return 87LL;
  }
  if ( !v19 )
    return 87LL;
  v22 = v8 + 13 + v19;
  v23 = v22 + 3;
  if ( *a3 >= (unsigned int)(v22 + 3) )
  {
    v25 = (unsigned int)(v22 + 2);
    memcpy_0(a4, Src, v25);
    *((_BYTE *)a4 + v25) = 0;
    result = 0LL;
    *a3 = v23;
  }
  else
  {
    *a3 = v23;
    return 122LL;
  }
  return result;
}
