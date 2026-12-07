/*
 * XREFs of WPP_SF_SSS
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSS(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6)
{
  const char *v6; // rbx
  __int64 v7; // r10
  const char *v8; // rdi
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  bool v15; // zf

  v6 = a6;
  v7 = -1LL;
  v8 = a5;
  v10 = 10LL;
  if ( a6 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( *(_WORD *)&a6[2 * v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10LL;
  }
  if ( !a6 )
  {
    v6 = L"NULL";
  }
  if ( a5 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( *(_WORD *)&a5[2 * v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10LL;
  }
  if ( !a5 )
  {
    v8 = L"NULL";
  }
  v15 = a4 == 0LL;
  if ( a4 )
  {
    do
    {
      ++v7;
    }
    while ( *(_WORD *)&a4[2 * v7] );
    v10 = 2 * v7 + 2;
    v15 = a4 == 0LL;
  }
  if ( v15 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)a4, v10, (__int64)v8, v14, (__int64)v6, v12, 0LL);
}
