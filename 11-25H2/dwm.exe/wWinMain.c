/*
 * XREFs of wWinMain
 * Callers:
 *     __scrt_common_main_seh
 * Callees:
 *     ?CheckForDwmGroupSid@@YAJXZ
 *     ?Initialize@CDwmAppHost@@QEAAJPEAUHINSTANCE__@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ModifyTokenPrivileges@@YAJXZ
 *     ?Run@CDwmAppHost@@QEAAJXZ
 *     ?Shutdown@CDwmAppHost@@QEAAXJ@Z
 *     IsImmDisableIMEPresent
 *     McGenEventRegister_EtwEventRegister
 */

int __stdcall wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPWSTR lpCmdLine, int nShowCmd)
{
  HANDLE CurrentProcess; // rax
  signed __int32 LastError; // eax
  signed int v7; // ebx
  HRESULT v8; // eax
  HRESULT v9; // eax
  signed __int32 v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  CDwmAppHost *v14; // rcx
  __int64 v15; // rdx
  CDwmAppHost *v16; // rcx
  __int64 v17; // r8
  CDwmAppHost *v18; // rcx
  DWORD v19; // r9d
  unsigned int v21; // [rsp+20h] [rbp-28h]
  int ProcessInformation[6]; // [rsp+30h] [rbp-18h] BYREF

  ProcessInformation[0] = 1;
  _set_error_mode(1);
  ModifyTokenPrivileges();
  CurrentProcess = GetCurrentProcess();
  SetPriorityClass(CurrentProcess, 0x80u);
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, ProcessInformation, 4u);
  if ( IsImmDisableIMEPresent() )
  {
    SetLastError(0);
    if ( !ImmDisableIME(0xFFFFFFFF) )
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
      {
        v7 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v7 >= 0 )
      {
        v7 = -2003304445;
      }
      v21 = 151;
      goto LABEL_31;
    }
  }
  SetErrorMode(0xC001u);
  v8 = WerSetFlags(0x20u);
  v7 = 0;
  if ( v8 != -2147467263 )
  {
    v7 = v8;
  }
  if ( v7 < 0 )
  {
    v21 = 167;
    goto LABEL_31;
  }
  v9 = WerSetMaxProcessHoldMilliseconds(0x1388u);
  v7 = 0;
  if ( v9 != -2147467263 )
  {
    v7 = v9;
  }
  if ( v7 < 0 )
  {
    v21 = 171;
LABEL_31:
    v19 = v7;
    goto LABEL_32;
  }
  SetLastError(0);
  if ( !HeapSetInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL) )
  {
    v10 = GetLastError();
    v7 = v10;
    if ( v10 > 0 )
    {
      v7 = (unsigned __int16)v10 | 0x80070000;
    }
    if ( v7 >= 0 )
    {
      v7 = -2003304445;
    }
    v21 = 181;
    goto LABEL_31;
  }
  v11 = DXGIDeclareAdapterRemovalSupport();
  v7 = v11;
  if ( v11 < 0 )
  {
    v21 = 184;
    goto LABEL_25;
  }
  McGenEventRegister_EtwEventRegister(
    &Microsoft_Windows_Dwm_Dwm_Provider,
    v12,
    &Microsoft_Windows_Dwm_Dwm_Provider_Context,
    &Microsoft_Windows_Dwm_Dwm_Provider_Context);
  McGenEventRegister_EtwEventRegister(
    &WERSVC_TRIGGER_PROVIDER_GUID,
    v13,
    WERSVC_TRIGGER_PROVIDER_GUID_Context,
    WERSVC_TRIGGER_PROVIDER_GUID_Context);
  v11 = CheckForDwmGroupSid();
  v7 = v11;
  if ( v11 < 0 )
  {
    v21 = 190;
    goto LABEL_25;
  }
  v11 = CDwmAppHost::Initialize(v14, hInstance);
  v7 = v11;
  if ( v11 < 0 )
  {
    v21 = 192;
    goto LABEL_25;
  }
  v11 = CDwmAppHost::Run(v16, v15, v17);
  v7 = v11;
  if ( v11 < 0 )
  {
    v21 = 194;
LABEL_25:
    v19 = v11;
LABEL_32:
    MilInstrumentationCheckHR_MaybeFailFast(0x14u, &dword_140012128, 5LL, v19, v21, 0LL);
  }
  CDwmAppHost::Shutdown(v18, v7);
  return v7;
}
