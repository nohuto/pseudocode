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
  int v6; // r12d
  int v7; // r14d
  __int64 v8; // rdx
  __int64 *v9; // rax
  struct tagWND *v10; // rdi
  __int64 v11; // rdx
  int v12; // ebx
  __int64 **v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  unsigned int v18; // [rsp+58h] [rbp-29h]
  __int64 *v19[2]; // [rsp+60h] [rbp-21h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-11h] BYREF
  ULONG_PTR v21[2]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v22[9]; // [rsp+90h] [rbp+Fh] BYREF

  v5 = a3;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v19, *(_QWORD *)a1);
  v18 = **(_DWORD **)v19[0];
  v6 = (v18 >> 3) & 1;
  v7 = (v18 >> 2) & 1;
  *(_DWORD *)(a1 + 8) &= 0xFFFFFFF3;
  **(_DWORD **)v19[0] |= 0x8000u;
  if ( PtiCurrent() == *(struct tagTHREADINFO **)(a1 + 32) )
  {
    v8 = 0x80000LL;
    if ( (**(_DWORD **)v19[0] & 0x80000) == 0 )
    {
      **(_DWORD **)v19[0] |= 0x80000u;
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v21, *(_QWORD *)(*v19[0] + 16));
      xxxMNCloseHierarchy(*v19[0], a1);
      xxxMNSelectItem(v19, a1, -1);
      v9 = v19[0];
      *(_DWORD *)(a1 + 8) &= ~1u;
      v10 = *(struct tagWND **)(*v9 + 8);
      Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v10);
      xxxMNReleaseCapture(a1);
      if ( v6 )
      {
        xxxWindowEvent(7u, *(struct tagWND **)(*v19[0] + 16), -4, 0, 0);
        if ( *(_QWORD *)(*v19[0] + 16) )
        {
          xxxDestroyWindow(*(struct tagTHREADINFO ***)(*v19[0] + 16));
        }
      }
      if ( v10 )
      {
        v12 = -1;
        v13 = (__int64 **)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v22, 0xFFFFFFFFLL);
        xxxSendMenuSelect(v10, 0LL, v13, -1, a1);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v22, v14);
        if ( !v7 )
        {
          v12 = (v18 & 1) != 0 ? 0xFFFFFFFD : 0;
        }
        xxxWindowEvent(5u, v10, v12, 0, 0);
        if ( (v18 & 0x800) == 0 )
        {
          if ( !v6 || (v15 = 1LL, v7) )
          {
            v15 = 0LL;
          }
          xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)v10, 530LL, v15, 0LL, 0, 0, 0LL, 1, 1);
        }
        if ( a2 )
        {
          xxxPlayEventSound(6u);
          *(_DWORD *)(a1 + 24) = v5;
          if ( (v18 & 0x100) == 0 )
          {
            PostTransformableMessage(v10, a2, v5, a4, 1);
          }
        }
        else
        {
          *(_DWORD *)(a1 + 24) = 0;
        }
      }
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v11);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v21, v16);
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v19, v8);
}
