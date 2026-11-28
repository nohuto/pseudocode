/*
 * XREFs of ?ParseApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAIPEAD12@Z @ 0x1801597DC
 * Callers:
 *     ParseApplicationUserModelIdA @ 0x180156960 (ParseApplicationUserModelIdA.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1801586A8 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180158754 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::ParseApplicationUserModelId(
        ReservedForLocalUse *this,
        unsigned int *a2,
        void *a3,
        _DWORD *a4,
        void *a5)
{
  char *v8; // rbx
  unsigned int i; // edi
  char v10; // cl
  _BYTE *v11; // rbx
  unsigned int v12; // eax
  const char *j; // rcx
  _BYTE *v14; // rbx
  unsigned int v15; // esi
  const char *k; // rax
  unsigned int v17; // ebx
  size_t v18; // r8
  size_t v19; // rdi
  __int64 result; // rax

  if ( !this || !a2 || *a2 && !a3 || !a4 || *a4 && !a5 )
    return 87LL;
  v8 = (char *)this;
  for ( i = 0; ; ++i )
  {
    v10 = *v8;
    if ( *v8 == 95 )
      break;
    if ( !v10 || i >= 0x32 || !ReservedForLocalUse::IsCharacterValid<char>(v10) )
      return 87LL;
    ++v8;
  }
  if ( i - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited<char>((char *)i, this) )
    return 87LL;
  v11 = v8 + 1;
  v12 = 0;
LABEL_17:
  if ( *v11 != 33 )
  {
    if ( *v11 && v12 < 0xD )
    {
      for ( j = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *j; ++j )
      {
        if ( *v11 == *j )
        {
          ++v11;
          ++v12;
          goto LABEL_17;
        }
      }
    }
    return 87LL;
  }
  if ( v12 != 13 )
    return 87LL;
  v14 = v11 + 1;
  v15 = 0;
LABEL_27:
  if ( *v14 )
  {
    if ( v15 < 0x40 )
    {
      for ( k = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ1234567890."; *k; ++k )
      {
        if ( *v14 == *k )
        {
          ++v14;
          ++v15;
          goto LABEL_27;
        }
      }
    }
    return 87LL;
  }
  if ( v15 - 1 > 0x3F )
    return 87LL;
  v17 = i + 15;
  if ( *a2 < i + 15 || *a4 < v15 + 1 )
  {
    *a2 = v17;
    *a4 = v15 + 1;
    return 122LL;
  }
  else
  {
    v18 = i + 14;
    v19 = v18;
    memcpy_0(a3, this, v18);
    *((_BYTE *)a3 + v19) = 0;
    *a2 = v17;
    memcpy_0(a5, (char *)this + v19 + 1, v15);
    *((_BYTE *)a5 + v15) = 0;
    result = 0LL;
    *a4 = v15 + 1;
  }
  return result;
}
