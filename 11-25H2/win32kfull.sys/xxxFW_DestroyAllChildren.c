/*
 * XREFs of ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     GetStyleWindow
 *     SetOrClrWF
 *     UnlinkWindow
 *     UnredirectDCEs
 *     xxxSetModernAppWindow
 */

void __fastcall xxxFW_DestroyAllChildren(struct tagWND *a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rbp
  struct tagWND *v5; // rbx
  __int64 StyleWindow; // rax
  BOOL v7; // esi
  struct tagQ **v8; // rcx
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = PtiCurrent();
  v3 = *((_QWORD *)a1 + 2);
  v4 = v2;
  if ( (*(_DWORD *)(v3 + 1376) & 0x40000) != 0 && *(struct tagWND **)(v3 + 1680) == a1 && *(_QWORD *)(v3 + 1688) )
  {
    xxxSetModernAppWindow(a1, 0LL);
  }
  while ( 1 )
  {
    v5 = (struct tagWND *)*((_QWORD *)a1 + 14);
    if ( !v5 )
    {
      break;
    }
    Win32HM_LockIntoThread<0>((__int64)v4, *((_QWORD *)a1 + 14), BugCheckParameter3);
    if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL) & 0x10) != 0 )
    {
      SetVisible((__int64)v5, 0);
    }
    StyleWindow = GetStyleWindow((__int64)v5, 2848);
    v7 = StyleWindow && (struct tagWND *)StyleWindow != v5;
    UnlinkWindow((__int64)v5, (__int64 *)a1);
    if ( v7 )
    {
      UnredirectDCEs((__int64)v5);
    }
    SetOrClrWF(1, v5, 0x480u, 1);
    SetOrClrWF(1, v5, 0x380u, 1);
    v8 = (struct tagQ **)*((_QWORD *)v5 + 2);
    if ( v8 == (struct tagQ **)v4 )
    {
      xxxFreeWindow(v4, v5, BugCheckParameter3);
    }
    else
    {
      PostEventMessageEx((struct tagTHREADINFO *)v8, v8[59], 8u, 0LL, 0, *(_QWORD *)v5, 0LL, 0LL);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v9);
  }
}
