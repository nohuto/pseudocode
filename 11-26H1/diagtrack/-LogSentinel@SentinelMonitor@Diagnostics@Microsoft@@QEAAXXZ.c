/*
 * XREFs of ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002B6C0
 * Callers:
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002B624 (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x18002A86C (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800828CC (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::LogSentinel(Microsoft::Diagnostics::SentinelMonitor *this)
{
  Microsoft::Diagnostics::SentinelMonitor *v1; // rdi
  int v2; // ebx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  void *v8; // rdx
  unsigned int v9; // [rsp+30h] [rbp-9h] BYREF
  int v10; // [rsp+34h] [rbp-5h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp+7h] BYREF
  void *UserData; // [rsp+50h] [rbp+17h] BYREF
  int v13; // [rsp+58h] [rbp+1Fh]
  int v14; // [rsp+5Ch] [rbp+23h]
  void *v15; // [rsp+60h] [rbp+27h]
  int v16; // [rsp+68h] [rbp+2Fh]
  int v17; // [rsp+6Ch] [rbp+33h]
  int *v18; // [rsp+70h] [rbp+37h]
  __int64 v19; // [rsp+78h] [rbp+3Fh]

  v1 = this;
  if ( *((_DWORD *)this + 23) )
  {
    LOBYTE(this) = 2;
    if ( (unsigned __int8)Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn(this) )
    {
      v2 = *((_DWORD *)v1 + 24);
      *((_DWORD *)v1 + 24) = (unsigned int)(v2 + 1) < *((_DWORD *)v1 + 23) ? v2 + 1 : 0;
      EventDescriptor = *(EVENT_DESCRIPTOR *)&off_180390620;
      Microsoft::Diagnostics::EventMonitor::SaveValue((__int64)v1, (__int128 *)&EventDescriptor);
      if ( !v2 )
      {
        v3 = *((_DWORD *)v1 + 20);
        if ( v3 )
        {
          v4 = v3 - 1;
          if ( v4 )
          {
            v5 = v4 - 1;
            if ( v5 )
            {
              if ( (unsigned int)dword_180479430 > 5
                && v5 == 1
                && (qword_180479440 & 0x400000000000LL) != 0
                && (qword_180479448 & 0x400000000000LL) == qword_180479448 )
              {
                v10 = *((_DWORD *)v1 + 21);
                EventDescriptor.Keyword = 0x400000000000LL;
                v18 = &v10;
                *(_DWORD *)&EventDescriptor.Level = 5;
                UserData = off_180479438;
                v19 = 4LL;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                v13 = *(unsigned __int16 *)off_180479438;
                v15 = &unk_180425052;
                v17 = 1;
                v14 = 2;
                v16 = 24;
                v9 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
              }
              goto LABEL_13;
            }
            if ( (unsigned int)dword_180479430 <= 5
              || !(unsigned __int8)tlgKeywordOn(&dword_180479430, 0x400000000000LL) )
            {
LABEL_13:
              ++*((_DWORD *)v1 + 21);
              EventDescriptor = *(EVENT_DESCRIPTOR *)&off_180390600;
              Microsoft::Diagnostics::EventMonitor::SaveValue((__int64)v1, (__int128 *)&EventDescriptor);
              return;
            }
            v8 = &unk_18042506B;
          }
          else
          {
            if ( (unsigned int)dword_180479430 <= 5
              || !(unsigned __int8)tlgKeywordOn(&dword_180479430, 0x400000000000LL) )
            {
              goto LABEL_13;
            }
            v8 = &unk_18042509C;
          }
        }
        else
        {
          if ( (unsigned int)dword_180479430 <= 5 || !(unsigned __int8)tlgKeywordOn(&dword_180479430, 0x400000000000LL) )
            goto LABEL_13;
          v8 = &unk_1804250C7;
        }
        v9 = *((_DWORD *)v1 + 21);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (unsigned int)&dword_180479430,
          (_DWORD)v8,
          v6,
          v7,
          (__int64)&v9);
        goto LABEL_13;
      }
    }
  }
}
