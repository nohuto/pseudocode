/*
 * XREFs of ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1801BC4F0
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9D50 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1801BB5C0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     ?find@StringPiece@re2@@QEBA_KD_K@Z @ 0x1801A2A90 (-find@StringPiece@re2@@QEBA_KD_K@Z.c)
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x1801A2CF0 (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x1801A2DC0 (-fullrune@re2@@YAHPEBDH@Z.c)
 *     re2::AddUGroup @ 0x1801B8790 (re2--AddUGroup.c)
 *     re2::IsValidUTF8 @ 0x1801B9A90 (re2--IsValidUTF8.c)
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 */

__int64 __fastcall re2::ParseUnicodeGroup(__int128 *a1, __int16 a2, re2::CharClassBuilder *a3, __int64 a4)
{
  unsigned __int64 v6; // r9
  int *v7; // rcx
  int v8; // edx
  __int128 v9; // xmm0
  unsigned __int64 v10; // rax
  bool v11; // zf
  __int64 v12; // rdx
  int v13; // r12d
  re2 *v14; // rcx
  const char *v15; // r8
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rbp
  int *v19; // rsi
  int *v20; // r15
  __int64 v21; // rdi
  __int64 v22; // rax
  __int128 v23; // xmm0
  __int64 result; // rax
  __int64 v25; // r13
  __int64 v26; // rax
  const struct re2::UGroup near *const *v27; // rdx
  int v28; // ebp
  const void **v29; // rbx
  __int64 v30; // rdi
  int *v31; // rcx
  size_t v32; // r8
  __int128 v33; // xmm0
  int v34; // [rsp+20h] [rbp-68h] BYREF
  int v35; // [rsp+24h] [rbp-64h]
  __int128 v36; // [rsp+28h] [rbp-60h] BYREF
  __int128 v37; // [rsp+38h] [rbp-50h] BYREF

  if ( (a2 & 0x400) == 0 )
    return 2LL;
  v6 = *((_QWORD *)a1 + 1);
  if ( v6 < 2 )
    return 2LL;
  v7 = *(int **)a1;
  if ( *(_BYTE *)v7 != 92 )
    return 2LL;
  v8 = *((char *)v7 + 1);
  v34 = v8;
  if ( v8 != 112 && (_BYTE)v8 != 80 )
    return 2LL;
  v9 = *a1;
  v10 = v6 - 2;
  v11 = (_BYTE)v8 == 80;
  v12 = 4LL;
  v13 = -1;
  if ( !v11 )
    v13 = 1;
  v14 = (re2 *)((char *)v7 + 2);
  *((_QWORD *)a1 + 1) = v10;
  *(_QWORD *)a1 = v14;
  v37 = v9;
  if ( v10 < 4 )
    v12 = (unsigned int)v10;
  v36 = v9;
  if ( !re2::fullrune(v14, (const char *)v12) )
  {
    v17 = v34;
    goto LABEL_18;
  }
  v16 = re2::chartorune((re2 *)&v34, *(int **)a1, v15);
  v17 = v34;
  if ( v34 > 1114111 )
  {
    v17 = 65533;
    v34 = 65533;
    goto LABEL_18;
  }
  if ( v16 == 1 && v34 == 65533 )
  {
LABEL_18:
    if ( a4 )
    {
      *(_DWORD *)a4 = 13;
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
    }
    goto LABEL_20;
  }
  *(_QWORD *)a1 += v16;
  *((_QWORD *)a1 + 1) -= v16;
  if ( !v16 )
    return 1LL;
LABEL_20:
  v18 = v37;
  if ( v17 != 123 )
  {
    v19 = (int *)(v37 + 2);
    v20 = (int *)(v37 + 2);
    v21 = *(_QWORD *)a1 - (v37 + 2);
    goto LABEL_28;
  }
  v22 = re2::StringPiece::find((re2::StringPiece *)a1, 125, 0LL);
  v21 = v22;
  if ( v22 == -1 )
  {
    if ( re2::IsValidUTF8((__int64)&v36, a4) )
    {
      v23 = v37;
      *(_DWORD *)a4 = 4;
      *(_OWORD *)(a4 + 8) = v23;
    }
    return 1LL;
  }
  v19 = *(int **)a1;
  *((_QWORD *)a1 + 1) -= v22 + 1;
  v20 = v19;
  *((_QWORD *)&v37 + 1) = v22;
  *(_QWORD *)&v37 = v19;
  *(_QWORD *)a1 = (char *)v19 + v22 + 1;
  if ( !re2::IsValidUTF8((__int64)&v37, a4) )
    return 1LL;
LABEL_28:
  v25 = v21;
  v26 = *(_QWORD *)a1 - v18;
  v35 = v13;
  *((_QWORD *)&v36 + 1) = v26;
  if ( v21 )
  {
    v11 = *(_BYTE *)v19 == 94;
    v35 = v13;
    if ( v11 )
    {
      v19 = (int *)((char *)v20 + 1);
      v25 = v21 - 1;
      v35 = -v13;
    }
  }
  if ( v25 == 3 && (v19 == (int *)"Any" || !memcmp_0(v19, "Any", 3uLL)) )
  {
    v27 = (const struct re2::UGroup near *const *)&off_1804660F0;
  }
  else
  {
    v28 = 0;
    if ( re2::num_unicode_groups <= 0 )
      goto LABEL_46;
    v29 = (const void **)&re2::unicode_groups;
    v30 = 0LL;
    while ( 1 )
    {
      v31 = (int *)*v29;
      if ( *v29 )
      {
        v32 = -1LL;
        do
          ++v32;
        while ( *((_BYTE *)v31 + v32) );
      }
      else
      {
        v32 = 0LL;
      }
      if ( v32 == v25 && (v31 == v19 || !v32 || !memcmp_0(v31, v19, v32)) )
        break;
      ++v28;
      ++v30;
      v29 += 6;
      if ( v30 >= re2::num_unicode_groups )
        goto LABEL_46;
    }
    v27 = &re2::unicode_groups + 6 * v28;
    if ( !v27 )
    {
LABEL_46:
      v33 = v36;
      *(_DWORD *)a4 = 4;
      result = 1LL;
      *(_OWORD *)(a4 + 8) = v33;
      return result;
    }
  }
  re2::AddUGroup(a3, (__int64)v27, v35, a2);
  return 0LL;
}
