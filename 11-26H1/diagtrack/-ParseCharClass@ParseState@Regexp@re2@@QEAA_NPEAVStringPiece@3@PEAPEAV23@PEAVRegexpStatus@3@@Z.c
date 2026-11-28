/*
 * XREFs of ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x18021F3D0
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x1802068D0 (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x1802069A0 (-fullrune@re2@@YAHPEBDH@Z.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x180216FE0 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x180217040 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x180217620 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x180218110 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x180219200 (-Negate@CharClassBuilder@re2@@QEAAXXZ.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18021C490 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x18021C520 (re2--AddUGroup.c)
 *     ?MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z @ 0x18021DB10 (-MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z.c)
 *     re2::ParseEscape @ 0x18021F920 (re2--ParseEscape.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x180220290 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 *     re2::StringPieceToRune @ 0x180221790 (re2--StringPieceToRune.c)
 *     strlen_0 @ 0x180228D8D (strlen_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::Regexp::ParseState::ParseCharClass(
        re2::Regexp::ParseState *this,
        char **a2,
        struct re2::Regexp **a3,
        struct re2::RegexpStatus *a4)
{
  struct re2::RegexpStatus *v4; // rsi
  unsigned int *v6; // rbx
  re2::CharClassBuilder *v7; // rax
  __int64 v8; // rbp
  re2::CharClassBuilder **v9; // r14
  re2::CharClassBuilder *v10; // rax
  re2::CharClassBuilder *v11; // rax
  char *v12; // rcx
  __int64 v13; // rdx
  char v14; // r15
  __int64 v15; // rax
  const char *v16; // r12
  char v17; // cl
  char v18; // r13
  _QWORD *v19; // r12
  char result; // al
  const char *v21; // rdx
  const char *v22; // rbx
  const char *v23; // rax
  __int64 v24; // rbx
  int v25; // r15d
  const char **v26; // r14
  const char *v27; // rsi
  size_t v28; // rax
  const int *v29; // rdx
  int v30; // eax
  const struct re2::UGroup near *const *v31; // rax
  char v32; // al
  unsigned __int64 v33; // rax
  char *v34; // rcx
  unsigned __int64 v35; // rax
  char v36; // al
  int v37; // r8d
  __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rax
  __int64 v41; // rdx
  const char *v42; // r8
  int v43; // ecx
  unsigned int v44; // [rsp+24h] [rbp-94h]
  __int64 v45; // [rsp+28h] [rbp-90h] BYREF
  re2::CharClassBuilder **v46; // [rsp+30h] [rbp-88h]
  re2::CharClassBuilder *v47[2]; // [rsp+38h] [rbp-80h]
  __int128 v48; // [rsp+48h] [rbp-70h]
  __int128 v49; // [rsp+58h] [rbp-60h]
  int v51; // [rsp+C8h] [rbp+10h] BYREF
  struct re2::Regexp **v52; // [rsp+D0h] [rbp+18h]
  struct re2::RegexpStatus *v53; // [rsp+D8h] [rbp+20h]

  v53 = a4;
  v52 = a3;
  v4 = a4;
  v6 = (unsigned int *)this;
  v49 = *(_OWORD *)a2;
  if ( !a2[1] || **a2 != 91 )
  {
    *(_DWORD *)a4 = 1;
    result = 0;
    *((_QWORD *)a4 + 1) = 0LL;
    *((_QWORD *)a4 + 2) = 0LL;
    return result;
  }
  LOBYTE(v51) = 0;
  v7 = (re2::CharClassBuilder *)operator new(0x28uLL);
  v47[0] = v7;
  v8 = 0LL;
  if ( v7 )
    v9 = (re2::CharClassBuilder **)re2::Regexp::Regexp((__int64)v7, 20, *(_WORD *)v6 & 0x3FFE);
  else
    v9 = 0LL;
  v46 = v9;
  v10 = (re2::CharClassBuilder *)operator new(0x20uLL);
  v47[0] = v10;
  if ( v10 )
    v11 = re2::CharClassBuilder::CharClassBuilder(v10);
  else
    v11 = 0LL;
  v9[4] = v11;
  v12 = *a2 + 1;
  *a2 = v12;
  v13 = (__int64)(a2[1] - 1);
  a2[1] = (char *)v13;
  if ( v13 )
  {
    if ( *v12 == 94 )
    {
      *a2 = v12 + 1;
      a2[1] = (char *)(v13 - 1);
      LOBYTE(v51) = 1;
      if ( (*v6 & 0x804) != 4 )
        re2::CharClassBuilder::AddRange(v9[4], 10, 10);
    }
  }
  v14 = 1;
  while ( 1 )
  {
    v15 = (__int64)a2[1];
    if ( !v15 )
    {
LABEL_86:
      *(_DWORD *)v4 = 5;
      *(_OWORD *)((char *)v4 + 8) = v49;
      goto LABEL_80;
    }
    v16 = *a2;
    v17 = **a2;
    if ( v17 != 93 )
      break;
    if ( !v14 )
    {
      v18 = v51;
      v19 = v52;
      ++*a2;
      a2[1] = (char *)(v15 - 1);
      if ( v18 )
        re2::CharClassBuilder::Negate(v9[4]);
      *v19 = v9;
      return 1;
    }
LABEL_25:
    v14 = 0;
    if ( (unsigned __int64)v15 <= 2 )
      goto LABEL_49;
    if ( v17 != 91 )
      goto LABEL_49;
    if ( v16[1] != 58 )
      goto LABEL_49;
    v47[0] = v9[4];
    v44 = *v6;
    v21 = &v16[v15];
    if ( v15 < 2 )
      goto LABEL_49;
    v22 = v16 + 2;
    if ( v16 + 2 <= v21 - 2 )
    {
      do
      {
        v23 = v22 + 1;
        if ( *v22 == 58 && *v23 == 93 )
          break;
        ++v22;
      }
      while ( v23 <= v21 - 2 );
    }
    if ( v22 > v21 - 2 )
    {
      v6 = (unsigned int *)this;
LABEL_49:
      if ( (unsigned __int64)a2[1] <= 2 || *v16 != 92 || ((v16[1] - 80) & 0xDF) != 0 )
      {
LABEL_54:
        v31 = re2::MaybeParsePerlCCEscape((__int64)a2, *v6);
        if ( v31 )
        {
          re2::AddUGroup(v9[4], (__int64)v31, *((_DWORD *)v31 + 2), *v6);
        }
        else
        {
          v45 = 0LL;
          *(_OWORD *)v47 = *(_OWORD *)a2;
          if ( !a2[1] )
            goto LABEL_86;
          if ( **a2 == 92 )
            v32 = re2::ParseEscape(a2, &v45, v4, v6[11]);
          else
            v32 = (int)re2::StringPieceToRune((re2 *)&v45) >= 0;
          if ( !v32 )
            goto LABEL_80;
          v33 = (unsigned __int64)a2[1];
          if ( v33 < 2 || **a2 != 45 || (v34 = *a2 + 1, *v34 == 93) )
          {
            v38 = (unsigned int)v45;
            v37 = v45;
            HIDWORD(v45) = v45;
          }
          else
          {
            *a2 = v34;
            v35 = v33 - 1;
            a2[1] = (char *)v35;
            if ( !v35 )
              goto LABEL_86;
            if ( *v34 == 92 )
              v36 = re2::ParseEscape(a2, (char *)&v45 + 4, v4, v6[11]);
            else
              v36 = (int)re2::StringPieceToRune((re2 *)((char *)&v45 + 4)) >= 0;
            if ( !v36 )
              goto LABEL_80;
            v37 = HIDWORD(v45);
            v38 = (unsigned int)v45;
            if ( SHIDWORD(v45) < (int)v45 )
            {
              *(_DWORD *)v4 = 4;
              v39 = *a2 - (char *)v47[0];
              *((re2::CharClassBuilder **)v4 + 1) = v47[0];
              *((_QWORD *)v4 + 2) = v39;
              re2::Regexp::Decref((re2::Regexp *)v9);
              return 0;
            }
          }
          re2::CharClassBuilder::AddRangeFlags(v9[4], v38, v37, *v6 | 4);
        }
      }
      else
      {
        v30 = re2::ParseUnicodeGroup(a2, *v6, v9[4], v4);
        if ( v30 )
        {
          if ( v30 == 1 )
            goto LABEL_80;
          goto LABEL_54;
        }
      }
    }
    else
    {
      *(_QWORD *)&v48 = v16;
      v24 = v22 - v16 + 2;
      *((_QWORD *)&v48 + 1) = v24;
      v25 = 0;
      if ( re2::num_posix_groups <= 0 )
      {
LABEL_45:
        *(_DWORD *)v4 = 4;
        *(_OWORD *)((char *)v4 + 8) = v48;
        re2::Regexp::Decref((re2::Regexp *)v9);
        return 0;
      }
      v26 = (const char **)&re2::posix_groups;
      while ( 1 )
      {
        v27 = *v26;
        v28 = *v26 ? strlen_0(*v26) : 0LL;
        if ( v28 == v24 && (v27 == v16 || !v28 || !memcmp_0(v27, v16, v28)) )
          break;
        ++v25;
        ++v8;
        v26 += 6;
        if ( v8 >= re2::num_posix_groups )
          goto LABEL_44;
      }
      v29 = &re2::posix_groups + 12 * v25;
      if ( !v29 )
      {
LABEL_44:
        v9 = v46;
        v4 = v53;
        goto LABEL_45;
      }
      *a2 += v24;
      a2[1] -= v24;
      re2::AddUGroup(v47[0], (__int64)v29, v29[2], v44);
      v4 = v53;
      v8 = 0LL;
      v6 = (unsigned int *)this;
      v9 = v46;
      v14 = 0;
    }
  }
  if ( v17 != 45 || v14 || (*v6 & 0x200) != 0 || v15 != 1 && v16[1] == 93 )
    goto LABEL_25;
  v40 = (unsigned __int64)(a2[1] - 1);
  v41 = 4LL;
  if ( v40 < 4 )
    v41 = (unsigned int)v40;
  if ( !re2::fullrune((re2 *)(v16 + 1), (const char *)v41) )
  {
LABEL_78:
    if ( v4 )
    {
      *(_DWORD *)v4 = 13;
      *((_QWORD *)v4 + 1) = 0LL;
      *((_QWORD *)v4 + 2) = 0LL;
    }
    goto LABEL_80;
  }
  v43 = re2::chartorune((re2 *)&v51, (int *)(v16 + 1), v42);
  if ( v51 > 1114111 )
  {
    v51 = 65533;
    goto LABEL_78;
  }
  if ( v43 != 1 )
  {
    if ( v43 >= 0 )
      goto LABEL_85;
LABEL_80:
    re2::Regexp::Decref((re2::Regexp *)v9);
    return 0;
  }
  if ( v51 == 65533 )
    goto LABEL_78;
LABEL_85:
  *(_DWORD *)v4 = 4;
  *((_QWORD *)v4 + 1) = *a2;
  *((_QWORD *)v4 + 2) = v43 + 1;
  re2::Regexp::Decref((re2::Regexp *)v9);
  return 0;
}
