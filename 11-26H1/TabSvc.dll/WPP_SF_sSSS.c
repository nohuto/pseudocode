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
  __int64 v8; // rdx
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r11
  const wchar_t *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r10
  const wchar_t *v16; // rax
  bool v17; // zf

  v7 = a7;
  v8 = -1LL;
  v10 = 10LL;
  if ( a7 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( a7[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10LL;
  }
  v13 = a6;
  if ( !a7 )
  {
    v7 = L"NULL";
  }
  if ( a6 )
  {
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( a6[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v15 = 10LL;
  }
  v16 = a5;
  if ( !a6 )
  {
    v13 = L"NULL";
  }
  v17 = a5 == 0LL;
  if ( a5 )
  {
    do
    {
      ++v8;
    }
    while ( a5[v8] );
    v10 = 2 * v8 + 2;
    v17 = a5 == 0LL;
  }
  if ( v17 )
  {
    v16 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
           16LL,
           (__int64)"PENSERVICE_CPenProcess::CreateProcessW",
           39LL,
           (__int64)v16,
           v10,
           (__int64)v13,
           v15,
           (__int64)v7,
           v12,
           0LL);
}
