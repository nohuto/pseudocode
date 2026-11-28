/*
 * XREFs of ?RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z @ 0x180213EF0
 * Callers:
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802138C0 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x180212B30 (-AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z.c)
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
  __int64 v14; // r10
  unsigned int *v15; // rcx
  __int64 v16; // r8
  _QWORD *v17; // r9
  __int64 v18; // r11
  int *v19; // rdi
  int v20; // r8d
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned int v25; // edi
  __int64 v26; // rax
  int *v27; // [rsp+20h] [rbp-E0h]
  _BYTE v28[8]; // [rsp+38h] [rbp-C8h] BYREF
  int *v29; // [rsp+40h] [rbp-C0h] BYREF
  void **v30; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v31[96]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+B8h] [rbp-48h]
  _BYTE v34[152]; // [rsp+C8h] [rbp-38h] BYREF
  int v36; // [rsp+180h] [rbp+80h]

  v6 = (struct re2::DFA::Workq *)a2;
  v36 = 0;
  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 12) = *((_DWORD *)a3 + 10);
  v8 = a2[4];
  v27 = v8;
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
LABEL_30:
            if ( !*((_BYTE *)a3 + 52) )
            {
              *((_BYTE *)a3 + 52) = 0;
              v21 = *((int *)a3 + 12);
              *((_DWORD *)a3 + 12) = v21 + 1;
              if ( *((_QWORD *)a3 + 4) )
              {
                if ( (unsigned int)v21 < *((_DWORD *)a3 + 6) )
                {
                  *(_DWORD *)(*((_QWORD *)a3 + 2) + 4 * v21) = *(_DWORD *)a3;
                  *(_DWORD *)(*((_QWORD *)a3 + 4) + 4LL * (int)(*(_DWORD *)a3)++) = v21;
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
                  v16 = (int)v13;
                  v17 = (_QWORD *)((char *)a3 + 16);
LABEL_12:
                  *((_BYTE *)a3 + 52) = 0;
                  if ( v14 && v13 < *v15 )
                  {
                    *(_DWORD *)(*v17 + 4 * v16) = *(_DWORD *)a3;
                    *(_DWORD *)(*((_QWORD *)a3 + 4) + 4LL * (int)(*(_DWORD *)a3)++) = v13;
                  }
                  v19 = (int *)(*(_QWORD *)(*(_QWORD *)this + 120LL) + 8 * v16);
                  v20 = *v19;
                  switch ( *v19 & 7 )
                  {
                    case 1:
                      goto LABEL_17;
                    case 2:
                    case 5:
                      if ( (v20 & 8) != 0 )
                        goto LABEL_34;
LABEL_17:
                      ++v13;
                      goto LABEL_29;
                    case 3:
                    case 6:
                      if ( (v20 & 8) == 0 )
                      {
                        *v12 = v13 + 1;
                        ++v10;
                        ++v12;
                      }
                      if ( (*(_BYTE *)v19 & 7) == 6
                        && *((int *)a3 + 11) > 0
                        && v13 == *(_DWORD *)(*(_QWORD *)this + 12LL)
                        && v13 != *(_DWORD *)(*(_QWORD *)this + 8LL) )
                      {
                        *v12 = -1;
                        ++v10;
                        ++v12;
                      }
                      goto LABEL_28;
                    case 4:
                      if ( (v20 & 8) == 0 )
                      {
                        *v12 = v13 + 1;
                        ++v10;
                        ++v12;
                      }
                      if ( (~a4 & v19[1]) != 0 )
                        goto LABEL_34;
LABEL_28:
                      v13 = (unsigned int)*v19 >> 4;
LABEL_29:
                      if ( v13 == -1 )
                        goto LABEL_30;
                      continue;
                    default:
                      v28[0] = 0;
                      v29 = (int *)&std::ostringstream::`vbtable';
                      std::ios::ios(v34);
                      v36 |= 1u;
                      std::ostream::ostream(&v29, &v30, 0LL, 0LL);
                      *(int **)((char *)&v29 + v29[1]) = (int *)&std::ostringstream::`vftable';
                      *(_DWORD *)&v28[v29[1] + 4] = v29[1] - 136;
                      std::streambuf::streambuf(&v30);
                      v30 = &std::stringbuf::`vftable';
                      v32 = 0LL;
                      v33 = 4;
                      v22 = std::operator<<<std::char_traits<char>>(
                              (__int64)&v29,
                              (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\"
                                       "objfre\\amd64\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc");
                      v23 = std::operator<<<std::char_traits<char>>(v22, (__int64)":");
                      v24 = std::ostream::operator<<(v23, 857LL);
                      std::operator<<<std::char_traits<char>>(v24, (__int64)": ");
                      v25 = *v19 & 7;
                      v26 = std::operator<<<std::char_traits<char>>((__int64)&v29, (__int64)"unhandled opcode: ");
                      std::ostream::operator<<(v26, v25);
                      if ( !v28[0] )
                        LogMessage::Flush((LogMessage *)v28);
                      *(int **)((char *)&v29 + v29[1]) = (int *)&std::ostringstream::`vftable';
                      *(_DWORD *)&v28[v29[1] + 4] = v29[1] - 136;
                      std::stringbuf::~stringbuf(&v30);
                      std::ostream::~ostream<char,std::char_traits<char>>(v31);
                      std::ios::~ios<char,std::char_traits<char>>(v34);
                      goto LABEL_34;
                  }
                }
                v16 = (int)v13;
                v17 = (_QWORD *)((char *)a3 + 16);
                v18 = *(int *)(*((_QWORD *)a3 + 2) + 4LL * (int)v13);
                if ( (unsigned int)v18 >= *(_DWORD *)a3 || *(_DWORD *)(v14 + 4 * v18) != v13 )
                  goto LABEL_12;
              }
              break;
            }
          }
LABEL_34:
          if ( v10 <= 0 )
            goto LABEL_40;
        }
      }
      re2::DFA::AddToQueue(this, a3, *v8, a4);
LABEL_40:
      v8 = v27 + 1;
      v27 = v8;
      v6 = (struct re2::DFA::Workq *)a2;
    }
    while ( v8 != &a2[4][*(int *)a2] );
  }
}
