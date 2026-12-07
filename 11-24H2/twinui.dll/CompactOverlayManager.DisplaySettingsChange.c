/*
 * XREFs of ?DisplaySettingsChange@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Erase@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@AEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CompactOverlayManager::DisplaySettingsChange(__int64 a1, struct IUnknown *a2, int a3)
{
  char v3; // di
  _QWORD *v6; // r12
  _RTL_CRITICAL_SECTION *v7; // rsi
  int updated; // ebx
  __int64 v9; // rdx
  __int64 v11; // rbx
  void (__fastcall *v12)(__int64, _QWORD, GUID *, GUID *, __int64 *); // rdi
  __int64 *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v16[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  int v18; // [rsp+90h] [rbp+40h] BYREF
  int v19; // [rsp+A0h] [rbp+50h]
  __int64 v20; // [rsp+A8h] [rbp+58h] BYREF

  v19 = a3;
  v3 = a3;
  v18 = 0;
  if ( !*(_DWORD *)(a1 + 208) )
  {
    return 0LL;
  }
  v6 = (_QWORD *)(a1 + 616);
  v16[1] = (struct IUnknown *)(a1 + 616);
  v7 = (_RTL_CRITICAL_SECTION *)(a1 + 704);
  v16[2] = (struct IUnknown *)(a1 + 704);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 704));
  if ( (v3 & 0x20) == 0 || ((int (__fastcall *)(struct IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v18) < 0 )
  {
    goto LABEL_23;
  }
  if ( !v18 )
  {
    v16[0] = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v16);
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Erase<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
      v6 + 1,
      v16);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v16);
    updated = CompactOverlayManager::UpdateElevatedZOrder((CompactOverlayManager *)(a1 - 112));
    if ( updated < 0 )
    {
      v9 = 438LL;
      goto LABEL_7;
    }
    updated = CompactOverlayManager::ClearFullscreenListenerForMonitor((CompactOverlayManager *)(a1 - 112), a2);
    if ( updated < 0 )
    {
      v9 = 441LL;
      goto LABEL_7;
    }
    v15 = 0LL;
    v20 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 56),
                &v20) >= 0 )
    {
      v11 = v20;
      v12 = *(void (__fastcall **)(__int64, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)v20 + 72LL);
      v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v15);
      v12(v11, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, v13);
      v3 = v19;
    }
    updated = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 112));
    if ( updated >= 0 )
    {
      updated = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, __int64))(*(_QWORD *)*v6 + 120LL))(*v6, a2, v15);
      if ( updated >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
        goto LABEL_23;
      }
      v14 = 453LL;
    }
    else
    {
      v14 = 452LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)updated);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    goto LABEL_8;
  }
  updated = CompactOverlayManager::MonitorAdded((CompactOverlayManager *)a1, a2);
  if ( updated >= 0 )
  {
LABEL_23:
    if ( (v3 & 0x10) != 0 )
    {
      updated = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)(a1 - 112));
      if ( updated < 0 )
      {
        v9 = 460LL;
        goto LABEL_7;
      }
      updated = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 184LL))(*v6);
      if ( updated < 0 )
      {
        v9 = 461LL;
        goto LABEL_7;
      }
    }
    if ( v7 )
    {
      LeaveCriticalSection(v7);
    }
    return 0LL;
  }
  v9 = 429LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)(unsigned int)updated);
LABEL_8:
  if ( v7 )
  {
    LeaveCriticalSection(v7);
  }
  return (unsigned int)updated;
}
