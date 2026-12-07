/*
 * XREFs of ??$Generate@_K@RandomExGenerator@wil@@QEAAJPEA_K@Z
 * Callers:
 *     ?CreateHandle@?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAAJ_KPEA_K@Z
 * Callees:
 *     __security_check_cookie
 *     _invalid_parameter_noinfo
 */

__int64 __fastcall wil::RandomExGenerator::Generate<unsigned __int64>(PULONG Seed, _QWORD *a2)
{
  __int64 *v3; // rdi
  ULONG v5; // eax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h] BYREF

  v3 = &v7;
  do
  {
    v5 = RtlRandomEx(Seed);
    *(_WORD *)v3 = v5 ^ HIWORD(v5);
    v3 = (__int64 *)((char *)v3 + 2);
  }
  while ( v3 != &v8 );
  if ( a2 )
  {
    *a2 = v7;
  }
  else
  {
    *(_DWORD *)_o__errno() = 22;
    invalid_parameter_noinfo();
  }
  return 0LL;
}
