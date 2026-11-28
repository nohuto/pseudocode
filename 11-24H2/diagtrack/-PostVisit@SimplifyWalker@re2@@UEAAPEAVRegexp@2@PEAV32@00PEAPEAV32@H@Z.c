/*
 * XREFs of ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1801C4500
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x1801B3730 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x1801B40B0 (-AllocSub@Regexp@re2@@AEAAXH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801B4EF0 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     re2::ChildArgsChanged @ 0x1801C3A90 (re2--ChildArgsChanged.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1801C4E50 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 */

// Hidden C++ exception states: #wind=7
struct re2::Regexp *__fastcall re2::SimplifyWalker::PostVisit(
        re2::SimplifyWalker *this,
        struct re2::Regexp *a2,
        struct re2::Regexp *a3,
        struct re2::Regexp *a4,
        struct re2::Regexp **a5)
{
  int v6; // edx
  void *v7; // rax
  int v8; // ebx
  __int64 v9; // rbp
  char *v10; // rcx
  signed __int64 v11; // rsi
  struct re2::Regexp *result; // rax
  re2::Regexp *v13; // rsi
  re2::Regexp *v14; // rax
  void *v15; // rax
  __int64 v16; // rbx
  char v17; // cl
  re2::Regexp *v18; // rax
  void *v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rbx
  int v22; // ecx
  void *v23; // rax
  __int64 v24; // rbx
  void *v25; // rax
  __int64 v26; // rbx
  LogMessage *v27; // rax
  unsigned int v28; // ebx
  __int64 v29; // rax
  _BYTE v30[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v31; // [rsp+28h] [rbp-F0h]
  __int64 v32; // [rsp+30h] [rbp-E8h] BYREF
  char v33[120]; // [rsp+38h] [rbp-E0h] BYREF
  char v34[96]; // [rsp+B0h] [rbp-68h] BYREF

  v6 = *(unsigned __int8 *)a2;
  switch ( v6 )
  {
    case 1:
    case 2:
    case 3:
    case 4:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 21:
      goto LABEL_2;
    case 5:
    case 6:
      if ( !re2::ChildArgsChanged((__int64)a2, a5) )
      {
LABEL_2:
        *((_BYTE *)a2 + 1) = 1;
        goto LABEL_48;
      }
      v7 = operator new(0x28uLL);
      v8 = 0;
      if ( v7 )
        v9 = re2::Regexp::Regexp((__int64)v7, *(_BYTE *)a2, *((_WORD *)a2 + 1));
      else
        v9 = 0LL;
      re2::Regexp::AllocSub((re2::Regexp *)v9, *((unsigned __int16 *)a2 + 3));
      v10 = (char *)(v9 + 8);
      if ( *(_WORD *)(v9 + 6) > 1u )
        v10 = *(char **)v10;
      if ( *((_WORD *)a2 + 3) )
      {
        v11 = (char *)a5 - v10;
        do
        {
          *(_QWORD *)v10 = *(_QWORD *)&v10[v11];
          ++v8;
          v10 += 8;
        }
        while ( v8 < *((unsigned __int16 *)a2 + 3) );
      }
      *(_BYTE *)(v9 + 1) = 1;
      result = (struct re2::Regexp *)v9;
      break;
    case 7:
    case 8:
    case 9:
      v13 = *a5;
      v17 = *(_BYTE *)*a5;
      if ( v17 == 2 )
        goto LABEL_31;
      v18 = (struct re2::Regexp *)((char *)a2 + 8);
      if ( *((_WORD *)a2 + 3) > 1u )
        v18 = *(re2::Regexp **)v18;
      if ( v13 == *(re2::Regexp **)v18 )
      {
LABEL_16:
        re2::Regexp::Decref(v13);
        *((_BYTE *)a2 + 1) = 1;
LABEL_48:
        result = re2::Regexp::Incref(a2);
      }
      else if ( (_BYTE)v6 == v17 && *((_WORD *)a2 + 1) == *((_WORD *)v13 + 1) )
      {
LABEL_31:
        result = v13;
      }
      else
      {
        v19 = operator new(0x28uLL);
        if ( v19 )
          v20 = re2::Regexp::Regexp((__int64)v19, *(_BYTE *)a2, *((_WORD *)a2 + 1));
        else
          v20 = 0LL;
        *(_WORD *)(v20 + 6) = 1;
        *(_QWORD *)(v20 + 8) = v13;
        *(_BYTE *)(v20 + 1) = 1;
        result = (struct re2::Regexp *)v20;
      }
      break;
    case 10:
      v13 = *a5;
      if ( *(_BYTE *)*a5 == 2 )
        goto LABEL_31;
      v21 = re2::SimplifyWalker::SimplifyRepeat(
              *a5,
              *((unsigned int *)a2 + 7),
              *((unsigned int *)a2 + 6),
              *((unsigned __int16 *)a2 + 1));
      re2::Regexp::Decref(v13);
      *(_BYTE *)(v21 + 1) = 1;
      return (struct re2::Regexp *)v21;
    case 11:
      v13 = *a5;
      v14 = (struct re2::Regexp *)((char *)a2 + 8);
      if ( *((_WORD *)a2 + 3) > 1u )
        v14 = *(re2::Regexp **)v14;
      if ( v13 == *(re2::Regexp **)v14 )
        goto LABEL_16;
      v15 = operator new(0x28uLL);
      if ( v15 )
        v16 = re2::Regexp::Regexp((__int64)v15, 11, *((_WORD *)a2 + 1));
      else
        v16 = 0LL;
      *(_WORD *)(v16 + 6) = 1;
      *(_QWORD *)(v16 + 8) = v13;
      *(_DWORD *)(v16 + 24) = *((_DWORD *)a2 + 6);
      *(_BYTE *)(v16 + 1) = 1;
      return (struct re2::Regexp *)v16;
    case 20:
      v22 = *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL);
      if ( v22 )
      {
        if ( v22 == 1114112 )
        {
          v25 = operator new(0x28uLL);
          if ( v25 )
            v26 = re2::Regexp::Regexp((__int64)v25, 12, *((_WORD *)a2 + 1));
          else
            v26 = 0LL;
          *(_BYTE *)(v26 + 1) = 1;
          return (struct re2::Regexp *)v26;
        }
        else
        {
          result = re2::Regexp::Incref(a2);
          *((_BYTE *)result + 1) = 1;
        }
      }
      else
      {
        v23 = operator new(0x28uLL);
        if ( v23 )
          v24 = re2::Regexp::Regexp((__int64)v23, 1, *((_WORD *)a2 + 1));
        else
          v24 = 0LL;
        *(_BYTE *)(v24 + 1) = 1;
        return (struct re2::Regexp *)v24;
      }
      return result;
    default:
      v27 = LogMessage::LogMessage(
              (LogMessage *)v30,
              "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buil"
              "dtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\simplify.cc",
              0x237u);
      v28 = *(unsigned __int8 *)a2;
      v29 = std::operator<<<std::char_traits<char>>((__int64)v27 + 8, (__int64)"Simplify case not handled: ");
      std::ostream::operator<<(v29, v28);
      if ( !v30[0] )
        LogMessage::Flush((LogMessage *)v30);
      *(__int64 *)((char *)&v31 + *(int *)(v31 + 4)) = (__int64)&std::ostringstream::`vftable';
      *(_DWORD *)&v30[*(int *)(v31 + 4) + 4] = *(_DWORD *)(v31 + 4) - 136;
      std::stringbuf::~stringbuf(&v32);
      std::ostream::~ostream<char,std::char_traits<char>>(v33);
      std::ios::~ios<char,std::char_traits<char>>(v34);
      goto LABEL_48;
  }
  return result;
}
