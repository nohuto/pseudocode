/*
 * XREFs of ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z @ 0x180150B90
 * Callers:
 *     FormatApplicationUserModelIdA @ 0x18014E790 (FormatApplicationUserModelIdA.c)
 *     VerifyPackageRelativeApplicationIdA @ 0x18014EBC0 (VerifyPackageRelativeApplicationIdA.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18015084C (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1801508F4 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::FormatApplicationUserModelId(
        ReservedForLocalUse *this,
        char *a2,
        unsigned int *a3,
        void *a4)
{
  char *v6; // r14
  char *v8; // r8
  __int64 v9; // rbx
  __int64 v10; // r8
  char v11; // r9
  _BYTE *v12; // r10
  __int64 v13; // rbx
  _BYTE *v14; // r9
  unsigned int v15; // eax
  char *v16; // r8
  char v17; // dl
  const char *i; // rcx
  __int64 v19; // rbx
  int v20; // ebx
  _BYTE *v21; // r8
  unsigned int v22; // eax
  char v23; // cl
  const char *j; // rdx
  unsigned int v25; // ecx
  unsigned int v26; // edi
  __int64 result; // rax
  __int64 v28; // rbx
  _BYTE Src[144]; // [rsp+20h] [rbp-C8h] BYREF

  v6 = a2;
  if ( !this || !a2 || !a3 || *a3 && !a4 )
    return 87LL;
  memset_0(Src, 0, 0x82uLL);
  v8 = (char *)this;
  v9 = 0LL;
  while ( *v8 != 95 )
  {
    if ( (unsigned int)v9 >= 0x32 || !*v8 || !ReservedForLocalUse::IsCharacterValid<char>(*v8) )
      return 87LL;
    *v12 = v11;
    v8 = (char *)(v10 + 1);
    v9 = (unsigned int)(v9 + 1);
  }
  if ( (unsigned int)v9 < 3
    || ReservedForLocalUse::IsStringProhibited<char>((char *)(unsigned int)((_DWORD)v8 - (_DWORD)this), this)
    || *((_BYTE *)this + v9) != 95 )
  {
    return 87LL;
  }
  Src[v9] = 95;
  v13 = (unsigned int)(v9 + 1);
  v14 = &Src[(unsigned int)v13];
  v15 = 0;
  v16 = (char *)this + v13;
LABEL_16:
  v17 = *v16;
  if ( *v16 )
  {
    if ( v15 < 0xD )
    {
      for ( i = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *i; ++i )
      {
        if ( v17 == *i )
        {
          *v14 = v17;
          ++v16;
          ++v14;
          ++v15;
          goto LABEL_16;
        }
      }
    }
    return 87LL;
  }
  if ( v15 != 13 )
    return 87LL;
  v19 = (unsigned int)(v13 + 13);
  Src[v19] = 33;
  v20 = v19 + 1;
  v21 = &Src[v20];
  v22 = 0;
LABEL_25:
  v23 = *v6;
  if ( *v6 )
  {
    if ( v22 <= 0x3F )
    {
      for ( j = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890."; *j; ++j )
      {
        if ( v23 == *j )
        {
          *v21 = v23;
          ++v6;
          ++v21;
          ++v22;
          goto LABEL_25;
        }
      }
    }
    return 87LL;
  }
  if ( !v22 )
    return 87LL;
  v25 = v22 + v20;
  v26 = v22 + v20 + 1;
  if ( *a3 >= v26 )
  {
    v28 = v25;
    memcpy_0(a4, Src, v25);
    *((_BYTE *)a4 + v28) = 0;
    result = 0LL;
    *a3 = v26;
  }
  else
  {
    *a3 = v26;
    return 122LL;
  }
  return result;
}
