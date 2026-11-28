/*
 * XREFs of ?Rewrite@RE2@re2@@QEBA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVStringPiece@2@PEBV52@H@Z @ 0x1801A2500
 * Callers:
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1801A0960 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029240 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ??$_Reallocate_grow_by@V_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@Z @ 0x1802F2894 (--$_Reallocate_grow_by@V_lambda_319d5e083f45f90dcdce5dce53cbb275_@@D@-$basic_string@DU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::RE2::Rewrite(__int64 a1, _QWORD *a2, __int64 *a3, __int64 a4, int a5)
{
  char *v8; // rdi
  unsigned __int64 v9; // r14
  char v10; // r9
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  _QWORD *v13; // rax
  int v14; // esi
  size_t v15; // r8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  _QWORD *v18; // rax
  LogMessage *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  LogMessage *v25; // rax
  __int64 v26; // rax
  _BYTE v27[8]; // [rsp+20h] [rbp-118h] BYREF
  __int64 v28; // [rsp+28h] [rbp-110h]
  __int64 v29; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v30[120]; // [rsp+38h] [rbp-100h] BYREF
  _BYTE v31[96]; // [rsp+B0h] [rbp-88h] BYREF

  v8 = (char *)*a3;
  v9 = *a3 + a3[1];
  if ( *a3 >= v9 )
    return 1;
  while ( 1 )
  {
    v10 = *v8;
    if ( *v8 == 92 )
      break;
    v11 = a2[2];
    v12 = a2[3];
    if ( v11 < v12 )
    {
      a2[2] = v11 + 1;
      v13 = a2;
      if ( v12 > 0xF )
        v13 = (_QWORD *)*a2;
      *((_BYTE *)v13 + v11) = v10;
      *((_BYTE *)v13 + v11 + 1) = 0;
      goto LABEL_20;
    }
LABEL_19:
    std::string::_Reallocate_grow_by<_lambda_319d5e083f45f90dcdce5dce53cbb275_,char>(a2);
LABEL_20:
    if ( (unsigned __int64)++v8 >= v9 )
      return 1;
  }
  if ( (unsigned __int64)++v8 >= v9 )
  {
    v14 = -1;
  }
  else
  {
    _mm_lfence();
    v14 = *v8;
  }
  if ( !(unsigned int)_o_isdigit((unsigned int)v14) )
  {
    if ( v14 != 92 )
    {
      if ( *(_BYTE *)(a1 + 22) )
      {
        v25 = LogMessage::LogMessage(
                (LogMessage *)v27,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                0x423u);
        v26 = std::operator<<<std::char_traits<char>>((__int64)v25 + 8, (__int64)"invalid rewrite pattern: ");
        std::operator<<<std::char_traits<char>>(v26, *a3);
        if ( !v27[0] )
          LogMessage::Flush((LogMessage *)v27);
        *(__int64 *)((char *)&v28 + *(int *)(v28 + 4)) = (__int64)&std::ostringstream::`vftable';
        *(_DWORD *)&v27[*(int *)(v28 + 4) + 4] = *(_DWORD *)(v28 + 4) - 136;
        std::stringbuf::~stringbuf(&v29);
        std::ostream::~ostream<char,std::char_traits<char>>(v30);
        std::ios::~ios<char,std::char_traits<char>>(v31);
      }
      return 0;
    }
    v16 = a2[2];
    v17 = a2[3];
    if ( v16 < v17 )
    {
      a2[2] = v16 + 1;
      v18 = a2;
      if ( v17 > 0xF )
        v18 = (_QWORD *)*a2;
      *(_WORD *)((char *)v18 + v16) = 92;
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  if ( v14 - 48 < a5 )
  {
    v15 = *(_QWORD *)(a4 + 16 * (v14 - 48LL) + 8);
    if ( v15 )
      std::string::append(a2, *(const void **)(a4 + 16 * (v14 - 48LL)), v15);
    goto LABEL_20;
  }
  if ( !*(_BYTE *)(a1 + 22) )
    return 0;
  v20 = LogMessage::LogMessage(
          (LogMessage *)v27,
          "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtre"
          "es\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
          0x417u);
  v21 = std::operator<<<std::char_traits<char>>((__int64)v20 + 8, (__int64)"invalid substitution \\");
  v22 = std::ostream::operator<<(v21, (unsigned int)(v14 - 48));
  v23 = std::operator<<<std::char_traits<char>>(v22, (__int64)" from ");
  v24 = std::ostream::operator<<(v23, (unsigned int)a5);
  std::operator<<<std::char_traits<char>>(v24, (__int64)" groups");
  if ( !v27[0] )
    LogMessage::Flush((LogMessage *)v27);
  *(__int64 *)((char *)&v28 + *(int *)(v28 + 4)) = (__int64)&std::ostringstream::`vftable';
  *(_DWORD *)&v27[*(int *)(v28 + 4) + 4] = *(_DWORD *)(v28 + 4) - 136;
  std::stringbuf::~stringbuf(&v29);
  std::ostream::~ostream<char,std::char_traits<char>>(v30);
  std::ios::~ios<char,std::char_traits<char>>(v31);
  return 0;
}
