/*
 * XREFs of xxxMNCancel
 * Callers:
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     xxxEndMenu
 *     xxxEndMenuLoop
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNButtonUp
 *     xxxMNChar
 *     xxxMNKeyDown
 *     xxxMNKeyFilter
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _PostTransformableMessage
 *     xxxDestroyWindow
 *     xxxMNCloseHierarchy
 *     xxxMNReleaseCapture
 *     xxxMNSelectItem
 *     xxxPlayEventSound
 *     xxxSendMenuSelect
 *     xxxSendTransformableMessageTimeout
 *     xxxWindowEvent
 */

_QWORD *__fastcall xxxMNCancel(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  unsigned __int64 v5; // r13
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax
  struct tagWND *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // ebx
  __int64 **v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned int v17; // [rsp+58h] [rbp-29h]
  __int64 v18[2]; // [rsp+60h] [rbp-21h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-11h] BYREF
  ULONG_PTR v20[2]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v21[9]; // [rsp+90h] [rbp+Fh] BYREF

  v5 = a3;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v18, *(_QWORD *)a1);
  v17 = **(_DWORD **)v18[0];
  *(_DWORD *)(a1 + 8) &= 0xFFFFFFF3;
  v6 = *(_QWORD *)v18[0];
  **(_DWORD **)v18[0] |= 0x8000u;
  if ( PtiCurrent(v6, v7) == *(struct tagTHREADINFO **)(a1 + 32) && (**(_DWORD **)v18[0] & 0x80000) == 0 )
  {
    **(_DWORD **)v18[0] |= 0x80000u;
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v20, *(_QWORD *)(*(_QWORD *)v18[0] + 16LL));
    xxxMNCloseHierarchy(*(_QWORD *)v18[0], a1);
    xxxMNSelectItem(v18, a1, 0xFFFFFFFFLL);
    v8 = v18[0];
    *(_DWORD *)(a1 + 8) &= ~1u;
    v9 = *(struct tagWND **)(*(_QWORD *)v8 + 8LL);
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v9);
    xxxMNReleaseCapture(a1, v10);
    if ( ((v17 >> 3) & 1) != 0 )
    {
      xxxWindowEvent(7u, *(struct tagWND **)(*(_QWORD *)v18[0] + 16LL), -4, 0, 0);
      if ( *(_QWORD *)(*(_QWORD *)v18[0] + 16LL) )
      {
        xxxDestroyWindow(*(struct tagTHREADINFO ***)(*(_QWORD *)v18[0] + 16LL), v11);
      }
    }
    if ( v9 )
    {
      v12 = -1;
      v13 = (__int64 **)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v21, 0xFFFFFFFFLL);
      xxxSendMenuSelect(v9, 0LL, v13, -1, a1);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v21, v14);
      if ( ((v17 >> 2) & 1) == 0 )
      {
        v12 = (v17 & 1) != 0 ? 0xFFFFFFFD : 0;
      }
      xxxWindowEvent(5u, v9, v12, 0, 0);
      if ( (v17 & 0x800) == 0 )
      {
        xxxSendTransformableMessageTimeout(v9, 0x212u, 0, 0, 0LL, 1, 1);
      }
      if ( a2 )
      {
        xxxPlayEventSound(6LL, v11);
        *(_DWORD *)(a1 + 24) = v5;
        if ( (v17 & 0x100) == 0 )
        {
          PostTransformableMessage(v9, a2, v5, a4, 1);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 24) = 0;
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v11);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v20, v15);
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v18);
}
