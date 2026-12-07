/*
 * XREFs of WPP_SF_slSS
 * Callers:
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_slSS(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // r8
  __int64 v8; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  const wchar_t *v12; // rax
  __int64 v13; // rdx

  v7 = a7;
  v8 = -1LL;
  if ( a7 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( a7[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10LL;
  }
  v12 = a6;
  if ( !a7 )
  {
    v7 = L"NULL";
  }
  if ( a6 )
  {
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v13 = 2 * v8 + 2;
  }
  else
  {
    v13 = 10LL;
  }
  if ( !a6 )
  {
    v12 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
           10LL,
           (__int64)"PENSERVICE_CPenProcess::Init",
           29LL,
           (__int64)&a5,
           4LL,
           (__int64)v12,
           v13,
           (__int64)v7,
           v11,
           0LL);
}
