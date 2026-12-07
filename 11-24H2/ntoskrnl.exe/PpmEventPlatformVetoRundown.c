/*
 * XREFs of PpmEventPlatformVetoRundown
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PpmEventTracePreVetoAccounting
 */

void PpmEventPlatformVetoRundown()
{
  __int64 v0; // rdx
  __int64 v1; // rax
  KIRQL v2; // al
  __int64 v3; // r8
  unsigned int v4; // edx
  KIRQL v5; // si
  unsigned int v6; // ecx
  _QWORD **v7; // rdi
  _QWORD *v8; // rbx
  int v9; // [rsp+40h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  _QWORD *v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  char *v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+70h] [rbp-10h]
  int v16; // [rsp+74h] [rbp-Ch]

  v0 = PpmPlatformStates;
  if ( PpmPlatformStates )
  {
    v9 = 0;
    if ( *(_DWORD *)PpmPlatformStates )
    {
      v1 = 0LL;
      do
      {
        UserData.Reserved = 0;
        UserData.Size = 4;
        UserData.Ptr = (ULONGLONG)&v9;
        PpmEventTracePreVetoAccounting(&PPM_ETW_PLATFORM_PRE_VETO_ACCOUNTING_RUNDOWN, &UserData, 448 * v1 + v0 + 80);
        v0 = PpmPlatformStates;
        v1 = (unsigned int)(v9 + 1);
        v9 = v1;
      }
      while ( (unsigned int)v1 < *(_DWORD *)PpmPlatformStates );
    }
    if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PLATFORM_IDLE_VETO_RUNDOWN) )
    {
      v2 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
      v3 = PpmPlatformStates;
      v4 = 0;
      v9 = 0;
      v5 = v2;
      if ( *(_DWORD *)PpmPlatformStates )
      {
        v6 = 0;
        do
        {
          UserData.Reserved = 0;
          UserData.Ptr = (ULONGLONG)&v9;
          UserData.Size = 4;
          v7 = (_QWORD **)(448LL * v6 + v3 + 88);
          v8 = *v7;
          if ( *v7 != v7 )
          {
            do
            {
              v13 = 0;
              v16 = 0;
              v11 = v8 + 2;
              v12 = 4;
              v14 = (char *)v8 + 20;
              v15 = 4;
              EtwWriteEx(PpmEtwHandle, &PPM_ETW_PLATFORM_IDLE_VETO_RUNDOWN, 0LL, 0, 0LL, 0LL, 3u, &UserData);
              v8 = (_QWORD *)*v8;
            }
            while ( v8 != v7 );
            v4 = v9;
          }
          v3 = PpmPlatformStates;
          v9 = ++v4;
          v6 = v4;
        }
        while ( v4 < *(_DWORD *)PpmPlatformStates );
      }
      KeReleaseSpinLock(&PpmIdleVetoLock, v5);
    }
  }
}
