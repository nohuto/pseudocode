/*
 * XREFs of xxxMNDismissIfOffMenu
 * Callers:
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     GetThreadpGlobalPopupMenu
 *     IsModalMenuStarted
 *     xxxMNFindWindowFromPoint
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxMNDismissIfOffMenu(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 ThreadpGlobalPopupMenu; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 *v12[2]; // [rsp+50h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-10h] BYREF
  int v14; // [rsp+80h] [rbp+10h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v12, 0LL);
  v4 = *(_QWORD *)(a1 + 40);
  if ( *(char *)(v4 + 20) >= 0
    && *(char *)(v4 + 19) >= 0
    && (unsigned int)IsModalMenuStarted(*(_QWORD *)(a1 + 16))
    && (ThreadpGlobalPopupMenu = GetThreadpGlobalPopupMenu(v5),
        SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v12, ThreadpGlobalPopupMenu),
        *v12[0])
    && *(_QWORD *)(*v12[0] + 8)
    && (v7 = xxxMNFindWindowFromPoint(v12, &v14, a2), v8 = *(_QWORD *)(a1 + 40), *(char *)(v8 + 20) >= 0)
    && *(char *)(v8 + 19) >= 0
    && !v7
    && (v9 = GetThreadpGlobalPopupMenu(*(_QWORD *)(a1 + 16)),
        SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v12, v9),
        *v12[0])
    && *(_QWORD *)(*v12[0] + 8) )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, *(_QWORD *)(*v12[0] + 8));
    xxxSendTransformableMessageTimeout(*(const struct tagTHREADINFO ***)(*v12[0] + 8), 31LL, 0LL, 0LL, 0, 0, 0LL, 1u, 1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v12);
    return 1LL;
  }
  else
  {
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v12);
    return 0LL;
  }
}
