/*
 * XREFs of ?_SetAutoRotationConfiguration@CRotationManagerSync@@AEAAXKPEAUHWND__@@W4ORIENTATION_PREFERENCE@@@Z
 * Callers:
 *     ?ReconcileModernOrientationPreferences@CRotationManagerSync@@UEAAXXZ
 *     _lambda_f6f69901abcf4556c2ac2b4f02b3e468_::operator()
 * Callees:
 *     ?SetActiveProcess@CPrivilegedDesktopOperations@@EEAAJK@Z
 *     ?StoreShellPreference@ROTATION_INFORMATION@CRotationManagerSync@@QEAAXW4ORIENTATION_PREFERENCE@@W4STORE_OPTION@12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CRotationManagerSync::_SetAutoRotationConfiguration(
        CRotationManagerSync *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // edx
  char *v8; // rcx
  CPrivilegedDesktopOperations *Ptr; // rcx
  __int64 (__fastcall *v10)(CPrivilegedDesktopOperations *, unsigned int); // rax
  PSRWLOCK v11; // rax
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 == HIDWORD(CApplicationManagerUtility::g_pIAMGlobals[11].Ptr) )
  {
    if ( *((_DWORD *)this + 30) )
    {
      *((_DWORD *)this + 28) = a4;
    }
    else if ( (_DWORD)a4 != *((_DWORD *)this + 25) || !*((_BYTE *)this + 104) )
    {
      CRotationManagerSync::ROTATION_INFORMATION::StoreShellPreference((__int64)this + 96, (ORIENTATION_PREFERENCE)a4);
    }
  }
  if ( a2 )
  {
    v7 = *((_DWORD *)this + 30);
    v8 = (char *)this + 96;
    if ( v7 )
    {
      v8 = (char *)this + 108;
    }
    if ( a2 != *(_DWORD *)v8 )
    {
      if ( !v7 )
      {
        if ( *((_BYTE *)this + 128) )
        {
          *((_DWORD *)this + 33) = a2;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ImmersiveShell_AppManager_SetActiveProcess_Start,
              a3,
              1u,
              &v12);
          }
          Ptr = (CPrivilegedDesktopOperations *)CApplicationManagerUtility::g_pIAMGlobals[16].Ptr;
          v10 = *(__int64 (__fastcall **)(CPrivilegedDesktopOperations *, unsigned int))(*(_QWORD *)Ptr + 32LL);
          if ( v10 == CPrivilegedDesktopOperations::SetActiveProcess )
          {
            CPrivilegedDesktopOperations::SetActiveProcess(Ptr, a2);
          }
          else
          {
            ((void (__fastcall *)(CPrivilegedDesktopOperations *, _QWORD, __int64, __int64))v10)(Ptr, a2, a3, a4);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ImmersiveShell_AppManager_SetActiveProcess_Stop,
              a3,
              1u,
              &v12);
          }
        }
      }
      *(_DWORD *)((char *)this + (*((_DWORD *)this + 30) != 0 ? 0xC : 0) + 96) = a2;
    }
  }
  if ( a3 )
  {
    v11 = CApplicationManagerUtility::g_pIAMGlobals;
    *((_QWORD *)this + 19) = a3;
    (*(void (__fastcall **)(PVOID, __int64, __int64, __int64))(*(_QWORD *)v11[16].Ptr + 24LL))(v11[16].Ptr, a3, a3, a4);
  }
}
