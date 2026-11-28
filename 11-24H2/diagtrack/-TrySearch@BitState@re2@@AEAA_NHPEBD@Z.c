/*
 * XREFs of ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x1801B2C90
 * Callers:
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1801B2680 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x1801A5F30 (-EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z.c)
 *     ?Push@BitState@re2@@AEAAXHPEBD@Z @ 0x1801B23C0 (-Push@BitState@re2@@AEAAXHPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::BitState::TrySearch(re2::BitState *this, int a2, const char *a3)
{
  char v6; // r15
  __int64 v7; // r9
  __int64 v8; // r10
  const char *v9; // r14
  int v10; // r8d
  __int64 *v11; // r9
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // rdi
  const char *v16; // rbp
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned int *v20; // rsi
  unsigned int v21; // edx
  __int64 v22; // rdx
  int v23; // eax
  int v24; // ecx
  unsigned int v25; // edx
  __int64 v26; // rax
  bool v27; // zf
  int v28; // r8d
  bool v29; // sf
  int v30; // r8d
  int v31; // eax
  __int64 *v32; // r9
  __int64 v33; // rdx
  _QWORD *v34; // rax
  _BYTE *v35; // rdx
  char *v36; // r8
  int v37; // r9d
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rax
  LogMessage *v43; // rax
  unsigned int v44; // ebx
  __int64 v45; // rax
  _BYTE v46[8]; // [rsp+20h] [rbp-108h] BYREF
  __int64 v47; // [rsp+28h] [rbp-100h]
  __int64 v48; // [rsp+30h] [rbp-F8h] BYREF
  char v49[120]; // [rsp+38h] [rbp-F0h] BYREF
  char v50[96]; // [rsp+B0h] [rbp-78h] BYREF

  v6 = 0;
  v7 = *((_QWORD *)this + 2);
  v8 = *((_QWORD *)this + 1);
  v9 = (const char *)(v8 + v7);
  *((_DWORD *)this + 28) = 0;
  v10 = (_DWORD)a3 + (v7 + 1) * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)this + 96LL) + 2LL * a2) - v8;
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
    v14 = *((_QWORD *)this + 13) + 16LL * (unsigned int)v13;
    LODWORD(v15) = *(_DWORD *)(v14 - 16);
    v16 = *(const char **)(v14 - 8);
    if ( (int)v15 >= 0 )
      break;
    *(_QWORD *)(*((_QWORD *)this + 11) + 8LL * *(int *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 8LL * -(int)v15 + 4)) = v16;
LABEL_6:
    v13 = *((_DWORD *)this + 28);
    if ( v13 <= 0 )
      return v6;
  }
  v18 = *(int *)(v14 - 12);
  if ( (int)v18 > 0 )
  {
    v16 += v18;
    *(_DWORD *)(v14 - 12) = v18 - 1;
    ++*((_DWORD *)this + 28);
  }
  while ( 2 )
  {
    v19 = *(_QWORD *)(*(_QWORD *)this + 120LL);
    v20 = (unsigned int *)(v19 + 8LL * (int)v15);
    v21 = *v20;
    switch ( *v20 & 7 )
    {
      case 1u:
        v22 = v21 >> 4;
        v23 = *(_DWORD *)(v19 + 8 * v22) & 7;
        if ( v23 == 2
          || v23 == 6 && (*(_DWORD *)(v19 + 8 * ((unsigned __int64)*(unsigned int *)(v19 + 8 * v22) >> 4)) & 7) == 2 )
        {
          LODWORD(v15) = v20[1];
          v16 = v9;
        }
        else
        {
          if ( !*((_BYTE *)this + 41) )
            goto LABEL_56;
          LODWORD(v15) = v22;
          v16 = v9;
        }
        continue;
      case 2u:
        v24 = -1;
        if ( v16 < v9 )
          v24 = *(unsigned __int8 *)v16;
        v25 = *((unsigned __int16 *)v20 + 3);
        if ( (v25 & 1) != 0 && (unsigned int)(v24 - 65) <= 0x19 )
          v24 += 32;
        if ( *((unsigned __int8 *)v20 + 4) > v24 || v24 > *((unsigned __int8 *)v20 + 5) )
          goto LABEL_56;
        if ( v25 >= 2 )
          re2::BitState::Push(this, v15 + (v25 >> 1), v16);
        v15 = *v20 >> 4;
        ++v16;
        goto LABEL_38;
      case 3u:
        if ( (v21 & 8) == 0 )
          re2::BitState::Push(this, v15 + 1, v16);
        v26 = (int)v20[1];
        if ( (int)v26 >= 0 && (int)v26 < *((_DWORD *)this + 20) )
        {
          re2::BitState::Push(this, -(int)v15, *(const char **)(*((_QWORD *)this + 11) + 8 * v26));
          *(_QWORD *)(*((_QWORD *)this + 11) + 8LL * (int)v20[1]) = v16;
        }
        goto LABEL_37;
      case 4u:
        if ( (~(unsigned int)re2::Prog::EmptyFlags((const char **)this + 3, v16) & v20[1]) != 0 )
          goto LABEL_56;
        v27 = (*(_BYTE *)v20 & 8) == 0;
LABEL_35:
        if ( v27 )
          re2::BitState::Push(this, v15 + 1, v16);
LABEL_37:
        v15 = *v20 >> 4;
LABEL_38:
        v28 = (*((_DWORD *)this + 4) + 1) * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)this + 96LL) + 2 * v15)
            - *((_DWORD *)this + 2);
        v29 = (int)v16 + v28 < 0;
        v30 = (_DWORD)v16 + v28;
        v31 = v30;
        if ( v29 )
          v31 = v30 + 63;
        v32 = (__int64 *)(*((_QWORD *)this + 9) + 8LL * (v31 >> 6));
        v33 = *v32;
        if ( _bittest64(&v33, v30 & 0x3F) )
          goto LABEL_6;
        *v32 = v33 | (1LL << (v30 & 0x3F));
        continue;
      case 5u:
        if ( *((_BYTE *)this + 42) && v16 != v9 )
          goto LABEL_56;
        if ( !*((_DWORD *)this + 14) )
          return 1;
        v6 = 1;
        *(_QWORD *)(*((_QWORD *)this + 11) + 8LL) = v16;
        v34 = (_QWORD *)*((_QWORD *)this + 6);
        if ( !*v34 )
        {
          v36 = (char *)this + 41;
LABEL_50:
          v37 = 0;
          v35 = v36;
          if ( *((int *)this + 14) > 0 )
          {
            v38 = 0LL;
            do
            {
              v39 = *((_QWORD *)this + 11);
              v40 = *(_QWORD *)(v38 + v39);
              v41 = *(_QWORD *)(v38 + v39 + 8);
              v42 = *((_QWORD *)this + 6);
              *(_QWORD *)(v38 + v42) = v40;
              *(_QWORD *)(v38 + v42 + 8) = v41 - v40;
              ++v37;
              v38 += 16LL;
            }
            while ( v37 < *((_DWORD *)this + 14) );
            v35 = (char *)this + 41;
          }
          goto LABEL_54;
        }
        v35 = (char *)this + 41;
        if ( !*((_BYTE *)this + 41) )
          return 1;
        v36 = (char *)this + 41;
        if ( (unsigned __int64)v16 > v34[1] + *v34 )
          goto LABEL_50;
LABEL_54:
        if ( *v35 && v16 != v9 )
        {
LABEL_56:
          if ( (*(_BYTE *)v20 & 8) != 0 )
            goto LABEL_6;
          LODWORD(v15) = v15 + 1;
          continue;
        }
        return 1;
      case 6u:
        v27 = (v21 & 8) == 0;
        goto LABEL_35;
      case 7u:
        goto LABEL_6;
      default:
        v43 = LogMessage::LogMessage(
                (LogMessage *)v46,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\bitstate.cc",
                0xABu);
        v44 = *v20 & 7;
        v45 = std::operator<<<std::char_traits<char>>((__int64)v43 + 8, (__int64)"Unexpected opcode: ");
        std::ostream::operator<<(v45, v44);
        if ( !v46[0] )
          LogMessage::Flush((LogMessage *)v46);
        *(__int64 *)((char *)&v47 + *(int *)(v47 + 4)) = (__int64)&std::ostringstream::`vftable';
        *(_DWORD *)&v46[*(int *)(v47 + 4) + 4] = *(_DWORD *)(v47 + 4) - 136;
        std::stringbuf::~stringbuf(&v48);
        std::ostream::~ostream<char,std::char_traits<char>>(v49);
        std::ios::~ios<char,std::char_traits<char>>(v50);
        return 0;
    }
  }
}
