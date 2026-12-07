/*
 * XREFs of ?vCleanupDCs@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     MultiUserCleanupDCs
 * Callees:
 *     ??0XDCOBJ@@QEAA@XZ
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?bOwnedBy@ENTRYOBJ@@QEBAHK@Z
 *     ?GetEntryFromIndex@GdiHandleManager@@QEAAPEAU_ENTRY@@I@Z
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     GreAcquireHmgrSemaphore
 *     GrepDeleteDC
 *     GreReleaseHmgrSemaphore
 *     HmgCheckDCForPrivateReferences
 *     HmgIsProcessCleanupRequiredByW32Pid
 *     HmgMarkUnXferable
 *     HmgSafeNextObjt
 *     HmgSetLock
 */

void __fastcall vCleanupDCs(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // r15
  __int64 v3; // rcx
  __int64 i; // rcx
  struct OBJECT *EntryObject; // rbx
  HDC v6; // rsi
  ENTRYOBJ *EntryFromObject; // rax
  ENTRYOBJ *v8; // rdi
  ENTRYOBJ *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  GdiHandleManager *v13; // rdi
  struct _ENTRY *EntryFromIndex; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // ebp
  __int64 v20; // [rsp+40h] [rbp-68h]
  DC *v21[6]; // [rsp+50h] [rbp-58h] BYREF
  struct OBJECT *v22; // [rsp+B8h] [rbp+10h] BYREF

  v1 = (unsigned int)a1;
  v22 = 0LL;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( (unsigned int)HmgIsProcessCleanupRequiredByW32Pid(v1) )
  {
    GreAcquireHmgrSemaphore(v3);
    for ( i = 0LL; ; i = v19 )
    {
      v19 = HmgSafeNextObjt(i, 1, &v22);
      if ( !v19 )
      {
        break;
      }
      EntryObject = v22;
      v6 = *(HDC *)v22;
      EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v2 + 5672), v22);
      v8 = EntryFromObject;
      if ( EntryFromObject )
      {
        if ( ENTRYOBJ::bOwnedBy(EntryFromObject, v1) )
        {
          GreReleaseHmgrSemaphore((__int64)v9);
          if ( (*((_BYTE *)v8 + 15) & 0x20) != 0 || *((_DWORD *)EntryObject + 528) )
          {
            *((_DWORD *)EntryObject + 528) = 0;
            HmgMarkUnXferable((unsigned int)v6, 1);
            while ( *((_WORD *)EntryObject + 6) )
            {
              KeDelayExecutionThread(0, 0, *(PLARGE_INTEGER *)(v2 + 2192));
            }
          }
          HmgSetLock((__int64)v6);
          GrepDeleteDC(v6, 0xC00000u);
          GreAcquireHmgrSemaphore(v10);
        }
        else if ( ENTRYOBJ::bOwnedBy(v9, 0) )
        {
          XDCOBJ::XDCOBJ((XDCOBJ *)v21);
          while ( 1 )
          {
            XDCOBJ::vLock((XDCOBJ *)v21, v6);
            if ( v21[0] )
            {
              break;
            }
            GreReleaseHmgrSemaphore(v11);
            KeDelayExecutionThread(0, 0, *(PLARGE_INTEGER *)(v2 + 2192));
            GreAcquireHmgrSemaphore(v12);
            v13 = *(GdiHandleManager **)(v2 + 5672);
            EntryFromIndex = GdiHandleManager::GetEntryFromIndex(
                               v13,
                               (unsigned __int16)v6 | ((unsigned int)v6 >> 8) & 0xFF0000);
            if ( !EntryFromIndex || *((_BYTE *)EntryFromIndex + 14) != 1 || !ENTRYOBJ::bOwnedBy(EntryFromIndex, 0) )
            {
              goto LABEL_21;
            }
            EntryObject = GdiHandleManager::GetEntryObject(
                            v13,
                            (unsigned __int16)v6 | ((unsigned int)v6 >> 8) & 0xFF0000);
            v22 = EntryObject;
          }
          if ( (unsigned int)HmgCheckDCForPrivateReferences((struct OBJECT **)EntryObject, v1) )
          {
            GreReleaseHmgrSemaphore(v15);
            LODWORD(v20) = 0;
            DbgkWerCaptureLiveKernelDump(
              (__int64)L"win32kfull.sys",
              400LL,
              8LL,
              (__int64)v21[0],
              v1,
              0LL,
              0LL,
              0LL,
              v20);
            XDCOBJ::bCleanDC(v21, 0, v16);
            GreAcquireHmgrSemaphore(v17);
          }
          XDCOBJ::vUnlockNoNullSet(v21);
        }
      }
LABEL_21:
      ;
    }
    GreReleaseHmgrSemaphore(v18);
  }
}
