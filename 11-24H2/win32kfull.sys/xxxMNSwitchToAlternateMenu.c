/*
 * XREFs of xxxMNSwitchToAlternateMenu
 * Callers:
 *     xxxHandleMenuMessages
 *     xxxMNChar
 *     xxxMNKeyDown
 *     xxxMNKeyFilter
 *     xxxMNMouseMove
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxMNSelectItem
 *     xxxWindowEvent
 */

__int64 __fastcall xxxMNSwitchToAlternateMenu(__int64 *a1, __int64 a2)
{
  _DWORD **v2; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rdx
  _QWORD v11[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v12[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+50h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+30h] BYREF

  v2 = (_DWORD **)*a1;
  v15 = 0LL;
  if ( (**v2 & 1) == 0 || !*(_QWORD *)(*(_QWORD *)*a1 + 48LL) || (**(_DWORD **)*a1 & 0x8000) != 0 )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(*(_QWORD *)*a1 + 16LL) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1109);
  }
  if ( !a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1111);
    return 0LL;
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(
    BugCheckParameter3,
    *(_QWORD *)(*(_QWORD *)*a1 + 8LL));
  xxxMNSelectItem((__int64 **)a1, a2, -1);
  if ( !*(_QWORD *)(*(_QWORD *)*a1 + 48LL)
    || (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(*(_QWORD *)*a1 + 48LL)) + 25) & 1) != 0 )
  {
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v5);
    return 0LL;
  }
  if ( !*(_QWORD *)(*(_QWORD *)*a1 + 40LL)
    || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)*a1 + 40LL) + 80LL) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)*a1 + 48LL) + 80LL) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1132);
  }
  v6 = *a1;
  v11[0] = &v15;
  v11[1] = *(_QWORD *)(*(_QWORD *)v6 + 48LL);
  HMAssignmentLock((__int64)v11, 0LL);
  v7 = *(_QWORD *)*a1 + 48LL;
  v12[1] = *(_QWORD *)(*(_QWORD *)*a1 + 40LL);
  v12[0] = v7;
  HMAssignmentLock((__int64)v12, 0LL);
  v13[0] = *(_QWORD *)*a1 + 40LL;
  v13[1] = v15;
  HMAssignmentLock((__int64)v13, 0LL);
  HMAssignmentUnlock((__int64)&v15);
  if ( !*(_QWORD *)(*(_QWORD *)*a1 + 8LL)
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)*a1 + 8LL) + 40LL) + 30LL) & 8) != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)*a1 + 8LL) && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)*a1 + 8LL) + 160LL) )
    {
      v8 = 0;
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)*a1 + 8LL) + 160LL) == *(_QWORD *)(*(_QWORD *)*a1 + 40LL) )
      {
        v8 = 2;
      }
    }
    else
    {
      v8 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)*a1 + 40LL) + 40LL) + 40LL) >> 6) & 2;
    }
    *(_DWORD *)(a2 + 8) = *(_DWORD *)(a2 + 8) & 0xFFFFFFFD | v8;
  }
  else
  {
    *(_DWORD *)(a2 + 8) &= ~2u;
  }
  **(_DWORD **)*a1 ^= ((unsigned __int8)**(_DWORD **)*a1 ^ (unsigned __int8)(2 * *(_DWORD *)(a2 + 8))) & 4;
  xxxWindowEvent(5u, *(struct tagWND **)(*(_QWORD *)*a1 + 8LL), ~(**(_DWORD **)*a1 >> 1) | 0xFFFFFFFD, 0, 0);
  xxxWindowEvent(4u, *(struct tagWND **)(*(_QWORD *)*a1 + 8LL), (**(_DWORD **)*a1 >> 1) | 0xFFFFFFFD, 0, 0);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v9);
  return 1LL;
}
