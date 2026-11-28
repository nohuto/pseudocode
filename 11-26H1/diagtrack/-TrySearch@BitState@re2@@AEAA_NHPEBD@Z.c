/*
 * XREFs of ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x180216A10
 * Callers:
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802164D0 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x180209C10 (-EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z.c)
 *     ?Push@BitState@re2@@AEAAXHPEBD@Z @ 0x1802162A0 (-Push@BitState@re2@@AEAAXHPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::BitState::TrySearch(re2::BitState *this, int a2, const char *a3)
{
  char v6; // r15
  __int64 v7; // r9
  __int64 v8; // r10
  const char *v9; // rbp
  int v10; // r9d
  __int64 *v11; // r8
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // r8
  const char *v18; // rsi
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int *v22; // r14
  unsigned int v23; // edx
  __int64 v24; // rdx
  int v25; // eax
  int v26; // ecx
  unsigned int v27; // edx
  __int64 v28; // rax
  bool v29; // zf
  int v30; // edx
  bool v31; // sf
  int v32; // edx
  int v33; // eax
  __int64 *v34; // r9
  __int64 v35; // r8
  _QWORD *v36; // rax
  _BYTE *v37; // rdx
  char *v38; // r8
  int v39; // r9d
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rax
  LogMessage *v45; // rax
  unsigned int v46; // ebx
  __int64 v47; // rax
  _BYTE v48[240]; // [rsp+20h] [rbp-108h] BYREF

  v6 = 0;
  v7 = *((_QWORD *)this + 2);
  v8 = *((_QWORD *)this + 1);
  v9 = (const char *)(v7 + v8);
  *((_DWORD *)this + 28) = 0;
  v10 = (_DWORD)a3 + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)this + 96LL) + 2LL * a2) * (v7 + 1) - v8;
  v11 = (__int64 *)(*((_QWORD *)this + 9) + 8LL * (v10 / 64));
  v12 = *v11;
  if ( !_bittest64(&v12, v10 & 0x3F) )
  {
    *v11 = v12 | (1LL << (v10 & 0x3F));
    re2::BitState::Push(this, a2, a3);
  }
  v13 = *((_DWORD *)this + 28);
  if ( v13 <= 0 )
    return v6;
  while ( 1 )
  {
    *((_DWORD *)this + 28) = v13 - 1;
    v14 = (unsigned int)v13;
    v15 = *((_QWORD *)this + 13);
    LODWORD(v16) = *(_DWORD *)(v15 + 16LL * (unsigned int)v14 - 16);
    v17 = v15 + 16 * v14;
    v18 = *(const char **)(v15 + 16LL * (unsigned int)v14 - 8);
    if ( (int)v16 >= 0 )
      break;
    *(_QWORD *)(*((_QWORD *)this + 11) + 8LL * *(int *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 8LL * -(int)v16 + 4)) = v18;
LABEL_6:
    v13 = *((_DWORD *)this + 28);
    if ( v13 <= 0 )
      return v6;
  }
  v20 = *(int *)(v17 - 12);
  if ( (int)v20 > 0 )
  {
    v18 += v20;
    *(_DWORD *)(v17 - 12) = v20 - 1;
    ++*((_DWORD *)this + 28);
  }
  while ( 2 )
  {
    v21 = *(_QWORD *)(*(_QWORD *)this + 120LL);
    v22 = (unsigned int *)(v21 + 8LL * (int)v16);
    v23 = *v22;
    switch ( *v22 & 7 )
    {
      case 1u:
        v24 = v23 >> 4;
        v25 = *(_DWORD *)(v21 + 8 * v24) & 7;
        if ( v25 == 2
          || v25 == 6 && (*(_DWORD *)(v21 + 8 * ((unsigned __int64)*(unsigned int *)(v21 + 8 * v24) >> 4)) & 7) == 2 )
        {
          LODWORD(v16) = v22[1];
          v18 = v9;
        }
        else
        {
          if ( !*((_BYTE *)this + 41) )
            goto LABEL_56;
          LODWORD(v16) = v24;
          v18 = v9;
        }
        continue;
      case 2u:
        v26 = -1;
        if ( v18 < v9 )
          v26 = *(unsigned __int8 *)v18;
        v27 = *((unsigned __int16 *)v22 + 3);
        if ( (v27 & 1) != 0 && (unsigned int)(v26 - 65) <= 0x19 )
          v26 += 32;
        if ( *((unsigned __int8 *)v22 + 4) > v26 || v26 > *((unsigned __int8 *)v22 + 5) )
          goto LABEL_56;
        if ( v27 >> 1 )
          re2::BitState::Push(this, (v27 >> 1) + v16, v18);
        v16 = *v22 >> 4;
        ++v18;
        goto LABEL_38;
      case 3u:
        if ( (v23 & 8) == 0 )
          re2::BitState::Push(this, v16 + 1, v18);
        v28 = (int)v22[1];
        if ( (int)v28 >= 0 && (int)v28 < *((_DWORD *)this + 20) )
        {
          re2::BitState::Push(this, -(int)v16, *(const char **)(*((_QWORD *)this + 11) + 8 * v28));
          *(_QWORD *)(*((_QWORD *)this + 11) + 8LL * (int)v22[1]) = v18;
        }
        goto LABEL_37;
      case 4u:
        if ( (~(unsigned int)re2::Prog::EmptyFlags((const char **)this + 3, v18) & v22[1]) != 0 )
          goto LABEL_56;
        v29 = (*(_BYTE *)v22 & 8) == 0;
LABEL_35:
        if ( v29 )
          re2::BitState::Push(this, v16 + 1, v18);
LABEL_37:
        v16 = *v22 >> 4;
LABEL_38:
        v30 = (*((_DWORD *)this + 4) + 1) * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)this + 96LL) + 2 * v16)
            - *((_DWORD *)this + 2);
        v31 = (int)v18 + v30 < 0;
        v32 = (_DWORD)v18 + v30;
        v33 = v32;
        if ( v31 )
          v33 = v32 + 63;
        v34 = (__int64 *)(*((_QWORD *)this + 9) + 8LL * (v33 >> 6));
        v35 = *v34;
        if ( _bittest64(&v35, v32 & 0x3F) )
          goto LABEL_6;
        *v34 = v35 | (1LL << (v32 & 0x3F));
        continue;
      case 5u:
        if ( *((_BYTE *)this + 42) && v18 != v9 )
          goto LABEL_56;
        if ( !*((_DWORD *)this + 14) )
          return 1;
        v6 = 1;
        *(_QWORD *)(*((_QWORD *)this + 11) + 8LL) = v18;
        v36 = (_QWORD *)*((_QWORD *)this + 6);
        if ( !*v36 )
        {
          v38 = (char *)this + 41;
LABEL_50:
          v39 = 0;
          v37 = v38;
          if ( *((int *)this + 14) > 0 )
          {
            v40 = 0LL;
            do
            {
              v41 = *((_QWORD *)this + 11);
              v42 = *(_QWORD *)(v40 + v41);
              v43 = *(_QWORD *)(v40 + v41 + 8) - v42;
              v44 = *((_QWORD *)this + 6);
              *(_QWORD *)(v40 + v44) = v42;
              *(_QWORD *)(v40 + v44 + 8) = v43;
              ++v39;
              v40 += 16LL;
            }
            while ( v39 < *((_DWORD *)this + 14) );
            v37 = (char *)this + 41;
          }
          goto LABEL_54;
        }
        v37 = (char *)this + 41;
        if ( !*((_BYTE *)this + 41) )
          return 1;
        v38 = (char *)this + 41;
        if ( (unsigned __int64)v18 > v36[1] + *v36 )
          goto LABEL_50;
LABEL_54:
        if ( *v37 && v18 != v9 )
        {
LABEL_56:
          if ( (*(_BYTE *)v22 & 8) != 0 )
            goto LABEL_6;
          LODWORD(v16) = v16 + 1;
          continue;
        }
        return 1;
      case 6u:
        v29 = (v23 & 8) == 0;
        goto LABEL_35;
      case 7u:
        goto LABEL_6;
      default:
        v45 = LogMessage::LogMessage(
                (LogMessage *)v48,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\bitstate.cc",
                0xABu);
        v46 = *v22 & 7;
        v47 = std::operator<<<std::char_traits<char>>((__int64)v45 + 8, (__int64)"Unexpected opcode: ");
        std::ostream::operator<<(v47, v46);
        LogMessage::~LogMessage((LogMessage *)v48);
        return 0;
    }
  }
}
