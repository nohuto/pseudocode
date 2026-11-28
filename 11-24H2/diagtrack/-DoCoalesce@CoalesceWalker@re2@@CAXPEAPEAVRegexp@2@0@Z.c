/*
 * XREFs of ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x1801C3E00
 * Callers:
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C41A0 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x1801B3730 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801B4EF0 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z @ 0x1801B5180 (-LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z.c)
 *     ?Repeat@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@HH@Z @ 0x1801B5DB0 (-Repeat@Regexp@re2@@SAPEAV12@PEAV12@W4ParseFlags@12@HH@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall re2::CoalesceWalker::DoCoalesce(struct re2::Regexp **a1, struct re2::Regexp **a2)
{
  _WORD *v4; // rsi
  unsigned __int8 *v5; // rdi
  __int16 v6; // bx
  re2::Regexp **v7; // r14
  bool v8; // cc
  re2::Regexp **v9; // rcx
  struct re2::Regexp *v10; // rax
  char *v11; // rax
  char *v12; // rbx
  struct re2::Regexp *v13; // rbp
  int v14; // r9d
  LogMessage *v15; // rax
  unsigned int v16; // ebx
  __int64 v17; // rax
  int v18; // r8d
  int v19; // edx
  int v20; // eax
  __int64 v21; // rcx
  _DWORD *v22; // rax
  int v23; // eax
  void *v24; // rax
  LogMessage *v25; // rax
  unsigned int v26; // ebx
  __int64 v27; // rax
  _BYTE v28[8]; // [rsp+20h] [rbp-118h] BYREF
  __int64 v29; // [rsp+28h] [rbp-110h]
  __int64 v30; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v31[120]; // [rsp+38h] [rbp-100h] BYREF
  _BYTE v32[96]; // [rsp+B0h] [rbp-88h] BYREF

  v4 = *a1;
  v5 = (unsigned __int8 *)*a2;
  v6 = *((_WORD *)*a1 + 1);
  v7 = (re2::Regexp **)((char *)*a1 + 8);
  v8 = *((_WORD *)*a1 + 3) <= 1u;
  v9 = v7;
  if ( !v8 )
    v9 = (re2::Regexp **)*v7;
  v10 = re2::Regexp::Incref(*v9);
  v11 = re2::Regexp::Repeat((__int64)v10, v6, 0, 0);
  v12 = v11;
  v13 = 0LL;
  v14 = 1;
  switch ( *(_BYTE *)v4 )
  {
    case 7:
      v19 = -1;
      goto LABEL_14;
    case 8:
      *((_DWORD *)v11 + 7) = 1;
      v19 = -1;
      v18 = 1;
      goto LABEL_15;
    case 9:
      v19 = 1;
LABEL_14:
      v18 = 0;
      *((_DWORD *)v11 + 7) = 0;
      goto LABEL_15;
  }
  if ( *(_BYTE *)v4 != 10 )
  {
    re2::Regexp::Decref((re2::Regexp *)v11);
    v15 = LogMessage::LogMessage(
            (LogMessage *)v28,
            "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildt"
            "rees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\simplify.cc",
            0x177u);
    v16 = *(unsigned __int8 *)v4;
    v17 = std::operator<<<std::char_traits<char>>((__int64)v15 + 8, (__int64)"DoCoalesce failed: r1->op() is ");
    std::ostream::operator<<(v17, v16);
    if ( !v28[0] )
      LogMessage::Flush((LogMessage *)v28);
LABEL_41:
    *(__int64 *)((char *)&v29 + *(int *)(v29 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v28[*(int *)(v29 + 4) + 4] = *(_DWORD *)(v29 + 4) - 136;
    std::stringbuf::~stringbuf(&v30);
    std::ostream::~ostream<char,std::char_traits<char>>(v31);
    std::ios::~ios<char,std::char_traits<char>>(v32);
    return;
  }
  v18 = *((_DWORD *)v4 + 7);
  *((_DWORD *)v11 + 7) = v18;
  v19 = *((_DWORD *)v4 + 6);
LABEL_15:
  *((_DWORD *)v11 + 6) = v19;
  switch ( *v5 )
  {
    case 3u:
    case 0xCu:
    case 0xDu:
    case 0x14u:
      *((_DWORD *)v11 + 7) = v18 + 1;
      goto LABEL_23;
    case 4u:
      if ( v4[3] > 1u )
        v7 = (re2::Regexp **)*v7;
      if ( *((int *)v5 + 6) > 1 )
      {
        v21 = 1LL;
        v22 = (_DWORD *)(*((_QWORD *)v5 + 4) + 4LL);
        do
        {
          if ( *v22 != *((_DWORD *)*v7 + 6) )
            break;
          ++v14;
          ++v21;
          ++v22;
        }
        while ( v21 < *((int *)v5 + 6) );
      }
      *((_DWORD *)v12 + 7) += v14;
      v23 = *((_DWORD *)v12 + 6);
      if ( v23 != -1 )
        *((_DWORD *)v12 + 6) = v14 + v23;
      if ( v14 == *((_DWORD *)v5 + 6) )
        goto LABEL_34;
      *a1 = (struct re2::Regexp *)v12;
      v12 = re2::Regexp::LiteralString(
              (int *)(*((_QWORD *)v5 + 4) + 4LL * v14),
              *((_DWORD *)v5 + 6) - v14,
              *((_WORD *)v5 + 1));
      goto LABEL_38;
    case 7u:
      *((_DWORD *)v11 + 6) = -1;
      goto LABEL_34;
    case 8u:
      *((_DWORD *)v11 + 7) = v18 + 1;
      *((_DWORD *)v11 + 6) = -1;
      goto LABEL_34;
    case 9u:
LABEL_23:
      if ( v19 != -1 )
        *((_DWORD *)v11 + 6) = v19 + 1;
      goto LABEL_34;
    case 0xAu:
      *((_DWORD *)v11 + 7) = v18 + *((_DWORD *)v5 + 7);
      v20 = *((_DWORD *)v5 + 6);
      if ( v20 == -1 )
      {
        *((_DWORD *)v12 + 6) = -1;
      }
      else if ( v19 != -1 )
      {
        *((_DWORD *)v12 + 6) = v19 + v20;
      }
LABEL_34:
      v24 = operator new(0x28uLL);
      if ( v24 )
        v13 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v24, 2, 0);
      *a1 = v13;
LABEL_38:
      *a2 = (struct re2::Regexp *)v12;
      re2::Regexp::Decref((re2::Regexp *)v4);
      re2::Regexp::Decref((re2::Regexp *)v5);
      break;
    default:
      re2::Regexp::Decref((re2::Regexp *)v11);
      v25 = LogMessage::LogMessage(
              (LogMessage *)v28,
              "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buil"
              "dtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\simplify.cc",
              0x1B4u);
      v26 = *v5;
      v27 = std::operator<<<std::char_traits<char>>((__int64)v25 + 8, (__int64)"DoCoalesce failed: r2->op() is ");
      std::ostream::operator<<(v27, v26);
      if ( !v28[0] )
        LogMessage::Flush((LogMessage *)v28);
      goto LABEL_41;
  }
}
