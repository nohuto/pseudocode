/*
 * XREFs of ?SetLogicalForegroundProcess@CRotationManagerSync@@UEAAXPEAUHWND__@@W4WindowType@@PEAUIImmersiveApplicationInternal@@@Z
 * Callers:
 *     ?_HandleActivation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?SetActiveProcess@CPrivilegedDesktopOperations@@EEAAJK@Z
 *     ?StoreShellPreference@ROTATION_INFORMATION@CRotationManagerSync@@QEAAXW4ORIENTATION_PREFERENCE@@W4STORE_OPTION@12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRotationManagerSync::SetLogicalForegroundProcess(__int64 a1, HWND a2, int a3, __int64 a4)
{
  __int64 *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  DWORD v11; // edi
  int v12; // edx
  _DWORD *v13; // rcx
  CPrivilegedDesktopOperations *Ptr; // rcx
  __int64 (__fastcall *v15)(CPrivilegedDesktopOperations *, unsigned int); // rax
  __int64 v16; // r8
  DWORD dwProcessId; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+38h] [rbp-40h] BYREF

  if ( a3 == 1 || a4 )
  {
    v8 = (__int64 *)(a1 + 88);
    v9 = *(_QWORD *)(a1 + 88);
    if ( v9 )
    {
      *v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( a3 == 1 )
    {
      dwProcessId = 0;
      GetWindowThreadProcessId(a2, &dwProcessId);
      v11 = dwProcessId;
      if ( dwProcessId == HIDWORD(CApplicationManagerUtility::g_pIAMGlobals[11].Ptr) )
      {
        if ( *(_DWORD *)(a1 + 48) )
        {
          *(_DWORD *)(a1 + 40) = 0;
        }
        else if ( *(_DWORD *)(a1 + 28) || !*(_BYTE *)(a1 + 32) )
        {
          CRotationManagerSync::ROTATION_INFORMATION::StoreShellPreference(a1 + 24, ORIENTATION_PREFERENCE_NONE);
        }
      }
      if ( v11 )
      {
        v12 = *(_DWORD *)(a1 + 48);
        v13 = (_DWORD *)(a1 + 24);
        if ( v12 )
        {
          v13 = (_DWORD *)(a1 + 36);
        }
        if ( v11 != *v13 )
        {
          if ( !v12 )
          {
            if ( *(_BYTE *)(a1 + 56) )
            {
              *(_DWORD *)(a1 + 60) = v11;
            }
            else
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              {
                McGenEventWrite_EventWriteTransfer(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &ImmersiveShell_AppManager_SetActiveProcess_Start,
                  v10,
                  1u,
                  &v18);
              }
              Ptr = (CPrivilegedDesktopOperations *)CApplicationManagerUtility::g_pIAMGlobals[16].Ptr;
              v15 = *(__int64 (__fastcall **)(CPrivilegedDesktopOperations *, unsigned int))(*(_QWORD *)Ptr + 32LL);
              if ( v15 == CPrivilegedDesktopOperations::SetActiveProcess )
              {
                CPrivilegedDesktopOperations::SetActiveProcess(Ptr, v11);
              }
              else
              {
                v15(Ptr, v11);
              }
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              {
                McGenEventWrite_EventWriteTransfer(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &ImmersiveShell_AppManager_SetActiveProcess_Stop,
                  v16,
                  1u,
                  &v18);
              }
            }
          }
          *(_DWORD *)((*(_DWORD *)(a1 + 48) != 0 ? 0xC : 0) + a1 + 24) = v11;
        }
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(v8, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
    }
  }
}
