/*
 * XREFs of ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x180220290
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x18021F3D0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     ?find@StringPiece@re2@@QEBA_KD_K@Z @ 0x1802066C0 (-find@StringPiece@re2@@QEBA_KD_K@Z.c)
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x1802068D0 (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x1802069A0 (-fullrune@re2@@YAHPEBDH@Z.c)
 *     re2::AddUGroup @ 0x18021C520 (re2--AddUGroup.c)
 *     re2::IsValidUTF8 @ 0x18021D920 (re2--IsValidUTF8.c)
 *     strlen_0 @ 0x180228D8D (strlen_0.c)
 */

__int64 __fastcall re2::ParseUnicodeGroup(__int128 *a1, unsigned int a2, re2::CharClassBuilder *a3, __int64 a4)
{
  unsigned __int64 v6; // r9
  int *v7; // rcx
  int v8; // edx
  __int128 v9; // xmm0
  unsigned __int64 v10; // r8
  bool v11; // zf
  __int64 v12; // rdx
  int v13; // r12d
  re2 *v14; // rcx
  const char *v15; // r8
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rsi
  int *v19; // rdi
  __int64 v20; // rbp
  int *v21; // r14
  __int64 v22; // rax
  __int128 v23; // xmm0
  __int64 result; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r8
  const struct re2::UGroup near *const *v28; // rdx
  int v29; // r12d
  __int64 v30; // rsi
  const char **v31; // r14
  const char *v32; // rbx
  size_t v33; // rax
  __int128 v34; // xmm0
  int v35; // [rsp+20h] [rbp-68h] BYREF
  int v36; // [rsp+24h] [rbp-64h]
  __int128 v37; // [rsp+28h] [rbp-60h] BYREF
  __int128 v38; // [rsp+38h] [rbp-50h] BYREF

  if ( (a2 & 0x400) == 0 )
    return 2LL;
  v6 = *((_QWORD *)a1 + 1);
  if ( v6 < 2 )
    return 2LL;
  v7 = *(int **)a1;
  if ( *(_BYTE *)v7 != 92 )
    return 2LL;
  v8 = *((char *)v7 + 1);
  v35 = v8;
  if ( v8 != 112 && (_BYTE)v8 != 80 )
    return 2LL;
  v9 = *a1;
  v10 = v6 - 2;
  v11 = (_BYTE)v8 == 80;
  v12 = 4LL;
  v13 = -1;
  if ( !v11 )
    v13 = 1;
  *((_QWORD *)a1 + 1) = v10;
  v14 = (re2 *)((char *)v7 + 2);
  *(_QWORD *)a1 = v14;
  v38 = v9;
  if ( v10 < 4 )
    v12 = (unsigned int)(v6 - 2);
  v37 = v9;
  if ( !re2::fullrune(v14, (const char *)v12) )
  {
    v17 = v35;
    goto LABEL_18;
  }
  v16 = re2::chartorune((re2 *)&v35, *(int **)a1, v15);
  v17 = v35;
  if ( v35 > 1114111 )
  {
    v17 = 65533;
    v35 = 65533;
    goto LABEL_18;
  }
  if ( v16 == 1 && v35 == 65533 )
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
  v18 = v38;
  if ( v17 != 123 )
  {
    v19 = (int *)(v38 + 2);
    v20 = *(_QWORD *)a1 - (v38 + 2);
    v21 = (int *)(v38 + 2);
    goto LABEL_28;
  }
  v22 = re2::StringPiece::find((re2::StringPiece *)a1, 0x7Du, 0LL);
  v20 = v22;
  if ( v22 == -1 )
  {
    if ( re2::IsValidUTF8((__int64)&v37, a4) )
    {
      v23 = v38;
      *(_DWORD *)a4 = 4;
      *(_OWORD *)(a4 + 8) = v23;
    }
    return 1LL;
  }
  v19 = *(int **)a1;
  *((_QWORD *)a1 + 1) -= v22 + 1;
  v21 = v19;
  *(_QWORD *)&v38 = v19;
  *((_QWORD *)&v38 + 1) = v22;
  *(_QWORD *)a1 = (char *)v19 + v22 + 1;
  if ( !re2::IsValidUTF8((__int64)&v38, a4) )
    return 1LL;
LABEL_28:
  v25 = v20;
  v26 = *(_QWORD *)a1 - v18;
  v36 = v13;
  *((_QWORD *)&v37 + 1) = v26;
  v27 = v20;
  if ( v20 )
  {
    v11 = *(_BYTE *)v19 == 94;
    v36 = v13;
    if ( v11 )
    {
      --v20;
      v19 = (int *)((char *)v21 + 1);
      v36 = -v13;
      v27 = v25 - 1;
    }
  }
  if ( v27 == 3 && (v19 == (int *)"Any" || !memcmp_0(v19, "Any", 3uLL)) )
  {
    v28 = (const struct re2::UGroup near *const *)&off_1804790F0;
  }
  else
  {
    v29 = 0;
    if ( re2::num_unicode_groups <= 0 )
      goto LABEL_45;
    v30 = 0LL;
    v31 = (const char **)&re2::unicode_groups;
    while ( 1 )
    {
      v32 = *v31;
      v33 = *v31 ? strlen_0(*v31) : 0LL;
      if ( v33 == v20 && (v32 == (const char *)v19 || !v33 || !memcmp_0(v32, v19, v33)) )
        break;
      ++v29;
      ++v30;
      v31 += 6;
      if ( v30 >= re2::num_unicode_groups )
        goto LABEL_45;
    }
    v28 = &re2::unicode_groups + 6 * v29;
    if ( !v28 )
    {
LABEL_45:
      v34 = v37;
      *(_DWORD *)a4 = 4;
      result = 1LL;
      *(_OWORD *)(a4 + 8) = v34;
      return result;
    }
  }
  re2::AddUGroup(a3, (__int64)v28, v36, a2);
  return 0LL;
}
