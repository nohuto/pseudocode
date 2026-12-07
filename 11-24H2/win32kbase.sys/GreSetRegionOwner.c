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

__int64 __fastcall GreSetRegionOwner(unsigned int a1, int a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // rdi
  unsigned int v5; // r12d
  int v6; // r15d
  __int64 v7; // r14
  struct OBJECT *EntryObject; // rsi
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v10; // r14d
  __int64 v11; // rcx
  __int64 v12; // r8
  struct _KTHREAD *v13; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v15; // rax
  __int64 v16; // rdi
  __int16 v19; // ax
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v22; // [rsp+30h] [rbp-20h] BYREF
  int v23; // [rsp+38h] [rbp-18h]
  char v24; // [rsp+3Dh] [rbp-13h]
  __int64 v25; // [rsp+40h] [rbp-10h]
  HSEMAPHORE v26; // [rsp+90h] [rbp+40h] BYREF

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
  SEMOBJ<20>::SEMOBJ<20>((_ERESOURCE **)&v26);
  HANDLELOCK::HANDLELOCK((__int64)&v22, a1, 1);
  if ( v23 )
  {
    v7 = v22;
    if ( *(_BYTE *)(v22 + 14) == 4 && *(_WORD *)(v22 + 12) == HIWORD(a1) )
    {
      EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v25 + 5672), *(_DWORD *)v22);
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
        v7 = v22;
LABEL_11:
        v5 = 1;
        v10 = *(_DWORD *)(v7 + 8) & 0xFFFFFFFE;
        if ( v6 )
        {
          LODWORD(v2) = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread);
        }
        if ( v10 != (_DWORD)v2 )
        {
          v5 = HmgIncProcessHandleCountEx((unsigned int)v2, 0);
          if ( v5 )
          {
            HmgDecProcessHandleCount(v10);
            HANDLELOCK::Pid((HANDLELOCK *)&v22, v2);
            if ( (_DWORD)v2 )
            {
              if ( (_DWORD)v2 != -2147483630
                && HmgIsGarbageCollectibleType(4)
                && (*((_WORD *)EntryObject + 6) || *((_DWORD *)EntryObject + 2)) )
              {
                v19 = *((_WORD *)EntryObject + 7);
                if ( (v19 & 0x40) == 0 )
                {
                  *((_WORD *)EntryObject + 7) = v19 | 0x40;
                }
              }
            }
          }
        }
        goto LABEL_14;
      }
    }
    v24 = 1;
LABEL_14:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v22);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v22);
  if ( v26 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer(v11, &LockRelease, v12);
    }
    v13 = KeGetCurrentThread();
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)v13);
      if ( ThreadWin32Thread )
      {
        v4 = *ThreadWin32Thread;
      }
    }
    v15 = v4 + 8;
    v16 = -v4;
    if ( (v15 & -(__int64)(v16 != 0)) != 0 && (*(_BYTE *)((v15 & -(__int64)(v16 != 0)) + 0x1C))-- == 1 )
    {
      *(_QWORD *)(v15 & -(__int64)(v16 != 0)) &= ~0x100000uLL;
    }
    GreReleaseSemaphoreSharedInternal((_ERESOURCE *)v26);
  }
  return v5;
}
