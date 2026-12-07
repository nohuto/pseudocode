/*
 * XREFs of xxxPaintMenuBar
 * Callers:
 *     NtUserPaintMenuBar
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GrePatBlt
 *     xxxMenuBarCompute
 *     xxxMenuDraw
 *     xxxSendUAHInitMenuMessage
 *     xxxSendUAHMenuMessage
 */

__int64 __fastcall xxxPaintMenuBar(__int64 a1, Gre::Base *a2, int a3, int a4, unsigned int a5, char a6)
{
  __int64 v10; // rdx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rsi
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rax
  int v17; // r14d
  struct tagWND *v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rdx
  struct tagMENU *v21; // rcx
  struct tagMENU *v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  struct tagTHREADINFO *v25; // rax
  __int64 v27; // rdx
  __int64 v28; // rsi
  struct tagMENU *v29; // rdx
  ULONG_PTR v30[2]; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v32[2]; // [rsp+50h] [rbp-20h] BYREF
  struct tagMENU *v33; // [rsp+60h] [rbp-10h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v32, (__int64)a2);
  v10 = *(_QWORD *)(a1 + 168);
  v11 = 0;
  v33 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v32, v10);
  v14 = (__int64)v33;
  if ( !v33 )
  {
    if ( !*v32[0] )
    {
      goto LABEL_17;
    }
    v14 = *v32[0];
  }
  v15 = PtiCurrent(v13, v12);
  Win32HM_LockIntoThread<0>((__int64)v15, v14, v30);
  *(_DWORD *)(*(_QWORD *)(v14 + 40) + 40LL) |= 0x200u;
  v16 = *(_QWORD *)(*v32[0] + 40);
  if ( (a6 & 1) != 0 )
  {
    *(_DWORD *)(v16 + 40) &= ~0x10u;
  }
  else
  {
    *(_DWORD *)(v16 + 40) |= 0x10u;
  }
  v17 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 96LL) - *(_DWORD *)(*(_QWORD *)(a1 + 40) + 88LL) - a3 - a4;
  v18 = *(struct tagWND **)(*v32[0] + 80);
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v18);
  if ( a1 != *(_QWORD *)(*v32[0] + 80) || !*(_DWORD *)(*v32[0] + 64) || (v19 = *v32[0], !*(_DWORD *)(*v32[0] + 68)) )
  {
    xxxMenuBarCompute(v32, a1, a5, a3, v17);
  }
  if ( IsInsideUserApiHook(v19) && v18 && (unsigned int)xxxSendUAHInitMenuMessage(v18, (__int64)v32) )
  {
    xxxSendUAHMenuMessage(v18, 0x91u);
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = v33;
  if ( !v33 )
  {
    v21 = (struct tagMENU *)*v32[0];
  }
  if ( (unsigned int)MNIsUAHMenu(v21) )
  {
    v22 = v33;
    if ( !v33 )
    {
      v22 = (struct tagMENU *)*v32[0];
    }
    xxxMenuDraw(a2, v22, 0LL);
  }
  else
  {
    if ( *(_QWORD *)(*(_QWORD *)(*v32[0] + 40) + 24LL) )
    {
      v27 = *(_QWORD *)(*(_QWORD *)(*v32[0] + 40) + 24LL);
    }
    else
    {
      v27 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(*v32[0]) + 21056) + 4936LL);
    }
    v28 = GreSelectBrush((__int64)a2, v27);
    GrePatBlt(a2, a3, a5, *(_DWORD *)(*v32[0] + 64), *(_DWORD *)(*v32[0] + 68), 15728673);
    v29 = v33;
    if ( !v33 )
    {
      v29 = (struct tagMENU *)*v32[0];
    }
    xxxMenuDraw(a2, v29, 0LL);
    GreSelectBrush((__int64)a2, v28);
  }
  v11 = *(_DWORD *)(*v32[0] + 68);
  v24 = *(_QWORD *)(v30[1] + 40);
  *(_DWORD *)(v24 + 40) &= ~0x200u;
  v25 = PtiCurrent(v24, v23);
  Win32HM_UnlockFromThread<0>((ULONG_PTR)v25, v30);
LABEL_17:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v32, v12);
  return v11;
}
