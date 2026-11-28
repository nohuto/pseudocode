/*
 * XREFs of ?RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z @ 0x1801AFE30
 * Callers:
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1801AF7B0 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x1801AEA40 (-AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall re2::DFA::RunWorkqOnEmptyString(re2::DFA *this, int **a2, struct re2::DFA::Workq *a3, int a4)
{
  struct re2::DFA::Workq *v6; // r9
  int *v8; // rdx
  _DWORD *v9; // r12
  int v10; // r14d
  __int64 v11; // rsi
  unsigned int *v12; // rsi
  unsigned int v13; // edx
  __int64 v14; // r9
  unsigned int *v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // r11
  __int64 v18; // r10
  __int64 v19; // r10
  int *v20; // rdi
  int v21; // r8d
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned int v26; // edi
  __int64 v27; // rax
  int *v28; // [rsp+20h] [rbp-E0h]
  _BYTE v29[8]; // [rsp+38h] [rbp-C8h] BYREF
  int *v30; // [rsp+40h] [rbp-C0h] BYREF
  void **v31; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v32[96]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-50h]
  int v34; // [rsp+B8h] [rbp-48h]
  _BYTE v35[152]; // [rsp+C8h] [rbp-38h] BYREF
  int v37; // [rsp+180h] [rbp+80h]

  v6 = (struct re2::DFA::Workq *)a2;
  v37 = 0;
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 12) = *((_DWORD *)a3 + 10);
  v8 = a2[4];
  v28 = v8;
  if ( v8 != &v8[*(int *)v6] )
  {
    do
    {
      if ( *v8 >= *((_DWORD *)v6 + 10) )
      {
        v9 = (_DWORD *)*((_QWORD *)this + 6);
        *v9 = -1;
        v10 = 1;
        while ( 1 )
        {
          v11 = (unsigned int)v10--;
          v12 = &v9[v11 - 1];
          v13 = *v12;
          if ( *v12 == -1 )
          {
LABEL_29:
            if ( !*((_BYTE *)a3 + 52) )
            {
              *((_BYTE *)a3 + 52) = 0;
              v22 = *((int *)a3 + 12);
              *((_DWORD *)a3 + 12) = v22 + 1;
              if ( *((_QWORD *)a3 + 4) )
              {
                if ( (unsigned int)v22 < *((_DWORD *)a3 + 6) )
                {
                  *(_DWORD *)(*((_QWORD *)a3 + 2) + 4 * v22) = *(_DWORD *)a3;
                  *(_DWORD *)(*((_QWORD *)a3 + 4) + 4LL * (int)(*(_DWORD *)a3)++) = v22;
                }
              }
            }
          }
          else
          {
            while ( 2 )
            {
              if ( v13 )
              {
                v14 = *((_QWORD *)a3 + 4);
                v15 = (unsigned int *)((char *)a3 + 24);
                if ( !v14 || v13 >= *v15 )
                {
                  v19 = (int)v13;
                  v17 = (_QWORD *)((char *)a3 + 16);
                  v16 = (int)v13;
                  *((_BYTE *)a3 + 52) = 0;
                  if ( v14 )
                    goto LABEL_12;
                  goto LABEL_14;
                }
                v16 = (int)v13;
                v17 = (_QWORD *)((char *)a3 + 16);
                v18 = *(int *)(*((_QWORD *)a3 + 2) + 4LL * (int)v13);
                if ( (unsigned int)v18 >= *(_DWORD *)a3 || *(_DWORD *)(v14 + 4 * v18) != v13 )
                {
                  *((_BYTE *)a3 + 52) = 0;
                  v19 = (int)v13;
LABEL_12:
                  if ( v13 < *v15 )
                  {
                    *(_DWORD *)(*v17 + 4 * v19) = *(_DWORD *)a3;
                    *(_DWORD *)(*((_QWORD *)a3 + 4) + 4LL * (int)(*(_DWORD *)a3)++) = v13;
                  }
LABEL_14:
                  v20 = (int *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 8 * v16);
                  v21 = *v20;
                  switch ( *v20 & 7 )
                  {
                    case 1:
                      goto LABEL_16;
                    case 2:
                    case 5:
                      if ( (v21 & 8) != 0 )
                        break;
LABEL_16:
                      ++v13;
                      goto LABEL_28;
                    case 3:
                    case 6:
                      if ( (v21 & 8) == 0 )
                      {
                        *v12 = v13 + 1;
                        ++v10;
                        ++v12;
                      }
                      if ( (*(_BYTE *)v20 & 7) == 6
                        && *((int *)a3 + 11) > 0
                        && v13 == *(_DWORD *)(*(_QWORD *)this + 12LL)
                        && v13 != *(_DWORD *)(*(_QWORD *)this + 8LL) )
                      {
                        *v12 = -1;
                        ++v10;
                        ++v12;
                      }
                      goto LABEL_27;
                    case 4:
                      if ( (v21 & 8) == 0 )
                      {
                        *v12 = v13 + 1;
                        ++v10;
                        ++v12;
                      }
                      if ( (~a4 & v20[1]) != 0 )
                        break;
LABEL_27:
                      v13 = (unsigned int)*v20 >> 4;
LABEL_28:
                      if ( v13 == -1 )
                        goto LABEL_29;
                      continue;
                    default:
                      v29[0] = 0;
                      v30 = (int *)&std::ostringstream::`vbtable';
                      std::ios::ios(v35);
                      v37 |= 1u;
                      std::ostream::ostream(&v30, &v31, 0LL, 0LL, v28);
                      *(int **)((char *)&v30 + v30[1]) = (int *)&std::ostringstream::`vftable';
                      *(_DWORD *)&v29[v30[1] + 4] = v30[1] - 136;
                      std::streambuf::streambuf(&v31);
                      v31 = &std::stringbuf::`vftable';
                      v33 = 0LL;
                      v34 = 4;
                      v23 = std::operator<<<std::char_traits<char>>(
                              (__int64)&v30,
                              (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\"
                                       "objfre\\amd64\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc");
                      v24 = std::operator<<<std::char_traits<char>>(v23, (__int64)":");
                      v25 = std::ostream::operator<<(v24, 857LL);
                      std::operator<<<std::char_traits<char>>(v25, (__int64)": ");
                      v26 = *v20 & 7;
                      v27 = std::operator<<<std::char_traits<char>>((__int64)&v30, (__int64)"unhandled opcode: ");
                      std::ostream::operator<<(v27, v26);
                      if ( !v29[0] )
                        LogMessage::Flush((LogMessage *)v29);
                      *(int **)((char *)&v30 + v30[1]) = (int *)&std::ostringstream::`vftable';
                      *(_DWORD *)&v29[v30[1] + 4] = v30[1] - 136;
                      std::stringbuf::~stringbuf(&v31);
                      std::ostream::~ostream<char,std::char_traits<char>>(v32);
                      std::ios::~ios<char,std::char_traits<char>>(v35);
                      goto LABEL_33;
                  }
                }
              }
              break;
            }
          }
LABEL_33:
          if ( v10 <= 0 )
            goto LABEL_39;
        }
      }
      re2::DFA::AddToQueue(this, a3, *v8, a4);
LABEL_39:
      v8 = v28 + 1;
      v28 = v8;
      v6 = (struct re2::DFA::Workq *)a2;
    }
    while ( v8 != &a2[4][*(int *)a2] );
  }
}
