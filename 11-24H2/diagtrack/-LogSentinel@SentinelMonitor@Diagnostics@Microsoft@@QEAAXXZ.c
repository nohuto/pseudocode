/*
 * XREFs of ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B1EC0
 * Callers:
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B1E1C (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x18001F99C (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800B253C (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::LogSentinel(Microsoft::Diagnostics::SentinelMonitor *this)
{
  Microsoft::Diagnostics::SentinelMonitor *v1; // rdi
  int v2; // ebx
  unsigned int v3; // r8d
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  unsigned int v8; // r8d
  int v9; // r8d
  int v10; // r9d
  void *v11; // rdx
  unsigned int v12; // [rsp+30h] [rbp-9h] BYREF
  int v13; // [rsp+34h] [rbp-5h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp+7h] BYREF
  void *UserData; // [rsp+50h] [rbp+17h] BYREF
  int v16; // [rsp+58h] [rbp+1Fh]
  int v17; // [rsp+5Ch] [rbp+23h]
  void *v18; // [rsp+60h] [rbp+27h]
  int v19; // [rsp+68h] [rbp+2Fh]
  int v20; // [rsp+6Ch] [rbp+33h]
  int *v21; // [rsp+70h] [rbp+37h]
  int v22; // [rsp+78h] [rbp+3Fh]
  int v23; // [rsp+7Ch] [rbp+43h]

  v1 = this;
  if ( *((_DWORD *)this + 23) )
  {
    LOBYTE(this) = 2;
    if ( (unsigned __int8)Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn(this) )
    {
      v2 = *((_DWORD *)v1 + 24);
      v3 = (unsigned int)(v2 + 1) < *((_DWORD *)v1 + 23) ? v2 + 1 : 0;
      *((_DWORD *)v1 + 24) = v3;
      EventDescriptor = *(EVENT_DESCRIPTOR *)&off_180382620;
      Microsoft::Diagnostics::EventMonitor::SaveValue((__int64)v1, (__int128 *)&EventDescriptor, v3);
      if ( !v2 )
      {
        v4 = *((_DWORD *)v1 + 20);
        if ( v4 )
        {
          v5 = v4 - 1;
          if ( v5 )
          {
            v6 = v5 - 1;
            if ( v6 )
            {
              if ( v6 == 1
                && (unsigned int)dword_180466430 > 5
                && (qword_180466440 & 0x400000000000LL) != 0
                && (qword_180466448 & 0x400000000000LL) == qword_180466448 )
              {
                v7 = *((_DWORD *)v1 + 21);
                v23 = 0;
                v13 = v7;
                v21 = &v13;
                *(_DWORD *)&EventDescriptor.Level = 5;
                UserData = off_180466438;
                EventDescriptor.Keyword = 0x400000000000LL;
                v22 = 4;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                v16 = *(unsigned __int16 *)off_180466438;
                v18 = &unk_180411621;
                v20 = 1;
                v17 = 2;
                v19 = 24;
                v12 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EventWriteTransfer(qword_180466450, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
              }
              goto LABEL_13;
            }
            if ( (unsigned int)dword_180466430 <= 5
              || !(unsigned __int8)tlgKeywordOn(&dword_180466430, 0x400000000000LL) )
            {
LABEL_13:
              v8 = ++*((_DWORD *)v1 + 21);
              EventDescriptor = *(EVENT_DESCRIPTOR *)&off_180382600;
              Microsoft::Diagnostics::EventMonitor::SaveValue((__int64)v1, (__int128 *)&EventDescriptor, v8);
              return;
            }
            v11 = &unk_18041163A;
          }
          else
          {
            if ( (unsigned int)dword_180466430 <= 5
              || !(unsigned __int8)tlgKeywordOn(&dword_180466430, 0x400000000000LL) )
            {
              goto LABEL_13;
            }
            v11 = &unk_18041166B;
          }
        }
        else
        {
          if ( (unsigned int)dword_180466430 <= 5 || !(unsigned __int8)tlgKeywordOn(&dword_180466430, 0x400000000000LL) )
            goto LABEL_13;
          v11 = &unk_180411696;
        }
        v12 = *((_DWORD *)v1 + 21);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (unsigned int)&dword_180466430,
          (_DWORD)v11,
          v9,
          v10,
          (__int64)&v12);
        goto LABEL_13;
      }
    }
  }
}
