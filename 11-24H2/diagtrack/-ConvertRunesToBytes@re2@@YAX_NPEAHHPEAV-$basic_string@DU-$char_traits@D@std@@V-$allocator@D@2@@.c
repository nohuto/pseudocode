/*
 * XREFs of ?ConvertRunesToBytes@re2@@YAX_NPEAHHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801B4610
 * Callers:
 *     ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x1801B5E40 (-RequiredPrefix@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ?RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_N@Z @ 0x1801B6030 (-RequiredPrefixForAccel@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 * Callees:
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x180153D80 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     ?runetochar@re2@@YAHPEADPEBH@Z @ 0x1801A2E00 (-runetochar@re2@@YAHPEADPEBH@Z.c)
 *     ?shrink_to_fit@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x1801B78C0 (-shrink_to_fit@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

__int64 __fastcall re2::ConvertRunesToBytes(char a1, char *a2, unsigned int a3, re2 *a4)
{
  __int64 v4; // rbp
  __int64 result; // rax
  __int64 v8; // rcx
  re2 *v9; // rdx
  const int *v10; // r8
  re2 *v11; // rdi
  int v12; // eax
  re2 *v13; // rax

  v4 = a3;
  if ( a1 )
  {
    result = std::string::resize(a4, (int)a3, 0);
    if ( (int)v4 > 0 )
    {
      v8 = 0LL;
      do
      {
        v9 = a4;
        if ( *((_QWORD *)a4 + 3) > 0xFuLL )
          v9 = *(re2 **)a4;
        result = (unsigned __int8)a2[4 * v8];
        *((_BYTE *)v9 + v8++) = result;
      }
      while ( v8 < (int)v4 );
    }
  }
  else
  {
    std::string::resize(a4, (int)(4 * a3), 0);
    v11 = a4;
    if ( *((_QWORD *)a4 + 3) > 0xFuLL )
      v11 = *(re2 **)a4;
    if ( (int)v4 > 0 )
    {
      do
      {
        v12 = re2::runetochar(v11, a2, v10);
        a2 += 4;
        v11 = (re2 *)((char *)v11 + v12);
        --v4;
      }
      while ( v4 );
    }
    v13 = a4;
    if ( *((_QWORD *)a4 + 3) > 0xFuLL )
      v13 = *(re2 **)a4;
    std::string::resize(a4, v11 - v13, 0);
    return std::string::shrink_to_fit(a4);
  }
  return result;
}
