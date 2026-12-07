/*
 * XREFs of WPP_SF_dSSl
 * Callers:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_dSSl(__int64 a1, __int64 a2, __int64 a3, int a4, const char *a5, const char *a6, ...)
{
  const char *v6; // r8
  __int64 v7; // rax
  const char *v8; // r9
  __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // rdx
  bool v12; // zf
  int v14; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v14 = a4;
  v6 = a6;
  v7 = -1LL;
  v8 = a5;
  v9 = 10LL;
  if ( a6 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( *(_WORD *)&a6[2 * v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10LL;
  }
  if ( !a6 )
  {
    v6 = L"NULL";
  }
  v12 = a5 == 0LL;
  if ( a5 )
  {
    do
    {
      ++v7;
    }
    while ( *(_WORD *)&a5[2 * v7] );
    v9 = 2 * v7 + 2;
    v12 = a5 == 0LL;
  }
  if ( v12 )
  {
    v8 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
           19LL,
           (__int64)&v14,
           4LL,
           (__int64)v8,
           v9,
           (__int64)v6,
           v11,
           va,
           4LL,
           0LL);
}
