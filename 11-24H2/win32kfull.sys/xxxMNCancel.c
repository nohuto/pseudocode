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
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 *v10; // rax
  struct tagWND *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rdx
  int v14; // ebx
  __int64 **v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  unsigned int v20; // [rsp+58h] [rbp-29h]
  __int64 *v21[2]; // [rsp+60h] [rbp-21h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-11h] BYREF
  ULONG_PTR v23[2]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v24[9]; // [rsp+90h] [rbp+Fh] BYREF

  v5 = a3;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v21, *(_QWORD *)a1);
  v20 = **(_DWORD **)v21[0];
  v6 = (v20 >> 3) & 1;
  v7 = (v20 >> 2) & 1;
  *(_DWORD *)(a1 + 8) &= 0xFFFFFFF3;
  v8 = *v21[0];
  **(_DWORD **)v21[0] |= 0x8000u;
  if ( PtiCurrent(v8, v9) == *(struct tagTHREADINFO **)(a1 + 32) && (**(_DWORD **)v21[0] & 0x80000) == 0 )
  {
    **(_DWORD **)v21[0] |= 0x80000u;
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v23, *(_QWORD *)(*v21[0] + 16));
    xxxMNCloseHierarchy(*v21[0], a1);
    xxxMNSelectItem(v21, a1, -1);
    v10 = v21[0];
    *(_DWORD *)(a1 + 8) &= ~1u;
    v11 = *(struct tagWND **)(*v10 + 8);
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v11);
    xxxMNReleaseCapture(a1, v12);
    if ( v6 )
    {
      xxxWindowEvent(7u, *(struct tagWND **)(*v21[0] + 16), -4, 0, 0);
      if ( *(_QWORD *)(*v21[0] + 16) )
      {
        xxxDestroyWindow(*(struct tagTHREADINFO ***)(*v21[0] + 16), v13);
      }
    }
    if ( v11 )
    {
      v14 = -1;
      v15 = (__int64 **)SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v24, 0xFFFFFFFFLL);
      xxxSendMenuSelect(v11, 0LL, v15, -1, a1);
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v24, v16);
      if ( !v7 )
      {
        v14 = (v20 & 1) != 0 ? 0xFFFFFFFD : 0;
      }
      xxxWindowEvent(5u, v11, v14, 0, 0);
      if ( (v20 & 0x800) == 0 )
      {
        if ( !v6 || (v17 = 1LL, v7) )
        {
          v17 = 0LL;
        }
        xxxSendTransformableMessageTimeout((const struct tagTHREADINFO **)v11, 530LL, v17, 0LL, 0, 0, 0LL, 1u, 1);
      }
      if ( a2 )
      {
        xxxPlayEventSound(6LL, v13);
        *(_DWORD *)(a1 + 24) = v5;
        if ( (v20 & 0x100) == 0 )
        {
          PostTransformableMessage(v11, a2, v5, a4, 1);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 24) = 0;
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v13);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v23, v18);
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v21);
}
