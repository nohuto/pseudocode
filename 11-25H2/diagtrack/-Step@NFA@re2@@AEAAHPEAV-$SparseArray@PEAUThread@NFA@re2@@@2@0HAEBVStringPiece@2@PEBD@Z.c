/*
 * XREFs of ?Step@NFA@re2@@AEAAHPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z @ 0x1801A9440
 * Callers:
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1801A8D50 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x1801A8660 (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::NFA::Step(__int64 a1, int *a2, _DWORD *a3, int a4, const char **a5, const char *a6)
{
  int v6; // r11d
  int *v10; // rbp
  int *v11; // r8
  __int64 v12; // rsi
  char v13; // r10
  __int64 v14; // r9
  unsigned int *v15; // rdi
  unsigned __int64 v16; // rdx
  LogMessage *v17; // rax
  unsigned int v18; // edi
  __int64 v19; // rax
  __int64 v20; // rax
  const char *v21; // rdi
  _QWORD *v22; // rdx
  _QWORD *v23; // rax
  int v24; // eax
  int *i; // rbp
  _QWORD *v27; // rcx
  int *j; // rbp
  _QWORD *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  int v32; // ecx
  _BYTE v33[8]; // [rsp+40h] [rbp-118h] BYREF
  __int64 v34; // [rsp+48h] [rbp-110h]
  __int64 v35; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v36[120]; // [rsp+58h] [rbp-100h] BYREF
  _BYTE v37[96]; // [rsp+D0h] [rbp-88h] BYREF

  v6 = a4;
  *a3 = 0;
  v10 = (int *)*((_QWORD *)a2 + 4);
  if ( v10 == &v10[4 * *a2] )
  {
LABEL_32:
    *a2 = 0;
    return 0LL;
  }
  v11 = (int *)*((_QWORD *)a2 + 4);
  while ( 1 )
  {
    v12 = *((_QWORD *)v10 + 1);
    if ( v12 )
      break;
LABEL_31:
    v10 += 4;
    v11 = (int *)*((_QWORD *)a2 + 4);
    if ( v10 == &v11[4 * *a2] )
      goto LABEL_32;
  }
  v13 = *(_BYTE *)(a1 + 16);
  if ( v13 && *(_BYTE *)(a1 + 192) && **(_QWORD **)(a1 + 184) < **(_QWORD **)(v12 + 8) )
    goto LABEL_29;
  v14 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
  v15 = (unsigned int *)(v14 + 8LL * *v10);
  v16 = *v15;
  if ( (*v15 & 7) != 1 )
  {
    if ( (*v15 & 7) == 2 )
    {
      re2::NFA::AddToThreadq(a1, (__int64)a3, (unsigned int)v16 >> 4, v6, a5, a6, *((_QWORD *)v10 + 1));
      v6 = a4;
    }
    else if ( (*v15 & 7) == 5 )
    {
      if ( a6 )
      {
        v21 = a6 - 1;
        if ( !*(_BYTE *)(a1 + 17) || v21 == *(const char **)(a1 + 32) )
        {
          if ( !v13 )
          {
            memmove_0(*(void **)(a1 + 184), *(const void **)(v12 + 8), 8LL * *(int *)(a1 + 12));
            *(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL) = v21;
            *(_BYTE *)(a1 + 192) = 1;
            if ( (int)--*(_DWORD *)v12 <= 0 )
            {
              *(_QWORD *)v12 = *(_QWORD *)(a1 + 176);
              *(_QWORD *)(a1 + 176) = v12;
            }
            for ( i = v10 + 4; i != (int *)(*((_QWORD *)a2 + 4) + 16LL * *a2); i += 4 )
            {
              v27 = (_QWORD *)*((_QWORD *)i + 1);
              if ( v27 )
              {
                if ( (int)--*(_DWORD *)v27 <= 0 )
                {
                  *v27 = *(_QWORD *)(a1 + 176);
                  *(_QWORD *)(a1 + 176) = v27;
                }
              }
            }
            goto LABEL_32;
          }
          if ( !*(_BYTE *)(a1 + 192)
            || (v22 = *(_QWORD **)(a1 + 184), v23 = *(_QWORD **)(v12 + 8), *v23 < *v22)
            || *v23 == *v22 && (unsigned __int64)v21 > v22[1] )
          {
            memmove_0(*(void **)(a1 + 184), *(const void **)(v12 + 8), 8LL * *(int *)(a1 + 12));
            *(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL) = v21;
            *(_BYTE *)(a1 + 192) = 1;
            v6 = a4;
          }
        }
      }
      else
      {
        memmove_0(*(void **)(a1 + 184), *(const void **)(v12 + 8), 8LL * *(int *)(a1 + 12));
        *(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL) = 0LL;
        *(_BYTE *)(a1 + 192) = 1;
        v6 = a4;
      }
    }
    else
    {
      v17 = LogMessage::LogMessage(
              (LogMessage *)v33,
              "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buil"
              "dtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\nfa.cc",
              0x162u);
      v18 = *v15 & 7;
      v19 = std::operator<<<std::char_traits<char>>((__int64)v17 + 8, (__int64)"Unhandled ");
      v20 = std::ostream::operator<<(v19, v18);
      std::operator<<<std::char_traits<char>>(v20, (__int64)" in step");
      if ( !v33[0] )
        LogMessage::Flush((LogMessage *)v33);
      *(__int64 *)((char *)&v34 + *(int *)(v34 + 4)) = (__int64)&std::ostringstream::`vftable';
      *(_DWORD *)&v33[*(int *)(v34 + 4) + 4] = *(_DWORD *)(v34 + 4) - 136;
      std::stringbuf::~stringbuf(&v35);
      std::ostream::~ostream<char,std::char_traits<char>>(v36);
      std::ios::~ios<char,std::char_traits<char>>(v37);
      v6 = a4;
    }
    goto LABEL_29;
  }
  if ( v10 != v11
    || (v24 = *(_DWORD *)(v14 + 8 * (v16 >> 4)) & 7, v24 != 2)
    && (v24 != 6 || (*(_DWORD *)(v14 + 8 * ((unsigned __int64)*(unsigned int *)(v14 + 8 * (v16 >> 4)) >> 4)) & 7) != 2)
    && !v13 )
  {
LABEL_29:
    if ( (int)--*(_DWORD *)v12 <= 0 )
    {
      *(_QWORD *)v12 = *(_QWORD *)(a1 + 176);
      *(_QWORD *)(a1 + 176) = v12;
    }
    goto LABEL_31;
  }
  memmove_0(*(void **)(a1 + 184), *(const void **)(v12 + 8), 8LL * *(int *)(a1 + 12));
  *(_BYTE *)(a1 + 192) = 1;
  if ( (int)--*(_DWORD *)v12 <= 0 )
  {
    *(_QWORD *)v12 = *(_QWORD *)(a1 + 176);
    *(_QWORD *)(a1 + 176) = v12;
  }
  for ( j = v10 + 4; j != (int *)(*((_QWORD *)a2 + 4) + 16LL * *a2); j += 4 )
  {
    v29 = (_QWORD *)*((_QWORD *)j + 1);
    if ( v29 )
    {
      if ( (int)--*(_DWORD *)v29 <= 0 )
      {
        *v29 = *(_QWORD *)(a1 + 176);
        *(_QWORD *)(a1 + 176) = v29;
      }
    }
  }
  *a2 = 0;
  v30 = *v15 >> 4;
  v31 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
  v32 = *(_DWORD *)(v31 + 8 * v30) & 7;
  if ( v32 == 2
    || v32 == 6 && (*(_DWORD *)(v31 + 8 * ((unsigned __int64)*(unsigned int *)(v31 + 8 * v30) >> 4)) & 7) == 2 )
  {
    return v15[1];
  }
  else
  {
    return (unsigned int)v30;
  }
}
