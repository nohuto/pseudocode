/*
 * XREFs of ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x180158EB0
 * Callers:
 *     PackageFamilyNameFromFullNameA @ 0x180156860 (PackageFamilyNameFromFullNameA.c)
 *     PackageIdFromFullNameA @ 0x180156910 (PackageIdFromFullNameA.c)
 *     VerifyPackageFullNameA @ 0x180156A60 (VerifyPackageFullNameA.c)
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1801586A8 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180158754 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 *     ??$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z @ 0x18015883C (--$ParseVersionField@DPEBD@ReservedForLocalUse@@YAJDPEBDPEAGPEAI@Z.c)
 *     ?ProcessorArchitectureParseStringA@Common@@YAJPEBD_KPEAI@Z @ 0x180159994 (-ProcessorArchitectureParseStringA@Common@@YAJPEBD_KPEAI@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageIdBasicFromFullName(
        ReservedForLocalUse *this,
        int a2,
        unsigned int *a3,
        __int64 a4)
{
  ReservedForLocalUse *v6; // r14
  char *v7; // rbx
  unsigned int i; // r15d
  char v9; // cl
  _BYTE *v10; // rbx
  unsigned int v11; // r12d
  _BYTE *v12; // rbx
  size_t v13; // rbp
  _BYTE *v14; // rax
  char *v15; // rbx
  ReservedForLocalUse *v16; // r8
  unsigned int j; // edi
  unsigned int v18; // edi
  __int64 result; // rax
  char v20; // cl
  _BYTE *v21; // rbx
  char v22; // al
  char v23; // cl
  char *v24; // r15
  char v25; // cl
  char *v26; // r15
  unsigned int *v27; // r9
  char *v28; // r14
  char *v29; // rbx
  char *k; // rcx
  char v31; // al
  unsigned int v32; // eax
  _BYTE *v33; // rbx
  char *v34; // rcx
  char v35; // r8
  const char *m; // rdx
  unsigned __int64 v37; // [rsp+60h] [rbp+8h] BYREF
  int v38; // [rsp+68h] [rbp+10h]

  v38 = a2;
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
  v10 = v7 + 1;
  v11 = 0;
  if ( *v10 != 95 )
  {
    while ( *v10 && v11 < 0x17 )
    {
      ++v10;
      ++v11;
      if ( *v10 == 95 )
        goto LABEL_19;
    }
    if ( *v10 != 95 )
      return 87LL;
LABEL_19:
    if ( v11 > 0x17 )
      return 87LL;
  }
  v12 = v10 + 1;
  v13 = 0LL;
  if ( *v12 != 95 )
  {
    while ( *v12 && v13 < 7 )
    {
      ++v12;
      ++v13;
      if ( *v12 == 95 )
        goto LABEL_26;
    }
    if ( *v12 != 95 )
      return 87LL;
LABEL_26:
    if ( v13 > 7 )
      return 87LL;
  }
  v14 = v12;
  v15 = v12 + 1;
  v16 = (ReservedForLocalUse *)v15;
  if ( *v15 == 126 )
  {
    if ( v14[2] != 95 )
      return 87LL;
    LOBYTE(v38) = 1;
    j = 1;
  }
  else
  {
    LOBYTE(v38) = 0;
    for ( j = 0; ; ++j )
    {
      v20 = *v15;
      if ( *v15 == 95 )
        break;
      if ( !v20 || j >= 0x1E || !ReservedForLocalUse::IsCharacterValid<char>(v20) )
        return 87LL;
      ++v15;
    }
  }
  if ( j > 0x1E || j && ReservedForLocalUse::IsStringProhibited<char>((char *)j, v16) )
    return 87LL;
  v18 = i + j + 64;
  if ( *a3 < v18 )
  {
    *a3 = v18;
    return 122LL;
  }
  v21 = (_BYTE *)(a4 + 48);
  *(_DWORD *)a4 = 0;
  *(_QWORD *)(a4 + 16) = a4 + 48;
  while ( *(_BYTE *)v6 != 95 )
  {
    v22 = *(_BYTE *)v6;
    v6 = (ReservedForLocalUse *)((char *)v6 + 1);
    *v21++ = v22;
  }
  *v21 = 0;
  LODWORD(v37) = 0;
  result = ReservedForLocalUse::ParseVersionField<char,char const *>(46, (_BYTE *)v6 + 1, (_WORD *)(a4 + 14), &v37);
  if ( !(_DWORD)result )
  {
    v24 = (char *)v6 + (unsigned int)v37;
    result = ReservedForLocalUse::ParseVersionField<char,char const *>(v23, v24 + 1, (_WORD *)(a4 + 12), &v37);
    if ( !(_DWORD)result )
    {
      v26 = &v24[(unsigned int)v37];
      result = ReservedForLocalUse::ParseVersionField<char,char const *>(v25, v26 + 1, (_WORD *)(a4 + 10), &v37);
      if ( !(_DWORD)result )
      {
        result = ReservedForLocalUse::ParseVersionField<char,char const *>(
                   95,
                   &v26[(unsigned int)v37 + 1],
                   (_WORD *)(a4 + 8),
                   &v37);
        if ( !(_DWORD)result )
        {
          v28 = (char *)v6 + v11;
          LODWORD(v37) = 0xFFFF;
          result = Common::ProcessorArchitectureParseStringA((Common *)(v28 + 2), v13, (unsigned __int64)&v37, v27);
          if ( !(_DWORD)result )
          {
            if ( !(_BYTE)v38 || (_DWORD)v37 == 11 )
            {
              v29 = v21 + 1;
              *(_DWORD *)(a4 + 4) = v37;
              *(_QWORD *)(a4 + 32) = v29;
              for ( k = &v28[v13 + 3]; *k != 95; ++k )
              {
                v31 = *k;
                *v29++ = v31;
              }
              *v29 = 0;
              v32 = 0;
              v33 = v29 + 1;
              *(_QWORD *)(a4 + 24) = 0LL;
              *(_QWORD *)(a4 + 40) = v33;
              v34 = k + 1;
LABEL_55:
              v35 = *v34;
              if ( *v34 )
              {
                if ( v32 < 0xD )
                {
                  for ( m = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *m; ++m )
                  {
                    if ( v35 == *m )
                    {
                      *v33 = v35;
                      ++v34;
                      ++v33;
                      ++v32;
                      goto LABEL_55;
                    }
                  }
                }
              }
              else if ( v32 == 13 )
              {
                *v33 = 0;
                result = 0LL;
                *a3 = v18;
                return result;
              }
            }
            return 87LL;
          }
        }
      }
    }
  }
  return result;
}
