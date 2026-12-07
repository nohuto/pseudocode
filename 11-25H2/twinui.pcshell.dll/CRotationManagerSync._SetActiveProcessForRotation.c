/*
 * XREFs of ?_SetActiveProcessForRotation@CRotationManagerSync@@AEAAXK@Z
 * Callers:
 *     ?LockAutoRotation@CRotationManagerSync@@UEAAJXZ
 *     ?UnlockAutoRotation@CRotationManagerSync@@UEAAJXZ
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722___1_long_::Invoke
 * Callees:
 *     ?SetActiveProcess@CPrivilegedDesktopOperations@@EEAAJK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CRotationManagerSync::_SetActiveProcessForRotation(
        CRotationManagerSync *this,
        unsigned int a2,
        __int64 a3)
{
  CPrivilegedDesktopOperations *Ptr; // rcx
  __int64 (__fastcall *v5)(CPrivilegedDesktopOperations *, unsigned int); // rax
  __int64 v6; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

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
        &v7);
    }
    Ptr = (CPrivilegedDesktopOperations *)CApplicationManagerUtility::g_pIAMGlobals[16].Ptr;
    v5 = *(__int64 (__fastcall **)(CPrivilegedDesktopOperations *, unsigned int))(*(_QWORD *)Ptr + 32LL);
    if ( v5 == CPrivilegedDesktopOperations::SetActiveProcess )
    {
      CPrivilegedDesktopOperations::SetActiveProcess(Ptr, a2);
    }
    else
    {
      v5(Ptr, a2);
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ImmersiveShell_AppManager_SetActiveProcess_Stop,
        v6,
        1u,
        &v7);
    }
  }
}
