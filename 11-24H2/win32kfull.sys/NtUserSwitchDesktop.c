/*
 * XREFs of NtUserSwitchDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     PopAndFreeW32ThreadLock
 *     UserSetLastError
 *     xxxSwitchDesktop
 *     xxxSwitchDesktopWithFade
 */

BOOL NtUserSwitchDesktop(HDESK DesktopHandle, ULONG Flags, ULONG FadeTime)
{
  BOOL v5; // edi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // eax
  _QWORD v17[7]; // [rsp+30h] [rbp-38h] BYREF
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v5 = 0;
  Object = 0LL;
  v7 = EnterCrit(0LL, 0LL);
  PtiCurrent(v9, v8);
  if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*(_QWORD *)(v7 + 464), 64LL) )
  {
    goto LABEL_2;
  }
  LOBYTE(v10) = 1;
  if ( (int)ValidateHdesk((__int64)DesktopHandle, v10, 256LL, (__int64)&Object) < 0 )
  {
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(*((_QWORD *)Object + 5) + 64LL) & 4) != 0 )
  {
    ObfDereferenceObject(Object);
LABEL_2:
    UserSetLastError(5);
    goto LABEL_11;
  }
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v17, Object);
  ObfDereferenceObject(Object);
  v14 = *((_QWORD *)Object + 5);
  if ( Flags )
  {
    v15 = xxxSwitchDesktopWithFade(v14, (__int64)Object, v13, Flags, FadeTime);
  }
  else
  {
    v15 = xxxSwitchDesktop(v14, (__int64)Object, 0, FadeTime);
  }
  v5 = v15 >= 0;
  if ( v17[2] != -1LL )
  {
    PopAndFreeW32ThreadLock(v17, v11);
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v12, v11);
  return v5;
}
