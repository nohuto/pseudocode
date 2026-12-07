/*
 * XREFs of WPP_SF_sSSS
 * Callers:
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sSSS(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const wchar_t *a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // r8
  __int64 v8; // rax
  const wchar_t *v9; // r10
  const wchar_t *v10; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r11
  __int64 v15; // rcx
  __int64 v16; // rcx
  bool v17; // zf

  v7 = a7;
  v8 = -1LL;
  v9 = a5;
  v10 = a6;
  v12 = 10LL;
  if ( a7 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( a7[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10LL;
  }
  if ( !a7 )
  {
    v7 = L"NULL";
  }
  if ( a6 )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( a6[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v16 = 10LL;
  }
  if ( !a6 )
  {
    v10 = L"NULL";
  }
  v17 = a5 == 0LL;
  if ( a5 )
  {
    do
    {
      ++v8;
    }
    while ( a5[v8] );
    v12 = 2 * v8 + 2;
    v17 = a5 == 0LL;
  }
  if ( v17 )
  {
    v9 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
           16LL,
           (__int64)"PENSERVICE_CPenProcess::CreateProcessW",
           39LL,
           (__int64)v9,
           v12,
           (__int64)v10,
           v16,
           (__int64)v7,
           v14,
           0LL);
}
