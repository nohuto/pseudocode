/*
 * XREFs of ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x1801AEBA0
 * Callers:
 *     ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x1801AF100 (-AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1801AF910 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 *     ?RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z @ 0x1801AFC50 (-RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z.c)
 *     ?RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z @ 0x1801AFF90 (-RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall re2::DFA::AddToQueue(re2::DFA *this, struct re2::DFA::Workq *a2, int a3, int a4)
{
  _DWORD *v7; // r12
  int v8; // r14d
  __int64 v9; // rsi
  unsigned int *v10; // rsi
  unsigned int v11; // edx
  __int64 v12; // r9
  unsigned int *v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // r10
  __int64 v16; // r11
  __int64 v17; // r11
  int *v18; // rdi
  int v19; // r8d
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int v24; // edi
  __int64 v25; // rax
  __int64 v26; // [rsp+20h] [rbp-E0h]
  _BYTE v27[8]; // [rsp+28h] [rbp-D8h] BYREF
  int *v28; // [rsp+30h] [rbp-D0h] BYREF
  void **v29; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v30[96]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-60h]
  int v32; // [rsp+A8h] [rbp-58h]
  _BYTE v33[152]; // [rsp+B8h] [rbp-48h] BYREF
  int v34; // [rsp+170h] [rbp+70h]

  v34 = 0;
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
LABEL_27:
      if ( !*((_BYTE *)a2 + 52) )
      {
        *((_BYTE *)a2 + 52) = 0;
        v20 = *((int *)a2 + 12);
        *((_DWORD *)a2 + 12) = v20 + 1;
        if ( *((_QWORD *)a2 + 4) )
        {
          if ( (unsigned int)v20 < *((_DWORD *)a2 + 6) )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 2) + 4 * v20) = *(_DWORD *)a2;
            *(_DWORD *)(*((_QWORD *)a2 + 4) + 4LL * (int)(*(_DWORD *)a2)++) = v20;
          }
        }
      }
    }
    else
    {
      while ( 2 )
      {
        if ( v11 )
        {
          v12 = *((_QWORD *)a2 + 4);
          v13 = (unsigned int *)((char *)a2 + 24);
          if ( !v12 || v11 >= *v13 )
          {
            v17 = (int)v11;
            v15 = (_QWORD *)((char *)a2 + 16);
            v14 = (int)v11;
            *((_BYTE *)a2 + 52) = 0;
            if ( v12 )
              goto LABEL_10;
            goto LABEL_12;
          }
          v14 = (int)v11;
          v15 = (_QWORD *)((char *)a2 + 16);
          v16 = *(int *)(*((_QWORD *)a2 + 2) + 4LL * (int)v11);
          if ( (unsigned int)v16 >= *(_DWORD *)a2 || *(_DWORD *)(v12 + 4 * v16) != v11 )
          {
            *((_BYTE *)a2 + 52) = 0;
            v17 = (int)v11;
LABEL_10:
            if ( v11 < *v13 )
            {
              *(_DWORD *)(*v15 + 4 * v17) = *(_DWORD *)a2;
              *(_DWORD *)(*((_QWORD *)a2 + 4) + 4LL * (int)(*(_DWORD *)a2)++) = v11;
            }
LABEL_12:
            v18 = (int *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 8 * v14);
            v19 = *v18;
            switch ( *v18 & 7 )
            {
              case 1:
                goto LABEL_14;
              case 2:
              case 5:
                if ( (v19 & 8) != 0 )
                  break;
LABEL_14:
                ++v11;
                goto LABEL_26;
              case 3:
              case 6:
                if ( (v19 & 8) == 0 )
                {
                  *v10 = v11 + 1;
                  ++v8;
                  ++v10;
                }
                if ( (*(_BYTE *)v18 & 7) == 6
                  && *((int *)a2 + 11) > 0
                  && v11 == *(_DWORD *)(*(_QWORD *)this + 12LL)
                  && v11 != *(_DWORD *)(*(_QWORD *)this + 8LL) )
                {
                  *v10 = -1;
                  ++v8;
                  ++v10;
                }
                goto LABEL_25;
              case 4:
                if ( (v19 & 8) == 0 )
                {
                  *v10 = v11 + 1;
                  ++v8;
                  ++v10;
                }
                if ( (~a4 & v18[1]) != 0 )
                  break;
LABEL_25:
                v11 = (unsigned int)*v18 >> 4;
LABEL_26:
                if ( v11 == -1 )
                  goto LABEL_27;
                continue;
              default:
                v27[0] = 0;
                v28 = (int *)&std::ostringstream::`vbtable';
                std::ios::ios(v33);
                v34 |= 1u;
                std::ostream::ostream(&v28, &v29, 0LL, 0LL, v26);
                *(int **)((char *)&v28 + v28[1]) = (int *)&std::ostringstream::`vftable';
                *(_DWORD *)&v27[v28[1] + 4] = v28[1] - 136;
                std::streambuf::streambuf(&v29);
                v29 = &std::stringbuf::`vftable';
                v31 = 0LL;
                v32 = 4;
                v21 = std::operator<<<std::char_traits<char>>(
                        (__int64)&v28,
                        (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre"
                                 "\\amd64\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc");
                v22 = std::operator<<<std::char_traits<char>>(v21, (__int64)":");
                v23 = std::ostream::operator<<(v22, 857LL);
                std::operator<<<std::char_traits<char>>(v23, (__int64)": ");
                v24 = *v18 & 7;
                v25 = std::operator<<<std::char_traits<char>>((__int64)&v28, (__int64)"unhandled opcode: ");
                std::ostream::operator<<(v25, v24);
                if ( !v27[0] )
                  LogMessage::Flush((LogMessage *)v27);
                *(int **)((char *)&v28 + v28[1]) = (int *)&std::ostringstream::`vftable';
                *(_DWORD *)&v27[v28[1] + 4] = v28[1] - 136;
                std::stringbuf::~stringbuf(&v29);
                std::ostream::~ostream<char,std::char_traits<char>>(v30);
                std::ios::~ios<char,std::char_traits<char>>(v33);
                goto LABEL_31;
            }
          }
        }
        break;
      }
    }
LABEL_31:
    ;
  }
  while ( v8 > 0 );
}
