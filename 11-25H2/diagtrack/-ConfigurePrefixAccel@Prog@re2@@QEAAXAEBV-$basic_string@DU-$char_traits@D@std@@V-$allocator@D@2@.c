/*
 * XREFs of ?ConfigurePrefixAccel@Prog@re2@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z @ 0x1801A5860
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x1801BF970 (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180080980 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     re2::BuildShiftDFA @ 0x1801A4850 (re2--BuildShiftDFA.c)
 */

unsigned __int64 __fastcall re2::Prog::ConfigurePrefixAccel(__int64 a1, char *a2, char a3)
{
  unsigned __int64 v4; // rcx
  size_t *v5; // r9
  size_t *v6; // rax
  size_t v7; // r8
  unsigned __int64 result; // rax
  unsigned __int64 v9; // rax
  char *v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+38h] [rbp-10h]

  *(_BYTE *)(a1 + 24) = a3;
  v4 = *((_QWORD *)a2 + 2);
  v5 = (size_t *)(a2 + 16);
  *(_QWORD *)(a1 + 32) = v4;
  if ( a3 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v6 = (size_t *)(a1 + 32);
    if ( v4 > 9 )
      v6 = (size_t *)"\t";
    v11 = 0LL;
    v7 = *v6;
    *(_QWORD *)(a1 + 32) = *v6;
    if ( *v5 < v7 )
      v7 = *v5;
    if ( *((_QWORD *)a2 + 3) > 0xFuLL )
      a2 = *(char **)a2;
    std::string::_Construct<1,char const *>(&v11, a2, v7);
    result = (unsigned __int64)re2::BuildShiftDFA((char *)&v11);
    *(_QWORD *)(a1 + 40) = result;
  }
  else
  {
    v9 = *((_QWORD *)a2 + 3);
    if ( v4 == 1 )
    {
      if ( v9 > 0xF )
        a2 = *(char **)a2;
      result = (unsigned int)*a2;
      *(_DWORD *)(a1 + 40) = result;
    }
    else
    {
      v10 = a2;
      if ( v9 > 0xF )
        v10 = *(char **)a2;
      *(_DWORD *)(a1 + 40) = *v10;
      if ( *((_QWORD *)a2 + 3) > 0xFuLL )
        a2 = *(char **)a2;
      result = *v5;
      *(_DWORD *)(a1 + 44) = a2[*v5 - 1];
    }
  }
  return result;
}
