/*
 * XREFs of PopDispatchPowerSettingCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     PopCallPowerSettingCallback
 *     PopDecrementPowerSettingPendingUpdates
 *     PopIncrementPowerSettingPendingUpdates
 *     PopUnregisterPowerSettingCallback
 */

__int64 PopDispatchPowerSettingCallbacks()
{
  __int64 v0; // rdi
  _DWORD *v1; // rbx
  __int64 v2; // r14
  __int64 *v3; // rsi
  __int64 *v4; // rdi
  __int64 v5; // rdx
  __int64 *v6; // rbp
  __int64 v7; // rdi
  _QWORD *v9; // rax
  char v10; // al
  _QWORD *v11; // rdx
  __int64 v12; // r8
  char v13; // cl

  PopIncrementPowerSettingPendingUpdates(0);
  PopDecrementPowerSettingPendingUpdates(1);
  v0 = dword_140F0D06C;
  ExAcquireFastMutex(&PopSettingLock);
  v1 = PopPowerSettings;
  if ( PopPowerSettings != &PopPowerSettings )
  {
    v2 = v0;
    while ( 1 )
    {
      v3 = (__int64 *)(v1 + 4);
      v4 = (__int64 *)*((_QWORD *)v1 + 2);
      while ( v4 != v3 )
      {
        if ( *((_BYTE *)v4 + 104) )
        {
          v4 = (__int64 *)*v4;
        }
        else
        {
          *((_BYTE *)v4 + 104) = 1;
          v5 = *(_QWORD *)&v1[2 * v2 + 16];
          if ( v4[9] != v5 )
          {
            PopCallPowerSettingCallback(v4, v5);
          }
          v6 = (__int64 *)*v4;
          *((_BYTE *)v4 + 104) = 0;
          if ( *((_BYTE *)v4 + 33) || *((_BYTE *)v4 + 32) )
          {
            PopUnregisterPowerSettingCallback(v4);
          }
          v4 = v6;
        }
      }
      if ( (__int64 *)*v3 != v3 || v1[14] || v1[15] )
      {
        v7 = *(_QWORD *)v1;
      }
      else
      {
        v10 = 1;
        v11 = v1 + 16;
        v12 = 3LL;
        do
        {
          v13 = 0;
          if ( *v11++ == 0LL )
          {
            v13 = v10;
          }
          v10 = v13;
          --v12;
        }
        while ( v12 );
        v7 = *(_QWORD *)v1;
        if ( v13 )
        {
          if ( *(_DWORD **)(v7 + 8) != v1 || (v9 = (_QWORD *)*((_QWORD *)v1 + 1), (_DWORD *)*v9 != v1) )
          {
            __fastfail(3u);
          }
          *v9 = v7;
          *(_QWORD *)(v7 + 8) = v9;
          ExFreePoolWithTag(v1, 'teSP');
        }
      }
      if ( (PVOID *)v7 == &PopPowerSettings )
      {
        break;
      }
      v1 = (_DWORD *)v7;
    }
  }
  KeReleaseGuardedMutex(&PopSettingLock);
  return PopDecrementPowerSettingPendingUpdates(0);
}
