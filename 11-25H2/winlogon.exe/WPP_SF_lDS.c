/*
 * XREFs of WPP_SF_lDS
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lDS(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, const char *a6)
{
  const char *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  int v10; // [rsp+88h] [rbp+20h] BYREF

  v10 = a4;
  v6 = a6;
  if ( a6 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( *(_WORD *)&a6[2 * v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !a6 )
  {
    v6 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
           48LL,
           (__int64)&v10,
           4LL,
           (__int64)&a5,
           4LL,
           (__int64)v6,
           v8,
           0LL);
}
