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

void __fastcall xxxFW_DestroyAllChildren(struct tagWND *a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rcx
  struct tagTHREADINFO *v5; // rbp
  struct tagWND *v6; // rbx
  __int64 StyleWindow; // rax
  BOOL v8; // esi
  struct tagQ **v9; // rcx
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = PtiCurrent((__int64)a1, a2);
  v4 = *((_QWORD *)a1 + 2);
  v5 = v3;
  if ( (*(_DWORD *)(v4 + 1376) & 0x40000) != 0 && *(struct tagWND **)(v4 + 1680) == a1 && *(_QWORD *)(v4 + 1688) )
  {
    xxxSetModernAppWindow(a1, 0LL);
  }
  while ( 1 )
  {
    v6 = (struct tagWND *)*((_QWORD *)a1 + 14);
    if ( !v6 )
    {
      break;
    }
    Win32HM_LockIntoThread<0>((__int64)v5, *((_QWORD *)a1 + 14), BugCheckParameter3);
    if ( (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 0x10) != 0 )
    {
      SetVisible((__int64)v6, 0);
    }
    StyleWindow = GetStyleWindow((__int64)v6, 2848);
    v8 = StyleWindow && (struct tagWND *)StyleWindow != v6;
    UnlinkWindow(v6, (__int64 *)a1);
    if ( v8 )
    {
      UnredirectDCEs((__int64)v6);
    }
    SetOrClrWF(1, v6, 0x480u, 1);
    SetOrClrWF(1, v6, 0x380u, 1);
    v9 = (struct tagQ **)*((_QWORD *)v6 + 2);
    if ( v9 == (struct tagQ **)v5 )
    {
      xxxFreeWindow(v5, v6, (ULONG_PTR)BugCheckParameter3);
    }
    else
    {
      PostEventMessageEx((struct tagTHREADINFO *)v9, v9[59], 8u, 0LL, 0, *(_QWORD *)v6, 0LL, 0LL);
    }
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v10);
  }
}
