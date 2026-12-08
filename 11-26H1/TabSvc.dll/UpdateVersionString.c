/*
 * XREFs of ?UpdateVersionString@@YAXXZ
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sd
 */

void UpdateVersionString(void)
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rcx
  TRACEHANDLE Logger; // r8
  LSTATUS v2; // eax
  const struct _GUID *v3; // rcx
  LSTATUS v4; // ebx
  LSTATUS v5; // eax
  LSTATUS v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  WPP_TRACE_CONTROL_BLOCK *v10; // r10
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  DWORD dwOptions[2]; // [rsp+20h] [rbp-30h]
  DWORD dwOptionsa[2]; // [rsp+20h] [rbp-30h]
  LSTATUS v16; // [rsp+70h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+28h] BYREF
  const char *v18; // [rsp+80h] [rbp+30h] BYREF

  v0 = WPP_GLOBAL_Control;
  Logger = WPP_GLOBAL_Control[1].Logger;
  if ( Logger )
  {
    PrivateTraceEvent((const struct _GUID *)WPP_GLOBAL_Control, 1558, Logger, 1);
    v0 = WPP_GLOBAL_Control;
  }
  if ( v0 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v0->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v0->Logger,
      0xAu,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_UpdateVersionString");
  }
  hKey = 0LL;
  v2 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Tablet PC",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  v4 = v2;
  if ( !v2 )
  {
    v5 = RegSetValueExW(hKey, L"Ident", 0, 1u, L"2.0", 8u);
    v6 = v5;
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        dwOptionsa[0] = v5;
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xBu,
          (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
          "PENSERVICE_UpdateVersionString",
          *(_QWORD *)dwOptionsa);
      }
      if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
      {
        v16 = v6;
        v18 = "RegSetValueEx failed.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v7,
          byte_18004182A,
          v8,
          v9,
          (__int64)&v16,
          (const unsigned __int16 **)&v18);
      }
    }
    RegCloseKey(hKey);
    goto LABEL_21;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    dwOptions[0] = v2;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_UpdateVersionString",
      *(_QWORD *)dwOptions);
    v10 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    v16 = v4;
    v18 = "RegCreateKeyEx failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (__int64)v3,
      byte_180041FCD,
      v11,
      v12,
      (__int64)&v16,
      (const unsigned __int16 **)&v18);
LABEL_21:
    v10 = WPP_GLOBAL_Control;
  }
  if ( v10 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v10->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v10->Logger,
      0xDu,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_UpdateVersionString");
    v10 = WPP_GLOBAL_Control;
  }
  v13 = v10[1].Logger;
  if ( v13 )
  {
    PrivateTraceEvent(v3, 1558, v13, 2);
  }
}
