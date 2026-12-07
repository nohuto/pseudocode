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

__int64 __fastcall GreSfmGetNotificationTokens(
        __int64 a1,
        unsigned int *a2,
        struct _D3DKMT_PRESENTHISTORYTOKEN *a3,
        __int64 a4)
{
  unsigned int v6; // ebp
  __int64 v7; // r14
  _ERESOURCE *v8; // rdi
  __int64 *v9; // rax
  __int64 v10; // rdx
  unsigned __int64 i; // rcx
  __int64 v12; // r8
  __int64 *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned __int64 *v16; // rbx
  unsigned int NotificationTokens; // eax
  __int64 v18; // rdx
  __int64 v19; // r9
  unsigned int v20; // esi
  __int64 SessionState; // rax
  bool v22; // zf
  struct _GRETHREAD *v23; // rax
  int v25; // eax
  unsigned int v26; // [rsp+68h] [rbp+10h] BYREF
  LONG NumberOfWaitingThreads; // [rsp+70h] [rbp+18h] BYREF

  v26 = 0;
  v6 = a1;
  v7 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v8 = (_ERESOURCE *)(*(_QWORD *)v7 + 520LL);
  EngAcquireSemaphoreShared((HSEMAPHORE)v8);
  v9 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v13 = v9;
  if ( v9 )
  {
    v12 = *v9;
    LOBYTE(v10) = (*v9 & 0xFFFFFFFFFFFFFF80uLL) != 0;
    if ( ((unsigned __int8)v10 & ((*v9 & 0x80u) == 0LL)) != 0 )
    {
      LODWORD(v10) = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v25 = i;
        if ( !_bittest64(&v12, i) )
        {
          v25 = v10;
        }
        v10 = (unsigned int)v25;
      }
      if ( v25 > 7 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v25, v12);
      }
    }
    LOBYTE(i) = *((_BYTE *)v13 + 15);
    *((_BYTE *)v13 + 15) = i + 1;
    if ( !(_BYTE)i )
    {
      *v13 |= 0x80uLL;
    }
  }
  if ( UserIsCurrentProcessDwm(i, v10, v12) )
  {
    v16 = (unsigned __int64 *)(*(_QWORD *)(v7 + 4232) + 32LL);
    if ( *(_QWORD *)(v7 + 4232) != -32LL )
    {
      GreEnterCriticalRegionAndAcquirePushLockExclusive(v16);
    }
    NotificationTokens = SfmTokenArray::GetNotificationTokens(*(SfmTokenArray **)(v7 + 4232), v6, &v26, a3);
    v14 = *(_QWORD *)(v7 + 4232);
    v20 = NotificationTokens;
    if ( !*(_DWORD *)(v14 + 12) )
    {
      NumberOfWaitingThreads = 0;
      SessionState = W32GetSessionState(v14, v18, v15, v19);
      ZwResetEvent(*(HANDLE *)(*(_QWORD *)(*(_QWORD *)(SessionState + 88) + 4232LL) + 24LL), &NumberOfWaitingThreads);
    }
    if ( v16 )
    {
      W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v16);
    }
  }
  else
  {
    v20 = -1073741790;
  }
  v22 = gbLockEtw == 0;
  *a2 = v26;
  if ( !v22 && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v14, &LockRelease, v15, v8, L"DwmState");
  }
  v23 = GreGetCurrentThreadCrossSessionCheck();
  if ( v23 )
  {
    v22 = (*((_BYTE *)v23 + 15))-- == 1;
    if ( v22 )
    {
      *(_QWORD *)v23 &= ~0x80uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(v8);
  return v20;
}
