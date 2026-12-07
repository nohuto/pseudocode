/*
 * XREFs of WPP_SF_SSl
 * Callers:
 *     ?HungSubscriberWarningCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?ResetHungSubscriberWarning@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_SSl(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, const char *a5, ...)
{
  const char *v5; // r10
  __int64 v6; // rax
  __int64 v7; // r11
  __int64 v8; // r8
  __int64 v9; // r8
  bool v10; // zf
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a5;
  v6 = -1LL;
  v7 = 10LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( *(_WORD *)&a5[2 * v8] );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  if ( !a5 )
  {
    v5 = L"NULL";
  }
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
    {
      ++v6;
    }
    while ( *(_WORD *)&a4[2 * v6] );
    v7 = 2 * v6 + 2;
    v10 = a4 == 0LL;
  }
  if ( v10 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids,
           a2,
           (__int64)a4,
           v7,
           (__int64)v5,
           v9,
           (__int64)va,
           4LL,
           0LL);
}
