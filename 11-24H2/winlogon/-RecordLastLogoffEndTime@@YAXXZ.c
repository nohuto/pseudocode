/*
 * XREFs of ?RecordLastLogoffEndTime@@YAXXZ @ 0x14005A294
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     _tlgKeywordOn @ 0x14002D730 (_tlgKeywordOn.c)
 *     WPP_SF_SSD @ 0x140032730 (WPP_SF_SSD.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x14003ADEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x14006B9B0 (WLGetTSActivityId.c)
 *     WPP_SF_SD @ 0x14007595C (WPP_SF_SD.c)
 */

void RecordLastLogoffEndTime(void)
{
  LSTATUS v0; // eax
  CUser *v1; // rcx
  int v2; // edx
  const WCHAR *v3; // r9
  LSTATUS v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 cbData; // [rsp+28h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  GUID v11; // [rsp+48h] [rbp-18h] BYREF

  hKey = 0LL;
  PerformanceCount.QuadPart = 0LL;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids);
  }
  v0 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         0,
         0x20006u,
         &hKey);
  if ( !v0 )
  {
    if ( QueryPerformanceCounter(&PerformanceCount) )
    {
      v4 = RegSetValueExW(hKey, L"LastLogOffEndTimePerfCounter", 0, 0xBu, (const BYTE *)&PerformanceCount, 8u);
      if ( v4 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LODWORD(cbData) = v4;
          WPP_SF_SSD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x3Du,
            (__int64)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids,
            (const char *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (const char *)L"LastLogOffEndTimePerfCounter",
            cbData);
        }
      }
      else
      {
        v11 = 0LL;
        WLGetTSActivityId(&v11);
        if ( (unsigned int)dword_1400E1778 > 5 && tlgKeywordOn((__int64)&dword_1400E1778, 0x400000000000LL) )
        {
          v10 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            v5,
            byte_1400CE8B1,
            &v11,
            v6,
            (__int64)&v10);
        }
      }
      goto LABEL_24;
    }
    LOBYTE(v0) = GetLastError();
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_24:
      if ( hKey )
        RegCloseKey(hKey);
      return;
    }
    v2 = 60;
    v3 = L"LastLogOffEndTimePerfCounter";
LABEL_10:
    WPP_SF_SD(*((_QWORD *)v1 + 2), v2, (unsigned int)&WPP_c2d57ec0988b338126a396641b5cf85e_Traceguids, (_DWORD)v3, v0);
    goto LABEL_24;
  }
  hKey = 0LL;
  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v2 = 59;
    v3 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon";
    goto LABEL_10;
  }
}
