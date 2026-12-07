/*
 * XREFs of RIMSyncWalkRimObjList
 * Callers:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 *     RIMDirectPnpRemoveUserModeRimDevices
 *     RIMDirectStartUserModeRimDeviceClassNotifications
 *     RIMDirectStopUserModeRimDeviceClassNotifications
 *     RIMSetSystemInputMode
 *     RIMSetTestModeStatus
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

void __fastcall RIMSyncWalkRimObjList(__int64 a1, __int64 a2, void (__fastcall *a3)(unsigned __int64 *, __int64))
{
  int v4; // r12d
  __int64 v5; // rdx
  __int64 v6; // rcx
  char *v7; // rsi
  unsigned int v8; // ebx
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *i; // rdi
  _QWORD *v18; // rbp
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 **v21; // rdi
  __int64 v22; // rbp
  unsigned __int64 *v23; // rbx
  unsigned __int64 *v24; // r14
  __int64 v26; // [rsp+78h] [rbp+20h]

  v4 = a1;
  if ( *(_BYTE *)(W32GetUserSessionState(a1, a2) + 160) )
  {
    v7 = 0LL;
    v26 = 0LL;
    v8 = 0;
    UserSessionState = W32GetUserSessionState(v6, v5);
    RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
    v12 = *(__int64 **)(W32GetUserSessionState(v11, v10) + 112);
    if ( v12 != (__int64 *)(W32GetUserSessionState(v14, v13) + 112) )
    {
      do
      {
        if ( !*((_BYTE *)v12 + 64) && !*((_BYTE *)v12 + 65) )
        {
          ++v8;
        }
        v12 = (__int64 *)*v12;
      }
      while ( v12 != (__int64 *)(W32GetUserSessionState(v16, v15) + 112) );
      if ( v8 )
      {
        v26 = Win32AllocPoolZInitImpl(256LL, 8LL * v8, 1886221394LL);
        v7 = (char *)v26;
        v8 = 0;
        if ( v26 )
        {
          for ( i = *(_QWORD **)(W32GetUserSessionState(v16, v15) + 112);
                i != (_QWORD *)(W32GetUserSessionState(v16, v15) + 112);
                i = (_QWORD *)*i )
          {
            v18 = i - 2;
            if ( !*((_BYTE *)i + 64)
              && !*((_BYTE *)v18 + 81)
              && ObReferenceObjectByPointer(i - 2, 3u, ExRawInputManagerObjectType, 0) >= 0 )
            {
              v19 = v8++;
              *(_QWORD *)(v26 + 8 * v19) = v18;
            }
          }
        }
      }
    }
    v20 = W32GetUserSessionState(v16, v15);
    RIMUnlockExclusive((unsigned __int64 *)(v20 + 48));
    if ( v8 )
    {
      v21 = (unsigned __int64 **)v7;
      v22 = v8;
      do
      {
        v23 = *v21;
        v24 = *v21 + 95;
        if ( v4 == 1 )
        {
          RIMLockExclusive(v23 + 13);
          RIMLockExclusive(v24);
        }
        a3(v23, a2);
        if ( v4 == 1 )
        {
          RIMUnlockExclusive(v24);
          RIMUnlockExclusive(v23 + 13);
        }
        ObfDereferenceObject(v23);
        ++v21;
        --v22;
      }
      while ( v22 );
      v7 = (char *)v26;
    }
    if ( v7 )
    {
      GreDeleteFastMutex(v7);
    }
  }
}
