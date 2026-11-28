/*
 * XREFs of ?WaitUntilGameCoreNetworkReady@SystemStateManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180201B9C
 * Callers:
 *     ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180225DC0 (-SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800B4084 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandl_ea_1800B4084.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@$$A6AKPEAX@Z$1?CancelMibChangeNotify2@@YAK0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801FF7A8 (--1-$unique_storage@U-$handle_null_only_resource_policy@$$A6AKPEAX@Z$1-CancelMibChangeNotify2@@Y.c)
 *     _Microsoft::Diagnostics::SystemStateManager::WaitUntilGameCoreNetworkReady_::_2_::_lambda_1_::operator() @ 0x1801FFBA8 (_Microsoft--Diagnostics--SystemStateManager--WaitUntilGameCoreNetworkReady_--_2_--_lambda_1_--op.c)
 */

char __fastcall Microsoft::Diagnostics::SystemStateManager::WaitUntilGameCoreNetworkReady(
        Microsoft::Diagnostics::SystemStateManager *this,
        void *a2)
{
  NTSTATUS v3; // eax
  char v4; // di
  signed int NetworkConnectivityHint; // eax
  void *v7; // rdx
  __int64 v8; // r8
  wil::details *v9; // rcx
  wil::details *v10; // rbx
  signed int v11; // eax
  signed int LastError; // eax
  void *v13; // rdx
  int v14; // [rsp+38h] [rbp-9h] BYREF
  int Data; // [rsp+3Ch] [rbp-5h] BYREF
  __int64 v16; // [rsp+40h] [rbp-1h] BYREF
  ULONG v17; // [rsp+48h] [rbp+7h] BYREF
  wil::details *v18; // [rsp+50h] [rbp+Fh] BYREF
  int *v19; // [rsp+58h] [rbp+17h] BYREF
  char v20; // [rsp+60h] [rbp+1Fh]
  HANDLE Handles[2]; // [rsp+68h] [rbp+27h] BYREF
  __int64 v22; // [rsp+78h] [rbp+37h] BYREF
  int v23; // [rsp+80h] [rbp+3Fh]

  v14 = 0;
  Data = 0;
  v17 = 0;
  v19 = &v14;
  v3 = NtQueryLicenseValue(&stru_180466280, 0LL, &Data, 4u, &v17);
  v4 = 1;
  v14 = v3 | 0x10000000;
  if ( v3 >= 0 && Data == 194 )
  {
    v22 = 0LL;
    v23 = 0;
    NetworkConnectivityHint = GetNetworkConnectivityHint(&v22);
    if ( NetworkConnectivityHint > 0 )
      NetworkConnectivityHint = (unsigned __int16)NetworkConnectivityHint | 0x80070000;
    v14 = NetworkConnectivityHint;
    if ( NetworkConnectivityHint < 0 )
    {
      v20 = 0;
      Microsoft::Diagnostics::SystemStateManager::WaitUntilGameCoreNetworkReady_::_2_::_lambda_1_::operator()(&v19);
      return 0;
    }
    if ( !(_DWORD)v22 )
    {
      v18 = 0LL;
      v14 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
              &v18,
              1);
      if ( v14 >= 0 )
      {
        v10 = v18;
        v16 = 0LL;
        LOBYTE(v8) = 1;
        v11 = NotifyNetworkConnectivityHintChange(
                Microsoft::Diagnostics::SystemStateManager::NetworkConnectivityHintChangedCallback,
                v18,
                v8,
                &v16);
        if ( v11 > 0 )
          v11 = (unsigned __int16)v11 | 0x80070000;
        v14 = v11;
        if ( v11 >= 0 )
        {
          Handles[0] = v10;
          Handles[1] = a2;
          if ( WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF) < 2 )
          {
            wil::details::unique_storage<wil::details::handle_null_only_resource_policy<unsigned long (void *),&unsigned long CancelMibChangeNotify2(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<unsigned long (void *),&unsigned long CancelMibChangeNotify2(void *)>>(&v16);
            if ( v10 )
              wil::details::CloseHandle(v10, v13);
            goto LABEL_24;
          }
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v14 = LastError;
        }
        wil::details::unique_storage<wil::details::handle_null_only_resource_policy<unsigned long (void *),&unsigned long CancelMibChangeNotify2(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<unsigned long (void *),&unsigned long CancelMibChangeNotify2(void *)>>(&v16);
        if ( !v10 )
          goto LABEL_21;
        v9 = v10;
      }
      else
      {
        v9 = v18;
        if ( !v18 )
        {
LABEL_21:
          v4 = 0;
          goto LABEL_24;
        }
      }
      wil::details::CloseHandle(v9, v7);
      goto LABEL_21;
    }
  }
LABEL_24:
  v20 = 0;
  Microsoft::Diagnostics::SystemStateManager::WaitUntilGameCoreNetworkReady_::_2_::_lambda_1_::operator()(&v19);
  return v4;
}
