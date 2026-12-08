/*
 * XREFs of _lambda_258225dc8149c13e7939fe27cb58df84_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_258225dc8149c13e7939fe27cb58df84___::Run
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsRunningOnXbox@AtmosCheck@@AEBA_NXZ
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     ?RefreshPlatformLicenses@AtmosCheck@@AEAAXXZ
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 *     ?RegisterAppDeploymentNotifications@AtmosCheck@@AEAAJXZ
 *     ?RegisterForShellReadyNotifications@AtmosCheck@@AEAAJXZ
 *     ?RegisterForUserWatcherNotifications@AtmosCheck@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_258225dc8149c13e7939fe27cb58df84_::operator()(__int64 a1)
{
  AtmosCheck *v2; // rax
  int ready; // eax
  int v4; // eax
  HANDLE v5; // rax
  bool v6; // cl
  AtmosCheck *v7; // rax
  signed int LastError; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  AtmosCheck *v11; // r8
  AtmosCheck *v12; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  signed int v14; // [rsp+40h] [rbp+8h] BYREF
  void *v15; // [rsp+48h] [rbp+10h] BYREF

  AtmosCheck::RefreshPlatformLicenses(*(AtmosCheck **)a1);
  AtmosCheck::RefreshSpatialAudioLicenseModelState(*(AtmosCheck **)a1, 0LL);
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    AtmosCheck::RegisterAppDeploymentNotifications(*(AtmosCheck **)a1);
    v2 = *(AtmosCheck **)a1;
    if ( *(_BYTE *)(*(_QWORD *)a1 + 249LL) )
    {
      ready = AtmosCheck::RegisterForShellReadyNotifications(*(wil::details ***)a1);
      if ( ready < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          533LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)(unsigned int)ready);
      }
      v4 = AtmosCheck::RegisterForUserWatcherNotifications(*(AtmosCheck **)a1);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          537LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)(unsigned int)v4);
      }
    }
    else
    {
      *((_BYTE *)v2 + 248) = 1;
      if ( *((_QWORD *)v2 + 13) )
      {
        v5 = OpenEventW(0x100002u, 0, L"Global\\Client_Atmos_Check_Event");
        v15 = v5;
        v6 = 0;
        if ( v5 )
        {
          v6 = WaitForSingleObject(v5, 0) == 0;
        }
        v7 = *(AtmosCheck **)a1;
        if ( v6 )
        {
          *((_BYTE *)v7 + 99) = 1;
          AtmosCheck::PerformLicenseCheck(v7, 1);
        }
        else if ( !RegisterWaitForSingleObject(
                     (PHANDLE)v7 + 14,
                     *((HANDLE *)v7 + 13),
                     (WAITORTIMERCALLBACK)AtmosCheck::StaticClientAtmosCheckEventFired,
                     v7,
                     0xFFFFFFFF,
                     0x18u) )
        {
          if ( (unsigned int)CallbackContext > 2 )
          {
            LastError = GetLastError();
            if ( LastError > 0 )
            {
              LastError = (unsigned __int16)LastError | 0x80070000;
            }
            v14 = LastError;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
              (__int64)&CallbackContext,
              byte_1801AD68B,
              v9,
              v10,
              (__int64)&v14);
          }
          *(_BYTE *)(*(_QWORD *)a1 + 99LL) = 1;
        }
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v15);
      }
    }
  }
  v11 = *(AtmosCheck **)a1;
  *((_WORD *)v11 + 48) = 257;
  if ( *((_BYTE *)v11 + 249) )
  {
    if ( !AtmosCheck::IsRunningOnXbox(v11) )
    {
      AtmosCheck::PerformLicenseCheck(v12, 1);
    }
  }
}
