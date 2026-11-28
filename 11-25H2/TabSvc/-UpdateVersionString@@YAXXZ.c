/*
 * XREFs of ?UpdateVersionString@@YAXXZ @ 0x180027D4C
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800254E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z @ 0x180001C30 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     _tlgKeywordOn @ 0x18000EFD0 (_tlgKeywordOn.c)
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z @ 0x1800163DC (-PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z.c)
 *     WPP_SF_s @ 0x1800314E8 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180031548 (WPP_SF_sd.c)
 */

void UpdateVersionString(void)
{
  struct _GUID *v0; // rcx
  __int64 v1; // r8
  LSTATUS v2; // eax
  const struct _GUID *v3; // rcx
  LSTATUS v4; // ebx
  LSTATUS v5; // eax
  LSTATUS v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  struct _GUID *v10; // r10
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  LSTATUS v14; // [rsp+70h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+28h] BYREF
  const char *v16; // [rsp+80h] [rbp+30h] BYREF

  v0 = WPP_GLOBAL_Control;
  v1 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v1 )
  {
    PrivateTraceEvent(WPP_GLOBAL_Control, 1558, v1, 1);
    v0 = WPP_GLOBAL_Control;
  }
  if ( v0 != (struct _GUID *)&WPP_GLOBAL_Control && (v0[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v0[1].Data1,
      10LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_UpdateVersionString");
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
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sd(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          11,
          (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
          (unsigned int)"PENSERVICE_UpdateVersionString",
          v5);
      if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
      {
        v14 = v6;
        v16 = "RegSetValueEx failed.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v7,
          byte_180043DFF,
          v8,
          v9,
          (__int64)&v14,
          (const unsigned __int16 **)&v16);
      }
    }
    RegCloseKey(hKey);
    goto LABEL_21;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      12,
      (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      (unsigned int)"PENSERVICE_UpdateVersionString",
      v2);
    v10 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v14 = v4;
    v16 = "RegCreateKeyEx failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (__int64)v3,
      byte_180044619,
      v11,
      v12,
      (__int64)&v14,
      (const unsigned __int16 **)&v16);
LABEL_21:
    v10 = WPP_GLOBAL_Control;
  }
  if ( v10 != (struct _GUID *)&WPP_GLOBAL_Control && (v10[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&v10[1].Data1,
      13LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_UpdateVersionString");
    v10 = WPP_GLOBAL_Control;
  }
  v13 = *(_QWORD *)v10[3].Data4;
  if ( v13 )
    PrivateTraceEvent(v3, 1558, v13, 2);
}
