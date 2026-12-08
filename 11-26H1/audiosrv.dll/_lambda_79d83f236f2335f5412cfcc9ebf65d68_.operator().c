/*
 * XREFs of _lambda_79d83f236f2335f5412cfcc9ebf65d68_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79d83f236f2335f5412cfcc9ebf65d68___::Run
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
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
char __fastcall lambda_79d83f236f2335f5412cfcc9ebf65d68_::operator()(__int64 a1)
{
  int ready; // eax
  int v3; // eax
  HANDLE v4; // rax
  signed int LastError; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  AtmosCheck *v9; // rax
  AtmosCheck *v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  signed int v13; // [rsp+40h] [rbp+8h] BYREF
  void *v14; // [rsp+48h] [rbp+10h] BYREF

  AtmosCheck::RefreshPlatformLicenses(*(AtmosCheck **)a1);
  AtmosCheck::RefreshSpatialAudioLicenseModelState(*(AtmosCheck **)a1, 0LL);
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    AtmosCheck::RegisterAppDeploymentNotifications(*(AtmosCheck **)a1);
    if ( *(_BYTE *)(*(_QWORD *)a1 + 249LL) )
    {
      ready = AtmosCheck::RegisterForShellReadyNotifications(*(wil::details ***)a1);
      if ( ready < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          521LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)(unsigned int)ready);
      }
      v3 = AtmosCheck::RegisterForUserWatcherNotifications(*(AtmosCheck **)a1);
      if ( v3 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          525LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)(unsigned int)v3);
      }
    }
    else
    {
      *(_BYTE *)(*(_QWORD *)a1 + 248LL) = 1;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 104LL) )
      {
        v4 = OpenEventW(0x100002u, 0, L"Global\\Client_Atmos_Check_Event");
        v14 = v4;
        if ( !v4 || WaitForSingleObject(v4, 0) )
        {
          if ( !RegisterWaitForSingleObject(
                  (PHANDLE)(*(_QWORD *)a1 + 112LL),
                  *(HANDLE *)(*(_QWORD *)a1 + 104LL),
                  (WAITORTIMERCALLBACK)AtmosCheck::StaticClientAtmosCheckEventFired,
                  *(PVOID *)a1,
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
              v13 = LastError;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                v6,
                byte_1801C04A4,
                v7,
                v8,
                (__int64)&v13);
            }
            *(_BYTE *)(*(_QWORD *)a1 + 99LL) = 1;
          }
        }
        else
        {
          *(_BYTE *)(*(_QWORD *)a1 + 99LL) = 1;
          AtmosCheck::PerformLicenseCheck(*(AtmosCheck **)a1, 1);
        }
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v14);
      }
    }
  }
  *(_BYTE *)(*(_QWORD *)a1 + 97LL) = 1;
  v9 = *(AtmosCheck **)a1;
  *(_BYTE *)(*(_QWORD *)a1 + 96LL) = 1;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 249LL) )
  {
    LOBYTE(v9) = AtmosCheck::IsRunningOnXbox(*(AtmosCheck **)a1);
    if ( !(_BYTE)v9 )
    {
      LOBYTE(v9) = AtmosCheck::PerformLicenseCheck(v10, 1);
    }
  }
  return (char)v9;
}
