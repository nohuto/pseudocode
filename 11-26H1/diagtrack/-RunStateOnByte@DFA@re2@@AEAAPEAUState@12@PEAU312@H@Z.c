/*
 * XREFs of ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802138C0
 * Callers:
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020E040 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020E800 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020EFB0 (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020F770 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x18020FF30 (--$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180210690 (--$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180210DE0 (--$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180211560 (--$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x180212B30 (-AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z.c)
 *     ?RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z @ 0x180213BB0 (-RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z.c)
 *     ?RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z @ 0x180213EF0 (-RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z.c)
 *     ?WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z @ 0x180214620 (-WorkqToCachedState@DFA@re2@@AEAAPEAUState@12@PEAVWorkq@12@0I@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::DFA::State *__fastcall re2::DFA::RunStateOnByte(re2::DFA *this, struct re2::DFA::State *a2, int a3)
{
  __int64 v3; // r15
  struct re2::DFA::State *result; // rax
  LogMessage *v7; // rax
  LogMessage *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rbx
  int v12; // ebp
  __int64 v13; // r14
  int v14; // r8d
  __int64 v15; // r8
  int v16; // edx
  unsigned int v17; // ebx
  int v18; // eax
  int v19; // r9d
  bool v20; // bp
  int v21; // eax
  unsigned int v22; // r9d
  __int64 v23; // rcx
  struct re2::DFA::Workq *v24; // r8
  struct re2::DFA::Workq *v25; // rdx
  unsigned int v26; // r9d
  __int64 v27; // rcx
  int v28; // ecx
  _BYTE v29[240]; // [rsp+30h] [rbp-108h] BYREF
  bool v30; // [rsp+148h] [rbp+10h] BYREF

  v3 = a3;
  if ( (unsigned __int64)a2 > 2 )
  {
    v9 = *(_QWORD *)this;
    if ( a3 == 256 )
      v10 = *(_DWORD *)(v9 + 20);
    else
      v10 = *(unsigned __int8 *)(a3 + v9 + 168);
    result = (struct re2::DFA::State *)*((_QWORD *)a2 + v10 + 2);
    if ( !result )
    {
      v11 = *((_QWORD *)this + 3);
      *(_DWORD *)v11 = 0;
      *(_DWORD *)(v11 + 48) = *(_DWORD *)(v11 + 40);
      v12 = 0;
      if ( *((int *)a2 + 2) > 0 )
      {
        v13 = 0LL;
        do
        {
          v14 = *(_DWORD *)(v13 + *(_QWORD *)a2);
          if ( v14 == -1 )
          {
            if ( !*(_BYTE *)(v11 + 52) )
            {
              *(_BYTE *)(v11 + 52) = 0;
              v15 = *(int *)(v11 + 48);
              *(_DWORD *)(v11 + 48) = v15 + 1;
              if ( *(_QWORD *)(v11 + 32) )
              {
                if ( (unsigned int)v15 < *(_DWORD *)(v11 + 24) )
                {
                  *(_DWORD *)(*(_QWORD *)(v11 + 16) + 4 * v15) = *(_DWORD *)v11;
                  *(_DWORD *)(*(_QWORD *)(v11 + 32) + 4LL * (int)(*(_DWORD *)v11)++) = v15;
                }
              }
            }
          }
          else
          {
            if ( v14 == -2 )
              break;
            re2::DFA::AddToQueue(this, (struct re2::DFA::Workq *)v11, v14, *((unsigned __int8 *)a2 + 12));
          }
          ++v12;
          v13 += 4LL;
        }
        while ( v12 < *((_DWORD *)a2 + 2) );
      }
      v16 = *((_DWORD *)a2 + 3);
      v17 = v3 == 10;
      v18 = (unsigned __int8)v16 | 2;
      if ( (_DWORD)v3 != 10 )
        v18 = (unsigned __int8)v16;
      v19 = v18 | 0xA;
      v20 = 0;
      if ( (_DWORD)v3 != 256 )
      {
        if ( (v19 = v18, (unsigned __int8)v3 >= 0x41u) && (unsigned __int8)v3 <= 0x5Au
          || (unsigned __int8)(v3 - 97) <= 0x19u
          || (unsigned __int8)(v3 - 48) <= 9u
          || (_BYTE)v3 == 95 )
        {
          v20 = 1;
        }
      }
      v21 = v19 | 0x20;
      v22 = v19 | 0x10;
      if ( v20 == ((*((_DWORD *)a2 + 3) & 0x200) != 0) )
        v22 = v21;
      if ( (v22 & ~(unsigned __int8)v16 & HIWORD(*((_DWORD *)a2 + 3))) != 0 )
      {
        re2::DFA::RunWorkqOnEmptyString(
          this,
          *((struct re2::DFA::Workq **)this + 3),
          *((struct re2::DFA::Workq **)this + 4),
          v22);
        v23 = *((_QWORD *)this + 3);
        *((_QWORD *)this + 3) = *((_QWORD *)this + 4);
        *((_QWORD *)this + 4) = v23;
      }
      v30 = 0;
      re2::DFA::RunWorkqOnByte(
        this,
        *((struct re2::DFA::Workq **)this + 3),
        *((struct re2::DFA::Workq **)this + 4),
        v3,
        v3 == 10,
        &v30);
      v24 = (struct re2::DFA::Workq *)*((_QWORD *)this + 3);
      v25 = (struct re2::DFA::Workq *)*((_QWORD *)this + 4);
      *((_QWORD *)this + 3) = v25;
      *((_QWORD *)this + 4) = v24;
      if ( v30 )
        v17 |= 0x100u;
      v26 = v17 | 0x200;
      if ( !v20 )
        v26 = v17;
      if ( !v30 || *((_DWORD *)this + 2) != 3 )
        v24 = 0LL;
      result = re2::DFA::WorkqToCachedState(this, v25, v24, v26);
      v27 = *(_QWORD *)this;
      if ( (_DWORD)v3 == 256 )
        v28 = *(_DWORD *)(v27 + 20);
      else
        v28 = *(unsigned __int8 *)(v3 + v27 + 168);
      *((_QWORD *)a2 + v28 + 2) = result;
    }
  }
  else if ( a2 == (struct re2::DFA::State *)2 )
  {
    return (struct re2::DFA::State *)2;
  }
  else
  {
    if ( a2 == (struct re2::DFA::State *)1 )
    {
      v7 = LogMessage::LogMessage(
             (LogMessage *)v29,
             "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_build"
             "trees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
             0x3F6u);
      std::operator<<<std::char_traits<char>>((__int64)v7 + 8, (__int64)"DeadState in RunStateOnByte");
    }
    else
    {
      v8 = LogMessage::LogMessage(
             (LogMessage *)v29,
             "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_build"
             "trees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
             0x3FAu);
      std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"NULL state in RunStateOnByte");
    }
    LogMessage::~LogMessage((LogMessage *)v29);
    return 0LL;
  }
  return result;
}
