/*
 * XREFs of xxxSetBridgeWindowChild
 * Callers:
 *     NtUserSetBridgeWindowChild
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?GetNextComponentWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@0@Z
 *     ?IsHost@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxEstablishWebviewHostComponentRelationship@@YAXPEAUtagWND@@0@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline
 *     SetOrClrWF
 *     xxxSetWindowStyle
 */

__int64 __fastcall xxxSetBridgeWindowChild(struct tagWND *a1, struct tagWND *a2)
{
  unsigned int v4; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWND *NextComponentWindow; // rsi
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  SetOrClrWF(1, a1, 0xD908u, 1);
  SetOrClrWF(0, a2, 0xF80u, 1);
  SetOrClrWF(1, a2, 0xF40u, 1);
  xxxSetWindowStyle(a2, -20, *(_DWORD *)(*((_QWORD *)a2 + 5) + 24LL) | 0x80000);
  IsEnabledDeviceUsageNoInline = Feature_UIPIEliminateATIOverride__private_IsEnabledDeviceUsageNoInline();
  xxxSetParentWorker((struct tagWND **)a2, a1, 0LL, IsEnabledDeviceUsageNoInline == 0);
  if ( *((struct tagWND **)a2 + 13) == a1
    && *(_QWORD *)(*((_QWORD *)a2 + 2) + 472LL) == *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) )
  {
    if ( (unsigned int)CoreWindowProp::IsHost(a2) )
    {
      NextComponentWindow = CoreWindowProp::GetNextComponentWindow(a2, 0LL);
      if ( NextComponentWindow )
      {
        v9 = PtiCurrent(v7, v6);
        Win32HM_LockIntoThread<0>((__int64)v9, (__int64)NextComponentWindow, BugCheckParameter3);
        xxxEstablishWebviewHostComponentRelationship(NextComponentWindow, a2);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
      }
    }
    return 1;
  }
  else
  {
    SetOrClrWF(0, a1, 0xD908u, 1);
  }
  return v4;
}
