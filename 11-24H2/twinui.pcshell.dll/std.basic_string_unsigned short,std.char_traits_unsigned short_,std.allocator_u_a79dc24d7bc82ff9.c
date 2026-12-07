/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 * Callers:
 *     _lambda_c7290c30ec47d7757cb91e8c530bb00f_::operator()
 * Callees:
 *     ??$_Traits_rfind@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 */

__int64 __fastcall std::wstring::rfind(__int64 **a1, unsigned __int16 *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r10

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a2[v3] );
  v4 = (unsigned __int64)a1[2];
  if ( (unsigned __int64)a1[3] > 7 )
  {
    a1 = (__int64 **)*a1;
  }
  return std::_Traits_rfind<std::char_traits<unsigned short>>(a1, v4, a3, a2, v3);
}
