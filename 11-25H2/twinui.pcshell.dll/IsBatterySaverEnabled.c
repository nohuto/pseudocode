/*
 * XREFs of ?IsBatterySaverEnabled@@YA_NXZ
 * Callers:
 *     ?SubscribeToServices@AcrylicPolicyManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 IsBatterySaverEnabled(void)
{
  unsigned __int32 v0; // eax
  const char *v1; // r9
  ULONG v3; // ecx
  ULONG v4; // edx
  unsigned int v5; // eax
  const char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG v8; // [rsp+40h] [rbp+8h] BYREF
  ULONG v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  v9 = 0;
  v8 = 8;
  v0 = NtQueryWnfStateData(&WNF_PO_ENERGY_SAVER_STATE, 0LL, 0LL, &v9, &v10, &v8);
  v1 = (const char *)v0;
  LODWORD(v1) = v0 | 0x10000000;
  if ( (int)((v0 | 0x10000000) + 0x80000000) >= 0 && (_DWORD)v1 != -805306333 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 716LL, (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h", v1);
    return 0LL;
  }
  v3 = v9;
  if ( !v9 )
  {
    return 0LL;
  }
  v4 = v8;
  if ( v8 == 8 )
  {
    v5 = v10;
  }
  else
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      625LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8000FFFFLL,
      (unsigned __int64)"Inconsistent state data size in wnf_query",
      v6);
    v4 = v8;
    v5 = 0;
    v3 = v9;
  }
  if ( !v3 || v4 != 8 )
  {
    return 0LL;
  }
  return (v5 >> 1) & 1;
}
