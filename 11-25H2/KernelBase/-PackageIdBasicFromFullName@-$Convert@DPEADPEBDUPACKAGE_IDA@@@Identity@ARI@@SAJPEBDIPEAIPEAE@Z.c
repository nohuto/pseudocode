/*
 * XREFs of ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x18015108C
 * Callers:
 *     PackageFamilyNameFromFullNameA @ 0x18014E7A0 (PackageFamilyNameFromFullNameA.c)
 *     PackageIdFromFullNameA @ 0x18014E850 (PackageIdFromFullNameA.c)
 *     VerifyPackageFullNameA @ 0x18014E990 (VerifyPackageFullNameA.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x18015084C (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x1801508F4 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 *     ??$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z @ 0x1801509F8 (--$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z.c)
 *     ?ProcessorArchitectureParseStringA@Common@@YAJPEBD_KPEAI@Z @ 0x180151B8C (-ProcessorArchitectureParseStringA@Common@@YAJPEBD_KPEAI@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageIdBasicFromFullName(
        ReservedForLocalUse *this,
        int a2,
        unsigned int *a3,
        __int64 a4)
{
  ReservedForLocalUse *v6; // rsi
  char *v7; // rbx
  unsigned int i; // ebp
  char v9; // cl
  unsigned int v10; // r13d
  char *j; // rbx
  char v12; // al
  size_t v13; // r15
  char *k; // rbx
  char v15; // al
  char *v16; // rbx
  unsigned int v17; // edi
  ReservedForLocalUse *v18; // r8
  char v19; // al
  char v20; // al
  unsigned int v21; // edi
  __int64 result; // rax
  _BYTE *v23; // rbx
  char v24; // al
  _BYTE *v25; // rbx
  char v26; // cl
  unsigned int *v27; // r9
  __int64 v28; // rdx
  char v29; // cl
  __int64 v30; // rdx
  Common *v31; // rsi
  char *v32; // rax
  char v33; // cl
  unsigned int v34; // ecx
  _BYTE *v35; // rbx
  char *v36; // rax
  char v37; // dl
  const char *m; // r8
  unsigned __int64 v39; // [rsp+60h] [rbp+8h] BYREF
  int v40; // [rsp+68h] [rbp+10h]

  v40 = a2;
  v6 = this;
  if ( !this || !a3 || *a3 && !a4 )
    return 87LL;
  v7 = (char *)this;
  for ( i = 0; ; ++i )
  {
    v9 = *v7;
    if ( *v7 == 95 )
      break;
    if ( !v9 || i >= 0x32 || !ReservedForLocalUse::IsCharacterValid<char>(v9) )
      return 87LL;
    ++v7;
  }
  if ( i - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited<char>((char *)i, v6) )
    return 87LL;
  v10 = 0;
  for ( j = v7 + 1; ; ++j )
  {
    v12 = *j;
    if ( *j == 95 )
      break;
    if ( !v12 )
      return 87LL;
    if ( v10 >= 0x17 )
      break;
    ++v10;
  }
  if ( v12 != 95 || v10 > 0x17 )
    return 87LL;
  v13 = 0LL;
  for ( k = j + 1; ; ++k )
  {
    v15 = *k;
    if ( *k == 95 )
      break;
    if ( !v15 )
      return 87LL;
    if ( v13 >= 7 )
      break;
    ++v13;
  }
  if ( v15 != 95 || v13 > 7 )
    return 87LL;
  v16 = k + 1;
  LOBYTE(v40) = 0;
  v17 = 0;
  v18 = (ReservedForLocalUse *)v16;
  v19 = *v16;
  if ( *v16 == 126 )
  {
    v20 = v16[1];
    v17 = 1;
    LOBYTE(v40) = 1;
    if ( v20 != 95 )
      return 87LL;
  }
  else
  {
    while ( v19 != 95 )
    {
      if ( !v19 || v17 >= 0x1E || !ReservedForLocalUse::IsCharacterValid<char>(v19) )
        return 87LL;
      ++v16;
      ++v17;
      v19 = *v16;
    }
  }
  if ( v17 > 0x1E || v17 && ReservedForLocalUse::IsStringProhibited<char>((char *)v17, v18) )
    return 87LL;
  v21 = i + v17 + 64;
  if ( *a3 < v21 )
  {
    *a3 = v21;
    return 122LL;
  }
  *(_DWORD *)a4 = 0;
  v23 = (_BYTE *)(a4 + 48);
  *(_QWORD *)(a4 + 16) = a4 + 48;
  while ( 1 )
  {
    v24 = *(_BYTE *)v6;
    v6 = (ReservedForLocalUse *)((char *)v6 + 1);
    if ( v24 == 95 )
      break;
    *v23++ = v24;
  }
  LODWORD(v39) = 0;
  *v23 = 0;
  v25 = v23 + 1;
  result = ReservedForLocalUse::ParseVersionField<char,char const *>(46, v6, (_WORD *)(a4 + 14), &v39);
  if ( !(_DWORD)result )
  {
    result = ReservedForLocalUse::ParseVersionField<char,char const *>(
               v26,
               (_BYTE *)v6 + (unsigned int)v39,
               (_WORD *)(a4 + 12),
               &v39);
    if ( !(_DWORD)result )
    {
      result = ReservedForLocalUse::ParseVersionField<char,char const *>(
                 v29,
                 (_BYTE *)((unsigned int)v39 + v28),
                 (_WORD *)(a4 + 10),
                 &v39);
      if ( !(_DWORD)result )
        result = ReservedForLocalUse::ParseVersionField<char,char const *>(
                   95,
                   (_BYTE *)((unsigned int)v39 + v30),
                   (_WORD *)(a4 + 8),
                   &v39);
    }
  }
  if ( !(_DWORD)result )
  {
    LODWORD(v39) = 0xFFFF;
    v31 = (ReservedForLocalUse *)((char *)v6 + v10 + 1);
    result = Common::ProcessorArchitectureParseStringA(v31, v13, (unsigned __int64)&v39, v27);
    if ( !(_DWORD)result )
    {
      if ( !(_BYTE)v40 || (_DWORD)v39 == 11 )
      {
        *(_DWORD *)(a4 + 4) = v39;
        v32 = (char *)v31 + v13 + 1;
        *(_QWORD *)(a4 + 32) = v25;
        while ( 1 )
        {
          v33 = *v32;
          if ( *v32 == 95 )
            break;
          ++v32;
          *v25++ = v33;
        }
        *v25 = 0;
        v34 = 0;
        v35 = v25 + 1;
        *(_QWORD *)(a4 + 24) = 0LL;
        *(_QWORD *)(a4 + 40) = v35;
        v36 = v32 + 1;
LABEL_54:
        v37 = *v36;
        if ( *v36 )
        {
          if ( v34 < 0xD )
          {
            for ( m = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *m; ++m )
            {
              if ( v37 == *m )
              {
                *v35 = v37;
                ++v36;
                ++v35;
                ++v34;
                goto LABEL_54;
              }
            }
          }
        }
        else if ( v34 == 13 )
        {
          *v35 = 0;
          result = 0LL;
          *a3 = v21;
          return result;
        }
      }
      return 87LL;
    }
  }
  return result;
}
