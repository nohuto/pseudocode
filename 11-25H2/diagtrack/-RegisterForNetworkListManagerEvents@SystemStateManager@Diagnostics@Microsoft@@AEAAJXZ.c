/*
 * XREFs of ?RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180200A94
 * Callers:
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF6A4 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800034B8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800318C0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003A2A8 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::RegisterForNetworkListManagerEvents(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  char v2; // r14
  HRESULT v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, GUID *, char *); // r15
  __int64 v9; // rcx
  int v10; // eax
  int v12; // eax
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // [rsp+30h] [rbp-50h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-48h] BYREF
  __int128 v19; // [rsp+40h] [rbp-40h]
  __int128 v20; // [rsp+50h] [rbp-30h]
  __int128 v21; // [rsp+60h] [rbp-20h] BYREF
  __int128 v22; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  int v24; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v25; // [rsp+D0h] [rbp+50h] BYREF
  __int16 v26; // [rsp+D8h] [rbp+58h] BYREF

  v26 = -1;
  v2 = 0;
  v24 = 0;
  *(_QWORD *)&v19 = L"SystemSetupInProgress";
  *((_QWORD *)&v19 + 1) = 21LL;
  *(_QWORD *)&v20 = L"SYSTEM\\Setup";
  *((_QWORD *)&v20 + 1) = 12LL;
  v21 = v19;
  v22 = v20;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v22, &v21, &v24);
  if ( !v24 )
  {
    ppv = 0LL;
    v3 = CoCreateInstance(&CLSID_NetworkListManager, 0LL, 0x17u, &IID_IUnknown, &ppv);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v25 = 0LL;
      if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_dcb00000_570f_4a9b_8d69_199fdba5723b,
             &v25) >= 0 )
      {
        v17 = 0LL;
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v25)(
               v25,
               &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
               &v17) >= 0 )
        {
          v7 = v17;
          v8 = *(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v17 + 32LL);
          v9 = *((_QWORD *)this + 115);
          *((_QWORD *)this + 115) = 0LL;
          if ( v9 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          v10 = v8(v7, &GUID_dcb00001_570f_4a9b_8d69_199fdba5723b, (char *)this + 920);
          v4 = v10;
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 115) + 40LL))(
                    *((_QWORD *)this + 115),
                    (char *)this + 912,
                    (char *)this + 928);
            v4 = v10;
            if ( v10 >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(__int64, __int16 *))(*(_QWORD *)v25 + 96LL))(v25, &v26);
              if ( v12 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x2F1,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
                  (const char *)(unsigned int)v12);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v17);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v25);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
              v13 = 1;
              if ( v26 == -1 )
                goto LABEL_23;
              goto LABEL_22;
            }
            v6 = 751LL;
          }
          else
          {
            v6 = 749LL;
          }
          v5 = (unsigned int)v10;
        }
        else
        {
          v4 = -2147467262;
          v5 = 2147500034LL;
          v6 = 746LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
          (const char *)v5);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v17);
      }
      else
      {
        v4 = -2147467262;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E7,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
          (const char *)0x80004002LL);
      }
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v25);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E4,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        (const char *)(unsigned int)v3);
    }
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
    return v4;
  }
  v2 = 1;
  v26 = 0;
LABEL_22:
  v13 = 0;
LABEL_23:
  *((_BYTE *)this + 231) = v13;
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 1024LL) )
    {
      LOBYTE(v24) = v2;
      LOBYTE(v25) = *((_BYTE *)this + 231);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v14,
        (__int64)&unk_1803F8B61,
        v15,
        v16,
        (__int64)&v25,
        (__int64)&v24);
    }
  }
  return 0LL;
}
