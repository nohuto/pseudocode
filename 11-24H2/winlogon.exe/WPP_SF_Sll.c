/*
 * XREFs of WPP_SF_Sll
 * Callers:
 *     ?IsServiceExpectedToStart@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAH2@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_Sll(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v7 = va_arg(va1, _QWORD);
  if ( a4 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( *(_WORD *)&a4[2 * v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
           a2,
           (__int64)a4,
           v5,
           (__int64)va,
           4LL,
           (__int64)va1,
           4LL,
           0LL);
}
