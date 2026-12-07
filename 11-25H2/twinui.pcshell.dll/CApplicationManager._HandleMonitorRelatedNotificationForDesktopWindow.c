/*
 * XREFs of ?_HandleMonitorRelatedNotificationForDesktopWindow@CApplicationManager@@AEAAXPEAUHWND__@@0_NW4ZBID@@@Z
 * Callers:
 *     ?_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?_HandleWindowBecameOwned@CApplicationManager@@AEAAXPEAUHWND__@@QEBUHSHELL_DATA@1@@Z
 * Callees:
 *     ?_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@W4ClassicWindowCreationOptions@@W4CLASSIC_WINDOW_ENSURE_REASONS@@PEA_N@Z
 *     ?HandleMonitorMove@CClassicWindowManager@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsActiveApp@CClassicWindowManager@@UEAA_NPEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
char __fastcall CApplicationManager::_HandleMonitorRelatedNotificationForDesktopWindow(
        CApplicationManager *a1,
        CApplicationManagerUtility *a2,
        HWND a3,
        char a4,
        unsigned int a5)
{
  __int64 *v9; // r10
  __int64 v10; // rax
  bool (__fastcall *v11)(__int64 *, CApplicationManagerUtility *, __int64, __int64, __int64, int, unsigned int, CClassicWindow *); // rax
  int SingleMonitorObjectArray; // eax
  int v13; // r14d
  struct IImmersiveMonitor *v14; // rbx
  CClassicWindowManager *v15; // rcx
  bool (__fastcall *v16)(CClassicWindowManager *, HWND); // rax
  struct ISyncIAMEventHandler *v17; // rcx
  struct IObjectArray *v18; // rcx
  bool (__fastcall *v19)(CClassicWindowManager *, HWND, struct IImmersiveMonitor *); // rax
  CClassicWindowManager *v20; // rcx
  struct ISyncIAMEventHandler *v22; // [rsp+50h] [rbp-10h] BYREF
  struct IObjectArray *v23; // [rsp+58h] [rbp-8h] BYREF
  struct IImmersiveMonitor *v24; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v25; // [rsp+A8h] [rbp+48h] BYREF

  v24 = 0LL;
  if ( GetShellWindow() != a3
    && !(unsigned int)GetPropW(a3, L"MultimonitorActivationException")
    && (HWND)(*(__int64 (__fastcall **)(_QWORD *))(**((_QWORD **)a1 + 94) + 24LL))(*((_QWORD **)a1 + 94)) != a3 )
  {
    (*(void (__fastcall **)(_QWORD *, HWND, GUID *, GUID *, struct IImmersiveMonitor **))(**((_QWORD **)a1 + 70) + 88LL))(
      *((_QWORD **)a1 + 70),
      a3,
      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
      &v24);
  }
  v9 = (__int64 *)*((_QWORD *)a1 + 67);
  v10 = *v9;
  if ( a4 )
  {
    v11 = *(bool (__fastcall **)(__int64 *, CApplicationManagerUtility *, __int64, __int64, __int64, int, unsigned int, CClassicWindow *))(v10 + 24);
    if ( v11 == CClassicWindowManager::HandleCreation )
    {
      LOBYTE(SingleMonitorObjectArray) = CClassicWindowManager::HandleCreation(v9, a2, a5, 0LL, (__int64)v24, 0, 0, 0LL);
    }
    else
    {
      LOBYTE(SingleMonitorObjectArray) = v11(v9, a2, a5, 0LL, (__int64)v24, 0, 0, 0LL);
    }
    v13 = 3;
  }
  else
  {
    v19 = *(bool (__fastcall **)(CClassicWindowManager *, HWND, struct IImmersiveMonitor *))(v10 + 32);
    v20 = (CClassicWindowManager *)*((_QWORD *)a1 + 67);
    if ( v19 == CClassicWindowManager::HandleMonitorMove )
    {
      LOBYTE(SingleMonitorObjectArray) = CClassicWindowManager::HandleMonitorMove(v20, (HWND)a2, v24);
    }
    else
    {
      LOBYTE(SingleMonitorObjectArray) = v19(v20, (HWND)a2, v24);
    }
    v13 = 2;
  }
  if ( !(_BYTE)SingleMonitorObjectArray )
  {
    goto LABEL_10;
  }
  v14 = v24;
  if ( v24 )
  {
    v25 = 0;
    LOBYTE(SingleMonitorObjectArray) = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *))(**((_QWORD **)a1 + 70)
                                                                                           + 32LL))(
                                         *((_QWORD **)a1 + 70),
                                         &v25);
    if ( v25 > 1 )
    {
      SingleMonitorObjectArray = (*(__int64 (__fastcall **)(_QWORD *))(**((_QWORD **)a1 + 66) + 56LL))(*((_QWORD **)a1 + 66));
      if ( SingleMonitorObjectArray == 1 )
      {
        v15 = (CClassicWindowManager *)*((_QWORD *)a1 + 67);
        v16 = *(bool (__fastcall **)(CClassicWindowManager *, HWND))(*(_QWORD *)v15 + 88LL);
        LOBYTE(SingleMonitorObjectArray) = v16 == CClassicWindowManager::IsActiveApp
                                         ? CClassicWindowManager::IsActiveApp(v15, (HWND)a2)
                                         : v16(v15, (HWND)a2);
        if ( (_BYTE)SingleMonitorObjectArray )
        {
          v23 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          SingleMonitorObjectArray = CApplicationManager::_GetSingleMonitorObjectArray(a1, (struct IUnknown *)v14, &v23);
          if ( SingleMonitorObjectArray >= 0 )
          {
            v22 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            SingleMonitorObjectArray = CApplicationManager::_GetGlobalSyncEventHandler(a1, &v22);
            if ( SingleMonitorObjectArray >= 0 )
            {
              LOBYTE(SingleMonitorObjectArray) = (*(__int64 (__fastcall **)(struct ISyncIAMEventHandler *, struct IObjectArray *, unsigned __int64, _QWORD, int, int, int))(*(_QWORD *)v22 + 24LL))(
                                                   v22,
                                                   v23,
                                                   ((unsigned __int64)a1 + 248) & -(__int64)(a1 != 0LL),
                                                   0LL,
                                                   1,
                                                   v13,
                                                   0xFFFF);
            }
            v17 = v22;
            if ( v22 )
            {
              v22 = 0LL;
              LOBYTE(SingleMonitorObjectArray) = (*(__int64 (__fastcall **)(struct ISyncIAMEventHandler *))(*(_QWORD *)v17 + 16LL))(v17);
            }
          }
          v18 = v23;
          if ( v23 )
          {
            v23 = 0LL;
            LOBYTE(SingleMonitorObjectArray) = ((__int64 (__fastcall *)(struct IObjectArray *))v18->lpVtbl->Release)(v18);
          }
        }
      }
    }
LABEL_10:
    v14 = v24;
  }
  if ( v14 )
  {
    v24 = 0LL;
    LOBYTE(SingleMonitorObjectArray) = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return SingleMonitorObjectArray;
}
