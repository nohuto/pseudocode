/*
 * XREFs of ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 * Callers:
 *     ?TraceLoggingProcessMonitorInfoUpdateHelper@@YAXQEAUtagWND@@H@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     CalcWindowFullScreen
 *     GetNewMonitor
 *     IsSmallerThanScreen
 *     Menus::IsWindowSmallerThanScreen
 *     NtUserSetWindowShowState
 *     SelectWindowRgn
 *     SkipWindowOnMonitor
 *     xxxCreateWindowEx
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxMenuWindowProc
 * Callees:
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 */

struct tagMONITOR *__fastcall _MonitorFromWindowInternal(struct tagWND *a1, unsigned int a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int128 *v9; // rcx
  struct CHECKPOINT *v11; // rax
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF

  if ( **(_DWORD **)((__int64 (*)(void))GetDispInfo)() == 1 && a2 )
  {
    return *(struct tagMONITOR **)(GetDispInfo(v7, v6) + 104);
  }
  if ( a1 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
    {
      goto LABEL_5;
    }
    v14 = 0LL;
    v11 = CHECKPOINT::Get(a1, v6);
    if ( v11 )
    {
      v9 = &v14;
      v12 = *(_OWORD *)((char *)v11 + 20);
      v13 = *((_QWORD *)a1 + 5);
      v14 = v12;
      v8 = *(unsigned int *)(v13 + 288);
      if ( !a3 )
      {
        return (struct tagMONITOR *)MonitorFromRect((__int64)v9, a2, v8);
      }
      goto LABEL_7;
    }
    v7 = *(_QWORD *)(*((_QWORD *)a1 + 13) + 40LL);
    if ( (*(_WORD *)(v7 + 42) & 0x2FFF) != 0x29D )
    {
LABEL_5:
      v8 = *((_QWORD *)a1 + 5);
      v9 = (__int128 *)(v8 + 88);
      if ( !a3 )
      {
        LODWORD(v8) = *(_DWORD *)(v8 + 288);
        return (struct tagMONITOR *)MonitorFromRect((__int64)v9, a2, v8);
      }
      v14 = *v9;
      v8 = *(unsigned int *)(v8 + 288);
LABEL_7:
      LogicalToPhysicalDPIRect((__int64)&v14, (__int64)&v14, v8, 0LL);
      LODWORD(v8) = 18;
      v9 = &v14;
      return (struct tagMONITOR *)MonitorFromRect((__int64)v9, a2, v8);
    }
    return *(struct tagMONITOR **)(GetDispInfo(v7, v6) + 104);
  }
  if ( a2 - 1 <= 1 )
  {
    return *(struct tagMONITOR **)(GetDispInfo(v7, v6) + 104);
  }
  return 0LL;
}
