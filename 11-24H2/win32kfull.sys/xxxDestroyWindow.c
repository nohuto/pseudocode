/*
 * XREFs of xxxDestroyWindow
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?UserDisableImeForThread@@YAXPEAUtagTHREADINFO@@_N@Z
 *     ?xxxCleanupMotherDesktopWindow@@YAXPEAUtagTERMINAL@@@Z
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxFW_DestroyIMEWindowIfRequired@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     NtUserDestroyWindow
 *     xxxAddShadow
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 *     xxxCsDdeInitialize
 *     xxxDestroyThreadDDEObject
 *     xxxDW_DestroyOwnedWindows
 *     xxxEndMenu
 *     xxxMNCancel
 *     xxxMNCloseHierarchy
 *     xxxMNOpenHierarchy
 *     xxxProcessEventMessage
 *     xxxRealDefWindowProc
 *     xxxRemoveShadow
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??_4INTERLOCKEDTIFLAGS@@QEAAXW4_TIFLAGS@@@Z
 *     ??S@YA?AW4_TIFLAGS@@W40@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDestroyWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDestroyWindow_Prologue@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@PEAHPEA_N@Z
 *     ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     xxxDW_DestroyOwnedWindows
 */

__int64 __fastcall xxxDestroyWindow(struct tagTHREADINFO **a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  unsigned int v4; // ebx
  volatile signed __int32 *v5; // rsi
  __int64 v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // rdx
  unsigned int v11; // eax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-10h] BYREF
  bool v13; // [rsp+58h] [rbp+28h] BYREF
  int v14; // [rsp+60h] [rbp+30h] BYREF

  v3 = PtiCurrent((__int64)a1, a2);
  v4 = 0;
  v14 = 0;
  v13 = 0;
  v5 = (volatile signed __int32 *)v3;
  Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v3, (__int64)a1);
  if ( (unsigned int)xxxDestroyWindow_Prologue(a1, (struct tagTHREADINFO *)v5, &v14, &v13) )
  {
    xxxDestroyWindow_Phase1(a1, (struct tagTHREADINFO *)v5, v14);
    if ( (*((_BYTE *)a1[5] + 31) & 0x40) == 0 )
    {
      xxxDW_DestroyOwnedWindows((__int64)a1);
    }
    xxxDestroyWindow_Phase2((struct tagWND *)a1, (struct tagTHREADINFO *)v5, v14);
    xxxDestroyWindow_Phase3((struct tagWND *)a1, (struct tagTHREADINFO *)v5, v14);
    xxxFreeWindow((struct tagTHREADINFO *)v5, (struct tagWND *)a1, BugCheckParameter3);
    if ( v14 && v13 )
    {
      v11 = operator~(0x10000000);
      INTERLOCKEDTIFLAGS::operator&=(v5 + 134, v11);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v10);
    return 1LL;
  }
  else
  {
    if ( v14 )
    {
      if ( v13 )
      {
        v7 = operator~(0x10000000);
        INTERLOCKEDTIFLAGS::operator&=(v5 + 134, v7);
      }
    }
    LOBYTE(v4) = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v6) == 0;
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v8);
    return v4;
  }
}
