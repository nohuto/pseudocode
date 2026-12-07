/*
 * XREFs of PopAndFreeW32ThreadLock
 * Callers:
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UDISPLAYCONFIG_DEVICE_INFO_HEADER@@$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagDESKTOP@@$1?UserDereferenceObject@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DestroyThreadsObjects
 *     xxxResetDisplayDevice
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PopAndFreeW32ThreadLock(__int64 a1)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v3; // rcx
  __int64 result; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread )
  {
    v3 = *CurrentThreadWin32Thread;
  }
  else
  {
    v3 = 0LL;
  }
  result = *(_QWORD *)a1;
  *(_QWORD *)(v3 + 384) = *(_QWORD *)a1;
  if ( *(_QWORD *)(a1 + 8) )
  {
    return (*(__int64 (**)(void))(a1 + 16))();
  }
  return result;
}
