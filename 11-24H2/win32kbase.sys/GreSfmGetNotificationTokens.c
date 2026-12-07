/*
 * XREFs of GreSfmGetNotificationTokens
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNotificationTokens@SfmTokenArray@@QEAAJIPEAIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?GreEnterCriticalRegionAndAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     EngAcquireSemaphoreShared
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall GreSfmGetNotificationTokens(__int64 a1, unsigned int *a2, struct _D3DKMT_PRESENTHISTORYTOKEN *a3)
{
  unsigned int v5; // ebp
  __int64 v6; // r14
  _ERESOURCE *v7; // rdi
  __int64 *v8; // rax
  __int64 v9; // rdx
  unsigned __int64 i; // rcx
  __int64 v11; // r8
  __int64 *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int64 *v15; // rbx
  unsigned int NotificationTokens; // eax
  unsigned int v17; // esi
  __int64 SessionState; // rax
  bool v19; // zf
  struct _GRETHREAD *v20; // rax
  int v22; // eax
  unsigned int v23; // [rsp+68h] [rbp+10h] BYREF
  LONG NumberOfWaitingThreads; // [rsp+70h] [rbp+18h] BYREF

  v23 = 0;
  v5 = a1;
  v6 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v7 = (_ERESOURCE *)(*(_QWORD *)v6 + 520LL);
  EngAcquireSemaphoreShared((HSEMAPHORE)v7);
  v8 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v12 = v8;
  if ( v8 )
  {
    v11 = *v8;
    LOBYTE(v9) = (*v8 & 0xFFFFFFFFFFFFFF80uLL) != 0;
    if ( ((unsigned __int8)v9 & ((*v8 & 0x80u) == 0LL)) != 0 )
    {
      LODWORD(v9) = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v22 = i;
        if ( !_bittest64(&v11, i) )
        {
          v22 = v9;
        }
        v9 = (unsigned int)v22;
      }
      if ( v22 > 7 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v22);
      }
    }
    LOBYTE(i) = *((_BYTE *)v12 + 15);
    *((_BYTE *)v12 + 15) = i + 1;
    if ( !(_BYTE)i )
    {
      *v12 |= 0x80uLL;
    }
  }
  if ( UserIsCurrentProcessDwm(i, v9, v11) )
  {
    v15 = (unsigned __int64 *)(*(_QWORD *)(v6 + 4232) + 32LL);
    if ( *(_QWORD *)(v6 + 4232) != -32LL )
    {
      GreEnterCriticalRegionAndAcquirePushLockExclusive(v15);
    }
    NotificationTokens = SfmTokenArray::GetNotificationTokens(*(SfmTokenArray **)(v6 + 4232), v5, &v23, a3);
    v13 = *(_QWORD *)(v6 + 4232);
    v17 = NotificationTokens;
    if ( !*(_DWORD *)(v13 + 12) )
    {
      NumberOfWaitingThreads = 0;
      SessionState = W32GetSessionState(v13);
      ZwResetEvent(*(HANDLE *)(*(_QWORD *)(*(_QWORD *)(SessionState + 88) + 4232LL) + 24LL), &NumberOfWaitingThreads);
    }
    if ( v15 )
    {
      W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v15);
    }
  }
  else
  {
    v17 = -1073741790;
  }
  v19 = gbLockEtw == 0;
  *a2 = v23;
  if ( !v19 && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v13, &LockRelease, v14, v7, L"DwmState");
  }
  v20 = GreGetCurrentThreadCrossSessionCheck();
  if ( v20 )
  {
    v19 = (*((_BYTE *)v20 + 15))-- == 1;
    if ( v19 )
    {
      *(_QWORD *)v20 &= ~0x80uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(v7);
  return v17;
}
