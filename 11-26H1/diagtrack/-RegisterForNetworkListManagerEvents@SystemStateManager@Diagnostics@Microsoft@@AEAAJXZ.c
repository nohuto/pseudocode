/*
 * XREFs of ?RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800162AC
 * Callers:
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025318C (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800039C8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003C188 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1801244D0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::RegisterForNetworkListManagerEvents(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  char v2; // r14
  HRESULT Instance; // eax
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
  int ppv; // [rsp+20h] [rbp-30h]
  LPVOID v18[2]; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+50h] BYREF
  __int16 v23; // [rsp+A8h] [rbp+58h] BYREF

  v23 = -1;
  v2 = 0;
  LODWORD(v21) = 0;
  v18[0] = L"SystemSetupInProgress";
  v18[1] = (LPVOID)21;
  v19[0] = L"SYSTEM\\Setup";
  v19[1] = 12LL;
  Microsoft::Diagnostics::Utils::Registry::GetDword(-2147483646LL, v19, v18, &v21);
  if ( !(_DWORD)v21 )
  {
    v18[0] = 0LL;
    Instance = CoCreateInstance(&CLSID_NetworkListManager, 0LL, 0x17u, &IID_IUnknown, v18);
    v4 = Instance;
    if ( Instance >= 0 )
    {
      v21 = 0LL;
      if ( (**(int (__fastcall ***)(LPVOID, GUID *, __int64 *))v18[0])(
             v18[0],
             &GUID_dcb00000_570f_4a9b_8d69_199fdba5723b,
             &v21) >= 0 )
      {
        v22 = 0LL;
        if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v21)(
               v21,
               &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
               &v22) >= 0 )
        {
          v7 = v22;
          v8 = *(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v22 + 32LL);
          v9 = *((_QWORD *)this + 163);
          *((_QWORD *)this + 163) = 0LL;
          if ( v9 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          v10 = v8(v7, &GUID_dcb00001_570f_4a9b_8d69_199fdba5723b, (char *)this + 1304);
          v4 = v10;
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 163) + 40LL))(
                    *((_QWORD *)this + 163),
                    (char *)this + 1296,
                    (char *)this + 1312);
            v4 = v10;
            if ( v10 >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(__int64, __int16 *))(*(_QWORD *)v21 + 96LL))(v21, &v23);
              if ( v12 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x2F1,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
                  (const char *)(unsigned int)v12,
                  ppv);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v22);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v21);
              wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v18);
              v13 = 1;
              if ( v23 == -1 )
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
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
          (const char *)v5,
          ppv);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v22);
      }
      else
      {
        v4 = -2147467262;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E7,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
          (const char *)0x80004002LL,
          ppv);
      }
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(&v21);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
    }
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v18);
    return v4;
  }
  v2 = 1;
  v23 = 0;
LABEL_22:
  v13 = 0;
LABEL_23:
  *((_BYTE *)this + 375) = v13;
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1024LL) )
    {
      LOBYTE(v21) = v2;
      LOBYTE(v22) = *((_BYTE *)this + 375);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v14,
        (__int64)&unk_1804099D5,
        v15,
        v16,
        (__int64)&v22,
        (__int64)&v21);
    }
  }
  return 0LL;
}
