/*
 * XREFs of ?GetEnvBlockLength@@YAKPEAG@Z @ 0x1400376B0
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14005FEF0 (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetEnvBlockLength(unsigned __int16 *a1)
{
  int v1; // r8d
  unsigned __int16 *v2; // rdx
  __int64 v3; // rcx

  v1 = 0;
  v2 = a1;
  if ( !a1 )
    return 0LL;
  v3 = -1LL;
  do
    ++v3;
  while ( v2[v3] );
  while ( (_DWORD)v3 )
  {
    v1 += v3 + 1;
    v2 += (unsigned int)(v3 + 1);
    v3 = -1LL;
    do
      ++v3;
    while ( v2[v3] );
  }
  return (unsigned int)(v1 + 1);
}
