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

void __fastcall vCleanupDCs(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 i; // rcx
  struct OBJECT *EntryObject; // rbx
  HDC v14; // rsi
  ENTRYOBJ *EntryFromObject; // rax
  ENTRYOBJ *v16; // rdi
  __int64 v17; // rdx
  ENTRYOBJ *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  GdiHandleManager *v39; // rdi
  struct _ENTRY *EntryFromIndex; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // rcx
  unsigned int v53; // ebp
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // [rsp+40h] [rbp-68h]
  DC *v57[6]; // [rsp+50h] [rbp-58h] BYREF
  struct OBJECT *v58; // [rsp+B8h] [rbp+10h] BYREF

  v4 = (unsigned int)a1;
  v58 = 0LL;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( (unsigned int)HmgIsProcessCleanupRequiredByW32Pid(v4) )
  {
    GreAcquireHmgrSemaphore(v7, v6, v8, v9);
    for ( i = 0LL; ; i = v53 )
    {
      LOBYTE(v10) = 1;
      v53 = HmgSafeNextObjt(i, v10, &v58, v11);
      if ( !v53 )
      {
        break;
      }
      EntryObject = v58;
      v14 = *(HDC *)v58;
      EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v5 + 5672), v58);
      v16 = EntryFromObject;
      if ( EntryFromObject )
      {
        if ( ENTRYOBJ::bOwnedBy(EntryFromObject, v4) )
        {
          GreReleaseHmgrSemaphore((__int64)v18, v17, v19, v20);
          if ( (*((_BYTE *)v16 + 15) & 0x20) != 0 || *((_DWORD *)EntryObject + 528) )
          {
            *((_DWORD *)EntryObject + 528) = 0;
            HmgMarkUnXferable((__int64)v14, 1, v22, v23);
            while ( *((_WORD *)EntryObject + 6) )
            {
              KeDelayExecutionThread(0, 0, *(PLARGE_INTEGER *)(v5 + 2192));
            }
          }
          HmgSetLock((__int64)v14, v21, v22, v23);
          GrepDeleteDC(v14, 12582912LL, v24, v25);
          GreAcquireHmgrSemaphore(v27, v26, v28, v29);
        }
        else if ( ENTRYOBJ::bOwnedBy(v18, 0) )
        {
          XDCOBJ::XDCOBJ((XDCOBJ *)v57, v10, v30, v11);
          while ( 1 )
          {
            XDCOBJ::vLock((XDCOBJ *)v57, v14);
            if ( v57[0] )
            {
              break;
            }
            GreReleaseHmgrSemaphore(v32, v31, v33, v34);
            KeDelayExecutionThread(0, 0, *(PLARGE_INTEGER *)(v5 + 2192));
            GreAcquireHmgrSemaphore(v36, v35, v37, v38);
            v39 = *(GdiHandleManager **)(v5 + 5672);
            EntryFromIndex = GdiHandleManager::GetEntryFromIndex(
                               v39,
                               (unsigned __int16)v14 | ((unsigned int)v14 >> 8) & 0xFF0000);
            if ( !EntryFromIndex || *((_BYTE *)EntryFromIndex + 14) != 1 || !ENTRYOBJ::bOwnedBy(EntryFromIndex, 0) )
            {
              goto LABEL_21;
            }
            EntryObject = GdiHandleManager::GetEntryObject(
                            v39,
                            (unsigned __int16)v14 | ((unsigned int)v14 >> 8) & 0xFF0000);
            v58 = EntryObject;
          }
          if ( (unsigned int)HmgCheckDCForPrivateReferences((struct OBJECT **)EntryObject, (unsigned int)v4, v33, v34) )
          {
            GreReleaseHmgrSemaphore(v42, v41, v43, v44);
            LODWORD(v56) = 0;
            DbgkWerCaptureLiveKernelDump(
              (__int64)L"win32kfull.sys",
              400LL,
              8LL,
              (__int64)v57[0],
              v4,
              0LL,
              0LL,
              0LL,
              v56);
            XDCOBJ::bCleanDC(v57, 0, v45, v46);
            GreAcquireHmgrSemaphore(v48, v47, v49, v50);
          }
          XDCOBJ::vUnlockNoNullSet(v57);
        }
      }
LABEL_21:
      ;
    }
    GreReleaseHmgrSemaphore(v52, v51, v54, v55);
  }
}
