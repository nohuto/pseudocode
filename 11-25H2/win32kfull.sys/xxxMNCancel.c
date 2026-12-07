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
  __int64 v6; // rdx
  __int64 *v7; // rax
  struct tagWND *v8; // rdi
  __int64 v9; // rdx
  int v10; // ebx
  __int64 **v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned int v15; // [rsp+58h] [rbp-29h]
  __int64 *v16[2]; // [rsp+60h] [rbp-21h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-11h] BYREF
  ULONG_PTR v18[2]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v19[9]; // [rsp+90h] [rbp+Fh] BYREF

  v5 = a3;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v16, *(_QWORD *)a1);
  v15 = **(_DWORD **)v16[0];
  *(_DWORD *)(a1 + 8) &= 0xFFFFFFF3;
  **(_DWORD **)v16[0] |= 0x8000u;
  if ( PtiCurrent() == *(struct tagTHREADINFO **)(a1 + 32) )
  {
    v6 = 0x80000LL;
    if ( (**(_DWORD **)v16[0] & 0x80000) == 0 )
    {
      **(_DWORD **)v16[0] |= 0x80000u;
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v18, *(_QWORD *)(*v16[0] + 16));
      xxxMNCloseHierarchy(*v16[0], a1);
      xxxMNSelectItem(v16, a1, -1);
      v7 = v16[0];
      *(_DWORD *)(a1 + 8) &= ~1u;
      v8 = *(struct tagWND **)(*v7 + 8);
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v8);
      xxxMNReleaseCapture(a1);
      if ( ((v15 >> 3) & 1) != 0 )
      {
        xxxWindowEvent(7u, *(struct tagWND **)(*v16[0] + 16), -4, 0, 0);
        if ( *(_QWORD *)(*v16[0] + 16) )
        {
          xxxDestroyWindow(*(struct tagWND **)(*v16[0] + 16));
        }
      }
      if ( v8 )
      {
        v10 = -1;
        v11 = (__int64 **)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v19, 0xFFFFFFFFLL);
        xxxSendMenuSelect(v8, 0LL, v11, -1, a1);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v19, v12);
        if ( ((v15 >> 2) & 1) == 0 )
        {
          v10 = (v15 & 1) != 0 ? 0xFFFFFFFD : 0;
        }
        xxxWindowEvent(5u, v8, v10, 0, 0);
        if ( (v15 & 0x800) == 0 )
        {
          xxxSendTransformableMessageTimeout(v8, 0x212u, 0, 0, 0LL, 1, 1);
        }
        if ( a2 )
        {
          xxxPlayEventSound(6u);
          *(_DWORD *)(a1 + 24) = v5;
          if ( (v15 & 0x100) == 0 )
          {
            PostTransformableMessage(v8, a2, v5, a4, 1);
          }
        }
        else
        {
          *(_DWORD *)(a1 + 24) = 0;
        }
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v9);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v18, v13);
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v16, v6);
}
