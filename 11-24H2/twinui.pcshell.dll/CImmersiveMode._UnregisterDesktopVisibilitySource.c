/*
 * XREFs of ?_UnregisterDesktopVisibilitySource@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?DisplaySettingsChange@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ??_GCDesktopVisibilityChangeSource@CImmersiveMode@@QEAAPEAXI@Z
 *     ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=2
void __fastcall CImmersiveMode::_UnregisterDesktopVisibilitySource(CImmersiveMode *this, struct IUnknown *a2)
{
  unsigned int v4; // ebp
  unsigned __int64 i; // rbx
  __int64 *v6; // rcx
  __int64 v7; // r14
  unsigned __int64 v8; // r8
  void *v9; // rcx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = 0;
  for ( i = 0LL; i < *((_QWORD *)this + 53); ++i )
  {
    if ( (unsigned int)SHIsSameObject(**(struct IUnknown ***)(*((_QWORD *)this + 52) + 8 * i), a2) )
    {
      _mm_lfence();
      v6 = (__int64 *)(*((_QWORD *)this + 52) + 8 * i);
      v7 = *v6;
      v8 = *((_QWORD *)this + 53);
      if ( i < v8 )
      {
        if ( i != v8 - 1 )
        {
          memmove_0(v6, v6 + 1, 8 * (v8 - i) - 8);
        }
        --*((_QWORD *)this + 53);
      }
      v4 = *(_DWORD *)(v7 + 8);
      CImmersiveMode::CDesktopVisibilityChangeSource::`scalar deleting destructor'((HWND *)v7);
      if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0 )
      {
        LODWORD(ppvOut) = 0;
        if ( ((int (__fastcall *)(struct IUnknown *, void **))a2->lpVtbl[1].QueryInterface)(a2, &ppvOut) >= 0
          && (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
          && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
        {
          WPP_SF_d(
            *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
            0xCu,
            &WPP_7be50b031803361a15ec72c7fdc37b59_Traceguids,
            (int)ppvOut);
        }
      }
      break;
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( v4 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           a2,
           (const GUID *const)&SID_PerMonitorDesktopVisibilityService,
           &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, v4);
    }
    CImmersiveMode::_HandleDesktopVisibilityChange(this, a2, 0, 0);
    v9 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
}
