/*
 * XREFs of ?ConfigurePrefixAccel@Prog@re2@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_N@Z @ 0x180209290
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x180223650 (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     re2::BuildShiftDFA @ 0x1802081D0 (re2--BuildShiftDFA.c)
 */

unsigned __int64 __fastcall re2::Prog::ConfigurePrefixAccel(__int64 a1, char *a2, char a3)
{
  size_t v4; // rcx
  size_t *v5; // r9
  bool v6; // cf
  unsigned __int64 result; // rax
  unsigned __int64 v8; // rax
  char *v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+38h] [rbp-10h]

  *(_BYTE *)(a1 + 24) = a3;
  v4 = *((_QWORD *)a2 + 2);
  v5 = (size_t *)(a2 + 16);
  *(_QWORD *)(a1 + 32) = v4;
  if ( a3 )
  {
    v11 = 0LL;
    v12 = 0LL;
    if ( v4 > 9 )
      v4 = 9LL;
    *(_QWORD *)(a1 + 32) = v4;
    v6 = *v5 < v4;
    v10 = 0LL;
    if ( v6 )
      v4 = *v5;
    if ( *((_QWORD *)a2 + 3) > 0xFuLL )
      a2 = *(char **)a2;
    std::string::_Construct<1,char const *>(&v10, a2, v4);
    result = (unsigned __int64)re2::BuildShiftDFA((char *)&v10);
    *(_QWORD *)(a1 + 40) = result;
  }
  else
  {
    v8 = *((_QWORD *)a2 + 3);
    if ( v4 == 1 )
    {
      if ( v8 > 0xF )
        a2 = *(char **)a2;
      result = (unsigned int)*a2;
      *(_DWORD *)(a1 + 40) = result;
    }
    else
    {
      v9 = a2;
      if ( v8 > 0xF )
        v9 = *(char **)a2;
      *(_DWORD *)(a1 + 40) = *v9;
      if ( *((_QWORD *)a2 + 3) > 0xFuLL )
        a2 = *(char **)a2;
      result = *v5;
      *(_DWORD *)(a1 + 44) = a2[*v5 - 1];
    }
  }
  return result;
}
