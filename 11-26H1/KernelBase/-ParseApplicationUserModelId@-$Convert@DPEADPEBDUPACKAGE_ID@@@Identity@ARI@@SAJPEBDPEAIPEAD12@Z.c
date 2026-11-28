/*
 * XREFs of ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_ID@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x180159658
 * Callers:
 *     VerifyApplicationUserModelIdA @ 0x1801569C0 (VerifyApplicationUserModelIdA.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1801586A8 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180158754 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_ID>::ParseApplicationUserModelId(
        ReservedForLocalUse *this,
        unsigned int *a2,
        __int64 a3,
        _DWORD *a4)
{
  unsigned int v7; // edi
  char *i; // rbx
  char v9; // cl
  _BYTE *v10; // rbx
  unsigned int v11; // eax
  const char *j; // rcx
  _BYTE *v13; // rbx
  unsigned __int64 v14; // rsi
  const char *k; // rax
  unsigned int v16; // ebx
  size_t v17; // r8
  _BYTE *v18; // rdi
  __int64 result; // rax

  if ( !this || !a2 || *a2 || !a4 || *a4 )
    return 87LL;
  v7 = 0;
  for ( i = (char *)this; ; ++i )
  {
    v9 = *i;
    if ( *i == 95 )
      break;
    if ( !v9 || v7 >= 0x32 || !ReservedForLocalUse::IsCharacterValid<char>(v9) )
      return 87LL;
    ++v7;
  }
  if ( v7 - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited<char>((char *)v7, this) )
    return 87LL;
  v10 = i + 1;
  v11 = 0;
LABEL_15:
  if ( *v10 != 33 )
  {
    if ( *v10 && v11 < 0xD )
    {
      for ( j = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *j; ++j )
      {
        if ( *v10 == *j )
        {
          ++v10;
          ++v11;
          goto LABEL_15;
        }
      }
    }
    return 87LL;
  }
  if ( v11 != 13 )
    return 87LL;
  v13 = v10 + 1;
  v14 = 0LL;
LABEL_25:
  if ( *v13 )
  {
    if ( (unsigned int)v14 < 0x40 )
    {
      for ( k = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890."; *k; ++k )
      {
        if ( *v13 == *k )
        {
          ++v13;
          v14 = (unsigned int)(v14 + 1);
          goto LABEL_25;
        }
      }
    }
    return 87LL;
  }
  if ( (unsigned int)(v14 - 1) > 0x3F )
    return 87LL;
  v16 = v7 + 15;
  if ( *a2 < v7 + 15 || *a4 < (unsigned int)(v14 + 1) )
  {
    *a2 = v16;
    *a4 = v14 + 1;
    return 122LL;
  }
  else
  {
    v17 = v7 + 14;
    v18 = (_BYTE *)v17;
    memcpy_0(0LL, this, v17);
    *v18 = 0;
    *a2 = v16;
    memcpy_0(0LL, (char *)this + (_QWORD)v18 + 1, (unsigned int)v14);
    result = 0LL;
    *(_BYTE *)v14 = 0;
    *a4 = v14 + 1;
  }
  return result;
}
