/*
 * XREFs of ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1801BB5C0
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9D50 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x1801A2CF0 (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x1801A2DC0 (-fullrune@re2@@YAHPEBDH@Z.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x1801B36D0 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x1801B3730 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1801B3D40 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Negate@CharClassBuilder@re2@@QEAAXXZ @ 0x1801B5460 (-Negate@CharClassBuilder@re2@@QEAAXXZ.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x1801B8700 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     re2::AddUGroup @ 0x1801B8790 (re2--AddUGroup.c)
 *     ?MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z @ 0x1801B9C80 (-MaybeParsePerlCCEscape@re2@@YAPEBUUGroup@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@@Z.c)
 *     re2::ParseEscape @ 0x1801BBB20 (re2--ParseEscape.c)
 *     ?ParseUnicodeGroup@re2@@YA?AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClassBuilder@1@PEAVRegexpStatus@1@@Z @ 0x1801BC4F0 (-ParseUnicodeGroup@re2@@YA-AW4ParseStatus@1@PEAVStringPiece@1@W4ParseFlags@Regexp@1@PEAVCharClas.c)
 *     re2::StringPieceToRune @ 0x1801BD8B0 (re2--StringPieceToRune.c)
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::Regexp::ParseState::ParseCharClass(
        re2::Regexp::ParseState *this,
        char **a2,
        struct re2::Regexp **a3,
        struct re2::RegexpStatus *a4)
{
  re2::Regexp::ParseState *v6; // rdi
  re2::CharClassBuilder *v7; // rax
  __int64 v8; // rsi
  re2::CharClassBuilder **v9; // rbp
  re2::CharClassBuilder *v10; // rax
  __int64 v11; // rdx
  re2::CharClassBuilder *v12; // rax
  char *v13; // rax
  __int64 v14; // rcx
  char v15; // r15
  __int64 v16; // r13
  char *v17; // r14
  char v18; // al
  char v19; // cl
  _QWORD *v20; // r14
  char result; // al
  _BYTE *v22; // rax
  unsigned __int64 v23; // rdx
  _BYTE *v24; // rcx
  __int64 v25; // r15
  __int64 v26; // rax
  int v27; // ebp
  const void **v28; // rdi
  char *v29; // rcx
  size_t v30; // r8
  __int128 v31; // xmm0
  const struct re2::UGroup near *const *v32; // rdx
  int v33; // eax
  const struct re2::UGroup near *const *v34; // rax
  char v35; // al
  unsigned __int64 v36; // rax
  char *v37; // rcx
  unsigned __int64 v38; // rax
  char v39; // al
  int v40; // r8d
  __int64 v41; // rdx
  char *v42; // rcx
  re2::CharClassBuilder *v43; // rax
  unsigned __int64 v44; // rax
  __int64 v45; // rdx
  const char *v46; // r8
  int v47; // ecx
  __int64 v48; // [rsp+28h] [rbp-90h] BYREF
  int v49; // [rsp+30h] [rbp-88h]
  re2::CharClassBuilder **v50; // [rsp+38h] [rbp-80h]
  re2::CharClassBuilder *v51[2]; // [rsp+40h] [rbp-78h]
  __int64 v52; // [rsp+50h] [rbp-68h]
  __int128 v53; // [rsp+58h] [rbp-60h]
  __int128 v54; // [rsp+68h] [rbp-50h]
  int v56; // [rsp+C8h] [rbp+10h] BYREF
  struct re2::Regexp **v57; // [rsp+D0h] [rbp+18h]

  v57 = a3;
  v6 = this;
  v53 = *(_OWORD *)a2;
  if ( !a2[1] || **a2 != 91 )
  {
    *(_DWORD *)a4 = 1;
    result = 0;
    *((_QWORD *)a4 + 1) = 0LL;
    *((_QWORD *)a4 + 2) = 0LL;
    return result;
  }
  LOBYTE(v56) = 0;
  v7 = (re2::CharClassBuilder *)operator new(0x28uLL);
  v51[0] = v7;
  v8 = 0LL;
  if ( v7 )
    v9 = (re2::CharClassBuilder **)re2::Regexp::Regexp((__int64)v7, 20, *(_WORD *)v6 & 0x3FFE);
  else
    v9 = 0LL;
  v50 = v9;
  v10 = (re2::CharClassBuilder *)operator new(0x20uLL);
  v51[0] = v10;
  if ( v10 )
    v12 = re2::CharClassBuilder::CharClassBuilder(v10);
  else
    v12 = 0LL;
  v9[4] = v12;
  v13 = *a2 + 1;
  *a2 = v13;
  v14 = (__int64)(a2[1] - 1);
  a2[1] = (char *)v14;
  if ( v14 )
  {
    if ( *v13 == 94 )
    {
      *a2 = v13 + 1;
      a2[1] = (char *)(v14 - 1);
      LOBYTE(v56) = 1;
      if ( (*(_DWORD *)v6 & 0x804) != 4 )
        re2::CharClassBuilder::AddRange(v9[4], 10, 10);
    }
  }
  v15 = 1;
  while ( 1 )
  {
LABEL_14:
    v16 = (__int64)a2[1];
    if ( !v16 )
    {
LABEL_86:
      *(_DWORD *)a4 = 5;
      v31 = v53;
      goto LABEL_87;
    }
    v17 = *a2;
    v18 = **a2;
    if ( v18 != 93 )
    {
      if ( v18 != 45 || v15 || (*(_DWORD *)v6 & 0x200) != 0 || v16 != 1 && v17[1] == 93 )
        goto LABEL_25;
      v44 = (unsigned __int64)(a2[1] - 1);
      v45 = 4LL;
      if ( v44 < 4 )
        v45 = (unsigned int)v44;
      if ( re2::fullrune((re2 *)(v17 + 1), (const char *)v45) )
      {
        v47 = re2::chartorune((re2 *)&v56, (int *)(v17 + 1), v46);
        if ( v56 > 1114111 )
        {
          v56 = 65533;
          goto LABEL_78;
        }
        if ( v47 != 1 )
        {
          if ( v47 < 0 )
            goto LABEL_80;
          goto LABEL_85;
        }
        if ( v56 != 65533 )
        {
LABEL_85:
          *(_DWORD *)a4 = 4;
          *((_QWORD *)a4 + 1) = *a2;
          *((_QWORD *)a4 + 2) = v47 + 1;
          re2::Regexp::Decref((re2::Regexp *)v9);
          return 0;
        }
      }
LABEL_78:
      if ( a4 )
      {
        *(_DWORD *)a4 = 13;
        *((_QWORD *)a4 + 1) = 0LL;
        *((_QWORD *)a4 + 2) = 0LL;
      }
      goto LABEL_80;
    }
    if ( !v15 )
    {
      v19 = v56;
      v20 = v57;
      ++*a2;
      a2[1] = (char *)(v16 - 1);
      if ( v19 )
        re2::CharClassBuilder::Negate(v9[4], v11);
      *v20 = v9;
      return 1;
    }
LABEL_25:
    v15 = 0;
    if ( (unsigned __int64)v16 > 2 && v18 == 91 && v17[1] == 58 )
    {
      v51[0] = v9[4];
      v49 = *(_DWORD *)v6;
      if ( v16 >= 2 )
      {
        v22 = v17 + 2;
        v23 = (unsigned __int64)&v17[v16 - 2];
        if ( (unsigned __int64)(v17 + 2) <= v23 )
        {
          do
          {
            v24 = v22 + 1;
            if ( *v22 == 58 && *v24 == 93 )
              break;
            ++v22;
          }
          while ( (unsigned __int64)v24 <= v23 );
          if ( (unsigned __int64)v22 <= v23 )
            break;
        }
      }
    }
    if ( (unsigned __int64)a2[1] <= 2 || *v17 != 92 || ((v17[1] - 80) & 0xDF) != 0 )
    {
LABEL_54:
      v34 = re2::MaybeParsePerlCCEscape((__int64)a2, *(_DWORD *)v6);
      if ( v34 )
      {
        re2::AddUGroup(v9[4], (__int64)v34, *((_DWORD *)v34 + 2), *(_DWORD *)v6);
      }
      else
      {
        v48 = 0LL;
        *(_OWORD *)v51 = *(_OWORD *)a2;
        if ( !a2[1] )
          goto LABEL_86;
        if ( **a2 == 92 )
          v35 = re2::ParseEscape(a2, &v48, a4, *((unsigned int *)v6 + 11));
        else
          v35 = (int)re2::StringPieceToRune((re2 *)&v48) >= 0;
        if ( !v35 )
          goto LABEL_80;
        v36 = (unsigned __int64)a2[1];
        if ( v36 < 2 || **a2 != 45 || (v37 = *a2 + 1, *v37 == 93) )
        {
          v41 = (unsigned int)v48;
          v40 = v48;
          HIDWORD(v48) = v48;
        }
        else
        {
          *a2 = v37;
          v38 = v36 - 1;
          a2[1] = (char *)v38;
          if ( !v38 )
            goto LABEL_86;
          if ( *v37 == 92 )
            v39 = re2::ParseEscape(a2, (char *)&v48 + 4, a4, *((unsigned int *)v6 + 11));
          else
            v39 = (int)re2::StringPieceToRune((re2 *)((char *)&v48 + 4)) >= 0;
          if ( !v39 )
            goto LABEL_80;
          v40 = HIDWORD(v48);
          v41 = (unsigned int)v48;
          if ( SHIDWORD(v48) < (int)v48 )
          {
            *(_DWORD *)a4 = 4;
            v42 = *a2;
            v43 = v51[0];
            *((re2::CharClassBuilder **)a4 + 1) = v51[0];
            *((_QWORD *)a4 + 2) = v42 - (char *)v43;
            re2::Regexp::Decref((re2::Regexp *)v9);
            return 0;
          }
        }
        re2::CharClassBuilder::AddRangeFlags(v9[4], v41, v40, *(_WORD *)v6 | 4);
      }
    }
    else
    {
      v33 = re2::ParseUnicodeGroup(a2, *(unsigned int *)v6, v9[4], a4);
      if ( v33 )
      {
        if ( v33 == 1 )
          goto LABEL_80;
        goto LABEL_54;
      }
    }
  }
  *(_QWORD *)&v54 = v17;
  v25 = v22 - v17 + 2;
  *((_QWORD *)&v54 + 1) = v25;
  v26 = re2::num_posix_groups;
  v27 = 0;
  if ( re2::num_posix_groups <= 0 )
    goto LABEL_46;
  v52 = re2::num_posix_groups;
  v28 = (const void **)&re2::posix_groups;
  while ( 2 )
  {
    v29 = (char *)*v28;
    if ( *v28 )
    {
      v30 = -1LL;
      do
        ++v30;
      while ( v29[v30] );
    }
    else
    {
      v30 = 0LL;
    }
    if ( v30 != v25 )
    {
LABEL_45:
      ++v27;
      ++v8;
      v28 += 6;
      if ( v8 >= v26 )
        goto LABEL_46;
      continue;
    }
    break;
  }
  if ( v29 != v17 && v30 && memcmp_0(v29, v17, v30) )
  {
    v26 = v52;
    goto LABEL_45;
  }
  v32 = &re2::posix_groups + 6 * v27;
  if ( v32 )
  {
    *a2 = &v17[v25];
    a2[1] = (char *)(v16 - v25);
    re2::AddUGroup(v51[0], (__int64)v32, *((_DWORD *)v32 + 2), v49);
    v8 = 0LL;
    v6 = this;
    v9 = v50;
    v15 = 0;
    goto LABEL_14;
  }
LABEL_46:
  *(_DWORD *)a4 = 4;
  v31 = v54;
  v9 = v50;
LABEL_87:
  *(_OWORD *)((char *)a4 + 8) = v31;
LABEL_80:
  re2::Regexp::Decref((re2::Regexp *)v9);
  return 0;
}
