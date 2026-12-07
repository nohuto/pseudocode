/*
 * XREFs of ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 * Callers:
 *     EditionPointerActivate
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?PhysicalToLogicalDPIPointWithHitTest@@YAHPEAUtagPOINT@@0PEBU_SUBPIXELS@@PEBUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxQueryLegacyActivation@@YA_JPEAUtagWND@@0FPEBUtagPOINTEREVENTINT@@@Z
 *     _GetDesktopWindow
 *     _GetTopLevelWindow
 *     GetThreadpGlobalPopupMenu
 *     IsMessageOnlyWindow
 *     IsModalMenuStarted
 *     PhysicalToLogicalInPlacePointWithParent
 *     xxxMNDismissIfOffMenu
 *     xxxSendPointerMessageWorker
 */

void __fastcall xxxPointerActivateInternal(
        struct tagWND *a1,
        unsigned __int16 a2,
        __int64 a3,
        const struct tagPOINTEREVENTINT *a4)
{
  unsigned __int16 v6; // bx
  char v8; // r15
  __int64 v9; // r14
  const struct tagWND *v10; // rcx
  __int64 TopLevelWindow; // rax
  __int64 *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 ThreadpGlobalPopupMenu; // rax
  const struct tagWND *v16; // r9
  struct tagWND *CompositionInputWindowUIOwner; // rax
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rax
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24[2]; // [rsp+40h] [rbp-30h] BYREF
  ULONG_PTR v25[2]; // [rsp+50h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-10h] BYREF
  struct tagPOINT v28; // [rsp+C8h] [rbp+58h] BYREF

  v6 = a2;
  if ( *((_DWORD *)a4 + 44) )
  {
    v8 = 1;
LABEL_3:
    v9 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL);
    if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1)
      && !(unsigned int)CoreWindowProp::IsCompositeAppOrSelfDisabled(v10) )
    {
      TopLevelWindow = GetTopLevelWindow((__int64)a1);
      v12 = (__int64 *)TopLevelWindow;
      if ( TopLevelWindow )
      {
        if ( a1 != *(struct tagWND **)(v9 + 144) )
        {
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, TopLevelWindow);
          v14 = *(_QWORD *)(v9 + 128);
          if ( v14 && (unsigned int)IsModalMenuStarted(*(_QWORD *)(v14 + 16)) )
          {
            v28 = (struct tagPOINT)*((_QWORD *)a4 + 5);
            ThreadpGlobalPopupMenu = GetThreadpGlobalPopupMenu(v13);
            SmartObjStackRefBase<tagPOPUPMENU>::Init(v24, ThreadpGlobalPopupMenu);
            v16 = *(const struct tagWND **)(v9 + 128);
            if ( (*(_DWORD *)(*((_QWORD *)v16 + 5) + 288LL) & 0xF) == 2 )
            {
              if ( *(_QWORD *)v24[0]
                && *(_QWORD *)(*(_QWORD *)v24[0] + 16LL)
                && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24[0] + 16LL) + 40LL) + 288LL) & 0xF) != 2
                && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v24[0] + 16LL) + 216LL) )
              {
                PhysicalToLogicalInPlacePointWithParent(
                  *(const struct tagWND **)(*(_QWORD *)v24[0] + 16LL),
                  (int *)&v28,
                  0LL);
              }
            }
            else
            {
              PhysicalToLogicalDPIPointWithHitTest(&v28, &v28, 0LL, v16);
            }
            v21 = LOWORD(v28.x) | (LOWORD(v28.y) << 16);
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v25, *(_QWORD *)(v9 + 128));
            xxxMNDismissIfOffMenu(*(_QWORD *)(v9 + 128), v21);
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v25, v22);
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v24);
            v6 = a2;
          }
          if ( !v8 )
          {
            v23 = xxxSendPointerMessageWorker((__int64)a1, 0x24Bu, a3, *v12, 0LL, 177);
            if ( v23 == 1 || v23 != 3 && xxxQueryLegacyActivation(a1, (struct tagWND *)v12, v6, a4) == 1 )
            {
              xxxActivateWindowWithOptions((struct tagWND *)v12, 3LL, 49, 1, 0);
            }
          }
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v13);
        }
      }
    }
    return;
  }
  v8 = 0;
  if ( !(unsigned int)IsIndependentInputWindow(a1) )
  {
    goto LABEL_3;
  }
  CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(a1);
  v18 = (__int64)CompositionInputWindowUIOwner;
  if ( CompositionInputWindowUIOwner )
  {
    LOBYTE(v19) = IsMessageOnlyWindow((__int64)CompositionInputWindowUIOwner);
    if ( !v19 )
    {
      v20 = GetTopLevelWindow(v18);
      PostEventMessageEx(
        *(struct tagTHREADINFO **)(v20 + 16),
        *(struct tagQ **)(*(_QWORD *)(v20 + 16) + 472LL),
        6u,
        0LL,
        0,
        0LL,
        *(_QWORD *)v20,
        0LL);
    }
  }
}
