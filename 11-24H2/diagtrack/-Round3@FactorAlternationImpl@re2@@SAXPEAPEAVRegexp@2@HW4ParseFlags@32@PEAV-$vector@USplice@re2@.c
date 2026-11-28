/*
 * XREFs of ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1801BD390
 * Callers:
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1801B92C0 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 * Callees:
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180036998 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@URuneRange@re2@@PEAX@std@@@1@PEAU?$_Tree_node@URuneRange@re2@@PEAX@1@@Z @ 0x1801B3420 (--$_Erase_tree@V-$allocator@U-$_Tree_node@URuneRange@re2@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x1801B36D0 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1801B3D40 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1801B4700 (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x1801B4E10 (-GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ.c)
 *     ?NewCharClass@Regexp@re2@@SAPEAV12@PEAVCharClass@2@W4ParseFlags@12@@Z @ 0x1801B5800 (-NewCharClass@Regexp@re2@@SAPEAV12@PEAVCharClass@2@W4ParseFlags@12@@Z.c)
 *     ??$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@AEAAPEAUSplice@re2@@QEAU23@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x1801B7D10 (--$_Emplace_reallocate@AEAPEAVRegexp@re2@@PEAPEAV12@H@-$vector@USplice@re2@@V-$allocator@USplice.c)
 *     re2::AddFoldedRange @ 0x1801B84F0 (re2--AddFoldedRange.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1801C34B0 (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 */

