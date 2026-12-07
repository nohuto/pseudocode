/*
 * XREFs of ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 * Callers:
 *     ?_AttemptToCoalesceOrDestroyMessage@@YAXPEAUtagTHREADINFO@@PEAUtagQMSG@@@Z
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     DestroyThreadsMessages
 *     FreeMessageList
 *     SuspendThreadQueue
 *     xxxProcessEventMessage
 * Callees:
 *     ??0?$ObjectLockRecursive@$$V@?$DomainExclusiveRecursive@VDLT_WINEVENT@@@?$DomainSharedRecursive@$$V@@QEAA@XZ
 *     ?CleanupAsyncWindowAction@AdvancedWindowPos@@YAXPEAUHWND__@@_J@Z
 *     ?FreePositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     __security_check_cookie
 *     DestroyNotify
 *     FreePointerMessageParams
 */

void __fastcall CleanEventMessage(struct tagQMSG *a1)
{
  void *v2; // rcx
  tagDomLock *v3; // [rsp+20h] [rbp-48h] BYREF
  char v4; // [rsp+28h] [rbp-40h]
  char v5; // [rsp+48h] [rbp-20h]

  switch ( *((_DWORD *)a1 + 24) )
  {
    case 3:
    case 4:
      goto LABEL_10;
    case 9:
      if ( (unsigned int)(*((_DWORD *)a1 + 6) - 26) <= 1 )
      {
        UserDeleteAtom(*((unsigned __int16 *)a1 + 20));
      }
      break;
    case 0xC:
      DomainSharedRecursive<>::DomainExclusiveRecursive<DLT_WINEVENT>::ObjectLockRecursive<>::ObjectLockRecursive<>((__int64)&v3);
      DestroyNotify(*((_QWORD **)a1 + 5));
      if ( v5 && v3 )
      {
        if ( v4 )
        {
          tagDomLock::UnLockExclusive(v3);
        }
        else
        {
          tagDomLock::UnLockShared(v3);
        }
      }
      break;
    case 0x14:
      FreePointerMessageParams((__int64)a1);
      return;
    case 0x1B:
      ShellWindowPos::FreePositionEvent((void **)a1, (struct tagQMSG *)(unsigned int)(*((_DWORD *)a1 + 24) - 27));
      return;
    case 0x1C:
      AdvancedWindowPos::CleanupAsyncWindowAction(*((AdvancedWindowPos **)a1 + 2), *((_QWORD *)a1 + 5));
      return;
    case 0x1F:
      CMonitorTopology::Release(*((CMonitorTopology **)a1 + 4));
      v2 = (void *)*((_QWORD *)a1 + 5);
      goto LABEL_11;
    case 0x20:
LABEL_10:
      v2 = (void *)*((_QWORD *)a1 + 4);
LABEL_11:
      Win32FreePool(v2);
      return;
    default:
      return;
  }
}
