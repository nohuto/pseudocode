/*
 * XREFs of ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x180212B30
 * Callers:
 *     ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x180213090 (-AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802138C0 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 *     ?RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z @ 0x180213BB0 (-RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z.c)
 *     ?RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z @ 0x180213EF0 (-RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall re2::DFA::AddToQueue(re2::DFA *this, struct re2::DFA::Workq *a2, int a3, int a4)
{
  _DWORD *v7; // r12
  int v8; // r14d
  __int64 v9; // rsi
  unsigned int *v10; // rsi
  unsigned int v11; // edx
  __int64 v12; // r10
  unsigned int *v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // r9
  __int64 v16; // r11
  int *v17; // rdi
  int v18; // r8d
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // edi
  __int64 v24; // rax
  _BYTE v25[8]; // [rsp+28h] [rbp-D8h] BYREF
  int *v26; // [rsp+30h] [rbp-D0h] BYREF
  void **v27; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v28[96]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h]
  _BYTE v31[152]; // [rsp+B8h] [rbp-48h] BYREF
  int v32; // [rsp+170h] [rbp+70h]

  v32 = 0;
  v7 = (_DWORD *)*((_QWORD *)this + 6);
  *v7 = a3;
  v8 = 1;
  do
  {
    v9 = (unsigned int)v8--;
    v10 = &v7[v9 - 1];
    v11 = *v10;
    if ( *v10 == -1 )
    {
LABEL_28:
      if ( !*((_BYTE *)a2 + 52) )
      {
        *((_BYTE *)a2 + 52) = 0;
        v19 = *((int *)a2 + 12);
        *((_DWORD *)a2 + 12) = v19 + 1;
        if ( *((_QWORD *)a2 + 4) )
        {
          if ( (unsigned int)v19 < *((_DWORD *)a2 + 6) )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 2) + 4 * v19) = *(_DWORD *)a2;
            *(_DWORD *)(*((_QWORD *)a2 + 4) + 4LL * (int)(*(_DWORD *)a2)++) = v19;
          }
        }
      }
    }
    else
    {
LABEL_3:
      if ( v11 )
      {
        v12 = *((_QWORD *)a2 + 4);
        v13 = (unsigned int *)((char *)a2 + 24);
        if ( !v12 || v11 >= *v13 )
        {
          v14 = (int)v11;
          v15 = (_QWORD *)((char *)a2 + 16);
LABEL_10:
          *((_BYTE *)a2 + 52) = 0;
          if ( v12 && v11 < *v13 )
          {
            *(_DWORD *)(*v15 + 4 * v14) = *(_DWORD *)a2;
            *(_DWORD *)(*((_QWORD *)a2 + 4) + 4LL * (int)(*(_DWORD *)a2)++) = v11;
          }
          v17 = (int *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 8 * v14);
          v18 = *v17;
          switch ( *v17 & 7 )
          {
            case 1:
              goto LABEL_15;
            case 2:
            case 5:
              if ( (v18 & 8) != 0 )
                continue;
LABEL_15:
              ++v11;
              goto LABEL_27;
            case 3:
            case 6:
              if ( (v18 & 8) == 0 )
              {
                *v10 = v11 + 1;
                ++v8;
                ++v10;
              }
              if ( (*(_BYTE *)v17 & 7) == 6
                && *((int *)a2 + 11) > 0
                && v11 == *(_DWORD *)(*(_QWORD *)this + 12LL)
                && v11 != *(_DWORD *)(*(_QWORD *)this + 8LL) )
              {
                *v10 = -1;
                ++v8;
                ++v10;
              }
              goto LABEL_26;
            case 4:
              if ( (v18 & 8) == 0 )
              {
                *v10 = v11 + 1;
                ++v8;
                ++v10;
              }
              if ( (~a4 & v17[1]) != 0 )
                continue;
LABEL_26:
              v11 = (unsigned int)*v17 >> 4;
LABEL_27:
              if ( v11 == -1 )
                goto LABEL_28;
              goto LABEL_3;
            default:
              v25[0] = 0;
              v26 = (int *)&std::ostringstream::`vbtable';
              std::ios::ios(v31);
              v32 |= 1u;
              std::ostream::ostream(&v26, &v27, 0LL, 0LL);
              *(int **)((char *)&v26 + v26[1]) = (int *)&std::ostringstream::`vftable';
              *(_DWORD *)&v25[v26[1] + 4] = v26[1] - 136;
              std::streambuf::streambuf(&v27);
              v27 = &std::stringbuf::`vftable';
              v29 = 0LL;
              v30 = 4;
              v20 = std::operator<<<std::char_traits<char>>(
                      (__int64)&v26,
                      (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\"
                               "amd64\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc");
              v21 = std::operator<<<std::char_traits<char>>(v20, (__int64)":");
              v22 = std::ostream::operator<<(v21, 857LL);
              std::operator<<<std::char_traits<char>>(v22, (__int64)": ");
              v23 = *v17 & 7;
              v24 = std::operator<<<std::char_traits<char>>((__int64)&v26, (__int64)"unhandled opcode: ");
              std::ostream::operator<<(v24, v23);
              if ( !v25[0] )
                LogMessage::Flush((LogMessage *)v25);
              *(int **)((char *)&v26 + v26[1]) = (int *)&std::ostringstream::`vftable';
              *(_DWORD *)&v25[v26[1] + 4] = v26[1] - 136;
              std::stringbuf::~stringbuf(&v27);
              std::ostream::~ostream<char,std::char_traits<char>>(v28);
              std::ios::~ios<char,std::char_traits<char>>(v31);
              continue;
          }
        }
        v14 = (int)v11;
        v15 = (_QWORD *)((char *)a2 + 16);
        v16 = *(int *)(*((_QWORD *)a2 + 2) + 4LL * (int)v11);
        if ( (unsigned int)v16 >= *(_DWORD *)a2 || *(_DWORD *)(v12 + 4 * v16) != v11 )
          goto LABEL_10;
      }
    }
  }
  while ( v8 > 0 );
}