// Hidden C++ exception states: #wind=7
char *__fastcall re2::FactorAlternationImpl::Round3(__int64 a1, int a2, __int16 a3, __int64 a4)
{
  __int64 v4; // rdi
  int v5; // esi
  int v7; // ebx
  char *result; // rax
  int v9; // r12d
  __int64 v10; // r15
  __int64 v11; // r14
  char *v12; // rcx
  char v13; // al
  unsigned __int8 *v14; // rsi
  __int64 v15; // rdi
  int *v16; // rbx
  __int16 v17; // cx
  int v18; // edx
  __int64 *v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned int v23; // ebx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  const struct std::nothrow_t *v28; // rdx
  _BYTE *v29; // rcx
  struct re2::CharClass *CharClass; // rax
  char *v31; // rax
  __int64 v32; // rdx
  void *v33; // rcx
  _QWORD *v34; // rbx
  void *v35; // rcx
  __int64 v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+30h] [rbp-D0h]
  int v38; // [rsp+34h] [rbp-CCh]
  char *v39; // [rsp+38h] [rbp-C8h]
  int v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h]
  char *v44; // [rsp+58h] [rbp-A8h]
  __int64 v45; // [rsp+60h] [rbp-A0h] BYREF
  void **v46; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v47[16]; // [rsp+70h] [rbp-90h] BYREF
  void *v48[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h]
  _BYTE v50[8]; // [rsp+98h] [rbp-68h] BYREF
  int *v51; // [rsp+A0h] [rbp-60h] BYREF
  void **v52; // [rsp+A8h] [rbp-58h] BYREF
  char v53[96]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v54; // [rsp+110h] [rbp+10h]
  int v55; // [rsp+118h] [rbp+18h]
  _BYTE v56[96]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE *v57; // [rsp+188h] [rbp+88h] BYREF
  unsigned __int64 v58; // [rsp+1A0h] [rbp+A0h]

  v4 = a4;
  v49 = a4;
  v5 = a2;
  v38 = 0;
  v7 = 0;
  v37 = 0;
  result = 0LL;
  v39 = 0LL;
  v9 = 0;
  if ( a2 >= 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v43 = 0LL;
    do
    {
      v44 = 0LL;
      if ( v9 < v5 )
      {
        v12 = *(char **)(a1 + 8 * v10);
        v44 = v12;
        if ( result )
        {
          v13 = *result;
          if ( (v13 == 3 || v13 == 20) && (*v12 == 3 || *v12 == 20) )
            goto LABEL_41;
        }
      }
      if ( v9 != v7 && v9 != v7 + 1 )
      {
        re2::CharClassBuilder::CharClassBuilder((re2::CharClassBuilder *)v47);
        if ( v43 < v10 )
        {
          do
          {
            v14 = *(unsigned __int8 **)(a1 + 8 * v11);
            if ( *v14 == 20 )
            {
              v15 = *((_QWORD *)v14 + 3);
              v16 = *(int **)(v15 + 8);
              if ( v16 != &v16[2 * *(int *)(v15 + 16)] )
              {
                do
                {
                  re2::CharClassBuilder::AddRange((re2::CharClassBuilder *)v47, *v16, v16[1]);
                  v16 += 2;
                }
                while ( v16 != (int *)(*(_QWORD *)(v15 + 8) + 8LL * *(int *)(v15 + 16)) );
              }
            }
            else if ( *v14 == 3 )
            {
              v17 = *((_WORD *)v14 + 1);
              v18 = *((_DWORD *)v14 + 6);
              if ( (v17 & 0x804) == 4 || v18 != 10 )
              {
                if ( (v17 & 1) != 0 )
                  re2::AddFoldedRange((re2::CharClassBuilder *)v47, v18, v18, 0);
                else
                  re2::CharClassBuilder::AddRange((re2::CharClassBuilder *)v47, v18, v18);
              }
            }
            else
            {
              v19 = (__int64 *)re2::Regexp::ToString(*(_QWORD *)(a1 + 8 * v11), &v57);
              v50[0] = 0;
              v46 = (void **)&v51;
              v51 = (int *)&std::ostringstream::`vbtable';
              std::ios::ios(v56);
              v38 |= 1u;
              std::ostream::ostream(&v51, &v52, 0LL, 0LL, v36);
              *(int **)((char *)&v51 + v51[1]) = (int *)&std::ostringstream::`vftable';
              *(_DWORD *)&v50[v51[1] + 4] = v51[1] - 136;
              std::streambuf::streambuf(&v52);
              v52 = &std::stringbuf::`vftable';
              v54 = 0LL;
              v55 = 4;
              v20 = std::operator<<<std::char_traits<char>>(
                      (__int64)&v51,
                      (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\"
                               "amd64\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\parse.cc");
              v21 = std::operator<<<std::char_traits<char>>(v20, (__int64)":");
              v22 = std::ostream::operator<<(v21, 1185LL);
              std::operator<<<std::char_traits<char>>(v22, (__int64)": ");
              v23 = *v14;
              v24 = std::operator<<<std::char_traits<char>>((__int64)&v51, (__int64)"RE2: unexpected op: ");
              v25 = std::ostream::operator<<(v24, v23);
              v26 = std::operator<<<std::char_traits<char>>(v25, (__int64)" ");
              v27 = (__int64)v19;
              if ( (unsigned __int64)v19[3] > 0xF )
                v27 = *v19;
              std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v26, v27, v19[2]);
              if ( !v50[0] )
                LogMessage::Flush((LogMessage *)v50);
              *(int **)((char *)&v51 + v51[1]) = (int *)&std::ostringstream::`vftable';
              *(_DWORD *)&v50[v51[1] + 4] = v51[1] - 136;
              std::stringbuf::~stringbuf(&v52);
              std::ostream::~ostream<char,std::char_traits<char>>(v53);
              std::ios::~ios<char,std::char_traits<char>>(v56);
              if ( v58 > 0xF )
              {
                v28 = (const struct std::nothrow_t *)(v58 + 1);
                v29 = v57;
                if ( v58 + 1 >= 0x1000 )
                {
                  v28 = (const struct std::nothrow_t *)(v58 + 40);
                  v29 = (_BYTE *)*((_QWORD *)v57 - 1);
                  if ( (unsigned __int64)(v57 - v29 - 8) > 0x1F )
                  {
                    _o__invalid_parameter_noinfo_noreturn(v29, v28);
                    JUMPOUT(0x1801BD803LL);
                  }
                }
                operator delete(v29, v28);
              }
            }
            re2::Regexp::Decref((re2::Regexp *)v14);
            ++v11;
          }
          while ( v11 < v10 );
          v7 = v37;
          v4 = v49;
          v5 = a2;
        }
        CharClass = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v47);
        v31 = re2::Regexp::NewCharClass((__int64)CharClass, a3);
        v46 = (void **)v31;
        v42 = v9 - v7;
        v45 = a1 + 8LL * v7;
        v32 = *(_QWORD *)(v4 + 8);
        if ( v32 == *(_QWORD *)(v4 + 16) )
        {
          std::vector<re2::Splice>::_Emplace_reallocate<re2::Regexp * &,re2::Regexp * *,int>(
            (const void **)v4,
            (_BYTE *)v32,
            &v46,
            &v45,
            &v42);
        }
        else
        {
          *(_QWORD *)v32 = v31;
          *(_QWORD *)(v32 + 8) = a1 + 8LL * v7;
          *(_DWORD *)(v32 + 16) = v9 - v7;
          *(_DWORD *)(v32 + 20) = -1;
          *(_QWORD *)(v4 + 8) += 24LL;
        }
        v33 = v48[0];
        v34 = (_QWORD *)*((_QWORD *)v48[0] + 1);
        if ( !*((_BYTE *)v34 + 25) )
        {
          do
          {
            std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Erase_tree<std::allocator<std::_Tree_node<re2::RuneRange,void *>>>(
              (__int64)v48,
              (__int64)v48,
              v34[2]);
            v35 = v34;
            v34 = (_QWORD *)*v34;
            operator delete(v35, (const struct std::nothrow_t *)0x28);
          }
          while ( !*((_BYTE *)v34 + 25) );
          v33 = v48[0];
        }
        operator delete(v33, (const struct std::nothrow_t *)0x28);
        v7 = v37;
        v11 = v43;
      }
      if ( v9 >= v5 )
      {
LABEL_41:
        result = v39;
      }
      else
      {
        v7 = v9;
        v37 = v9;
        v11 = v10;
        v43 = v10;
        result = v44;
        v39 = v44;
      }
      ++v9;
      ++v10;
    }
    while ( v9 <= v5 );
  }
  return result;
}
