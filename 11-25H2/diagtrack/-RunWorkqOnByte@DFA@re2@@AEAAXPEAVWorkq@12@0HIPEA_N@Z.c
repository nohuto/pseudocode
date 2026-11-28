/*
 * XREFs of ?RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z @ 0x1801AFAF0
 * Callers:
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1801AF7B0 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x1801AEA40 (-AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall re2::DFA::RunWorkqOnByte(
        re2::DFA *this,
        struct re2::DFA::Workq *a2,
        struct re2::DFA::Workq *a3,
        int a4,
        unsigned int a5,
        bool *a6)
{
  int *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rbx
  int v14; // ecx
  unsigned __int64 v15; // rax
  __int64 i; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned int v20; // ebx
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-E0h]
  _BYTE v23[8]; // [rsp+38h] [rbp-C8h] BYREF
  int *v24; // [rsp+40h] [rbp-C0h] BYREF
  void **v25; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v26[96]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-50h]
  int v28; // [rsp+B8h] [rbp-48h]
  _BYTE v29[168]; // [rsp+C8h] [rbp-38h] BYREF

  LODWORD(v22) = 0;
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 12) = *((_DWORD *)a3 + 10);
  v10 = (int *)*((_QWORD *)a2 + 4);
  if ( v10 != &v10[*(int *)a2] )
  {
    while ( 1 )
    {
      v11 = *v10;
      if ( (int)v11 < *((_DWORD *)a2 + 10) )
        break;
      if ( !*a6 )
      {
        if ( !*((_BYTE *)a3 + 52) )
        {
          *((_BYTE *)a3 + 52) = 0;
          v12 = *((int *)a3 + 12);
          *((_DWORD *)a3 + 12) = v12 + 1;
          if ( *((_QWORD *)a3 + 4) )
          {
            if ( (unsigned int)v12 < *((_DWORD *)a3 + 6) )
            {
              *(_DWORD *)(*((_QWORD *)a3 + 2) + 4 * v12) = *(_DWORD *)a3;
              *(_DWORD *)(*((_QWORD *)a3 + 4) + 4LL * (int)(*(_DWORD *)a3)++) = v12;
            }
          }
        }
LABEL_27:
        if ( ++v10 != (int *)(*((_QWORD *)a2 + 4) + 4LL * *(int *)a2) )
          continue;
      }
      return;
    }
    v13 = *(_QWORD *)(*(_QWORD *)this + 120LL) + 8 * v11;
    switch ( *(_DWORD *)v13 & 7 )
    {
      case 1:
      case 3:
      case 4:
      case 6:
      case 7:
        goto LABEL_27;
      case 2:
        v14 = a4;
        if ( (*(_BYTE *)(v13 + 6) & 1) != 0 && (unsigned int)(a4 - 65) <= 0x19 )
          v14 = a4 + 32;
        if ( *(unsigned __int8 *)(v13 + 4) <= v14 && v14 <= *(unsigned __int8 *)(v13 + 5) )
        {
          re2::DFA::AddToQueue(this, a3, *(_DWORD *)v13 >> 4, a5);
          v15 = *(unsigned __int16 *)(v13 + 6);
          if ( (unsigned int)v15 < 2 )
          {
            for ( i = v13; (*(_BYTE *)v13 & 8) == 0; v13 += 8LL )
              ;
            v10 += (v13 - i) >> 3;
          }
          else
          {
            v10 = &v10[(v15 >> 1) - 1];
          }
        }
        goto LABEL_27;
      case 5:
        if ( *(_BYTE *)(*(_QWORD *)this + 1LL) && a4 != 256 && *((_DWORD *)this + 2) != 3 )
          goto LABEL_27;
        *a6 = 1;
        if ( *((_DWORD *)this + 2) )
          goto LABEL_27;
        break;
      default:
        v23[0] = 0;
        v24 = (int *)&std::ostringstream::`vbtable';
        std::ios::ios(v29);
        LODWORD(v22) = v22 | 1;
        std::ostream::ostream(&v24, &v25, 0LL, 0LL, v22);
        *(int **)((char *)&v24 + v24[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v23[v24[1] + 4] = v24[1] - 136;
        std::streambuf::streambuf(&v25);
        v25 = &std::stringbuf::`vftable';
        v27 = 0LL;
        v28 = 4;
        v17 = std::operator<<<std::char_traits<char>>(
                (__int64)&v24,
                (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                         "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc");
        v18 = std::operator<<<std::char_traits<char>>(v17, (__int64)":");
        v19 = std::ostream::operator<<(v18, 946LL);
        std::operator<<<std::char_traits<char>>(v19, (__int64)": ");
        v20 = *(_DWORD *)v13 & 7;
        v21 = std::operator<<<std::char_traits<char>>((__int64)&v24, (__int64)"unhandled opcode: ");
        std::ostream::operator<<(v21, v20);
        if ( !v23[0] )
          LogMessage::Flush((LogMessage *)v23);
        *(int **)((char *)&v24 + v24[1]) = (int *)&std::ostringstream::`vftable';
        *(_DWORD *)&v23[v24[1] + 4] = v24[1] - 136;
        std::stringbuf::~stringbuf(&v25);
        std::ostream::~ostream<char,std::char_traits<char>>(v26);
        std::ios::~ios<char,std::char_traits<char>>(v29);
        goto LABEL_27;
    }
  }
}
