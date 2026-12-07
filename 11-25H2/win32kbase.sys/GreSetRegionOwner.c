/*
 * XREFs of GreSetRegionOwner
 * Callers:
 *     ?DestroyRegion@@YAXPEAPEAUHRGN__@@@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     CreateEmptyRgnPublic
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?Pid@HANDLELOCK@@QEAAXK@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgDecProcessHandleCount
 *     HmgIncProcessHandleCountEx
 *     HmgIsGarbageCollectibleType
 *     McTemplateK0pz_EtwWriteTransfer
 *     UMPDGetThreadClientPID
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreSetRegionOwner(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // rdi
  unsigned int v5; // r12d
  int v6; // r15d
  __int64 v7; // r9
  __int64 v8; // r14
  struct OBJECT *EntryObject; // rsi
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // r14d
  __int64 v14; // rcx
  __int64 v15; // r8
  struct _KTHREAD *v16; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int16 v25; // ax
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v28; // [rsp+30h] [rbp-20h] BYREF
  int v29; // [rsp+38h] [rbp-18h]
  char v30; // [rsp+3Dh] [rbp-13h]
  __int64 v31; // [rsp+40h] [rbp-10h]
  HSEMAPHORE v32; // [rsp+90h] [rbp+40h] BYREF

  LODWORD(v2) = a2;
  PsGetCurrentProcessId();
  if ( (_DWORD)v2 == -2147483646 )
  {
    v2 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  if ( (_DWORD)v2 == -2147483646 )
  {
    v2 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  SEMOBJ<20>::SEMOBJ<20>((_ERESOURCE **)&v32);
  HANDLELOCK::HANDLELOCK((__int64)&v28, a1, 1LL, v7);
  if ( v29 )
  {
    v8 = v28;
    if ( *(_BYTE *)(v28 + 14) == 4 && *(_WORD *)(v28 + 12) == WORD1(a1) )
    {
      EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v31 + 5672), *(_DWORD *)v28);
      CurrentThread = GreGetCurrentThread();
      if ( CurrentThread && *((_QWORD *)CurrentThread + 8) && (_DWORD)v2 )
      {
        v6 = 1;
      }
      if ( !*((_WORD *)EntryObject + 6) )
      {
        goto LABEL_11;
      }
      if ( *((struct _KTHREAD **)EntryObject + 2) == KeGetCurrentThread() || v6 )
      {
        v8 = v28;
LABEL_11:
        v5 = 1;
        v13 = *(_DWORD *)(v8 + 8) & 0xFFFFFFFE;
        if ( v6 )
        {
          LODWORD(v2) = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread, (__int64)CurrentThread, v11, v12);
        }
        if ( v13 != (_DWORD)v2 )
        {
          v5 = HmgIncProcessHandleCountEx((unsigned int)v2, 0LL, v11, v12);
          if ( v5 )
          {
            HmgDecProcessHandleCount(v13, v22, v23, v24);
            HANDLELOCK::Pid((HANDLELOCK *)&v28, v2);
            if ( (_DWORD)v2 )
            {
              if ( (_DWORD)v2 != -2147483630
                && HmgIsGarbageCollectibleType(4)
                && (*((_WORD *)EntryObject + 6) || *((_DWORD *)EntryObject + 2)) )
              {
                v25 = *((_WORD *)EntryObject + 7);
                if ( (v25 & 0x40) == 0 )
                {
                  *((_WORD *)EntryObject + 7) = v25 | 0x40;
                }
              }
            }
          }
        }
        goto LABEL_14;
      }
    }
    v30 = 1;
LABEL_14:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v28);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v28);
  if ( v32 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v14, &LockRelease, v15);
    }
    v16 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)v16);
      if ( ThreadWin32Thread )
      {
        v4 = *ThreadWin32Thread;
      }
    }
    v18 = v4 + 8;
    v19 = -v4;
    if ( (v18 & -(__int64)(v19 != 0)) != 0 && (*(_BYTE *)((v18 & -(__int64)(v19 != 0)) + 0x1C))-- == 1 )
    {
      *(_QWORD *)(v18 & -(__int64)(v19 != 0)) &= ~0x100000uLL;
    }
    GreReleaseSemaphoreSharedInternal((_ERESOURCE *)v32);
  }
  return v5;
}
