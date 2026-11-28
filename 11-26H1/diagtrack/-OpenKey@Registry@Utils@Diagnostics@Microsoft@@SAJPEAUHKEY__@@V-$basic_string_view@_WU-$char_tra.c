/*
 * XREFs of ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1801213D0
 * Callers:
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180120C20 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x180121208 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x180122B54 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014ADB4 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ @ 0x1801A5338 (-PerformStateValidation@TraceSlot@Diagnostics@Microsoft@@IEBA_NXZ.c)
 *     ??0AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F3718 (--0AggregatedEventManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180247478 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18024A3D8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802AF020 (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$vector@V-$basic_string@_WU-$char_tra.c)
 *     ?LoadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802EA9C0 (-LoadExporters@ExporterManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18034DBB8 (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@3@Z @ 0x18000356C (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180026F6C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY hKey, __int128 *a2, HKEY *a3, REGSAM a4)
{
  HKEY v8; // rdi
  const WCHAR *v9; // rdx
  __int64 v10; // rcx
  unsigned __int32 v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  DWORD LastError; // ebx
  LPCWSTR *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  LPCWSTR *v22; // rax
  int v23; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int32 v24; // [rsp+44h] [rbp-84h] BYREF
  LPCWSTR *v25; // [rsp+48h] [rbp-80h] BYREF
  __int128 v26; // [rsp+50h] [rbp-78h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v26 = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, &v26);
    v8 = *a3;
    if ( *a3 )
    {
      LastError = GetLastError();
      RegCloseKey(v8);
      SetLastError(LastError);
    }
    *a3 = 0LL;
    v9 = (const WCHAR *)lpSubKey;
    if ( v28 > 7 )
      v9 = lpSubKey[0];
    v11 = RegOpenKeyExW(hKey, v9, 0, a4, a3);
    if ( v11 )
    {
      if ( (unsigned int)dword_1804793B8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0x20000LL) )
      {
        v24 = v11;
        v22 = lpSubKey;
        if ( v28 > 7 )
          v22 = (LPCWSTR *)lpSubKey[0];
        v25 = v22;
        *(_QWORD *)&v26 = *(_QWORD *)a2;
        WORD4(v26) = 2 * *((_WORD *)a2 + 4);
        v23 = (int)hKey;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          v19,
          (__int64)&unk_180406984,
          v20,
          v21,
          (__int64)&v23,
          (__int64 *)&v26,
          (const wchar_t **)&v25,
          (__int64)&v24);
      }
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x96,
              (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
              (const char *)v11);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      result = v14;
    }
    else
    {
      if ( (unsigned int)dword_1804793B8 > 5
        && (qword_1804793C8 & 0x20000) != 0
        && (qword_1804793D0 & 0x20000) == qword_1804793D0 )
      {
        v23 = *(_DWORD *)a3;
        v18 = lpSubKey;
        if ( v28 > 7 )
          v18 = (LPCWSTR *)lpSubKey[0];
        v25 = v18;
        *(_QWORD *)&v26 = *(_QWORD *)a2;
        WORD4(v26) = 2 * *((_WORD *)a2 + 4);
        v24 = (unsigned int)hKey;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          v10,
          (__int64)&unk_180406934,
          v12,
          v13,
          (__int64)&v24,
          (__int64 *)&v26,
          (const wchar_t **)&v25,
          (__int64)&v23);
      }
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA4,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
                           v15);
  }
  return result;
}
