/*
 * XREFs of ??$IconCache_ExtractResult@PEBGAEAHAEAI_NAEAJ@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI$$QEA_NAEAJ@Z
 * Callers:
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@4@Z
 *     ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall IconCacheTelemetry::IconCache_ExtractResult<unsigned short const *,int &,unsigned int &,bool,long &>(
        __int64 *a1,
        int *a2,
        unsigned int *a3,
        _BYTE *a4,
        int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  int v12; // r11d
  char v14; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+54h] [rbp-24h] BYREF
  int v16; // [rsp+58h] [rbp-20h] BYREF
  int v17; // [rsp+5Ch] [rbp-1Ch] BYREF
  __int64 v18; // [rsp+60h] [rbp-18h] BYREF

  v9 = IconCacheLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v10) = *a4;
    v11 = *a3;
    v17 = *a2;
    v12 = *a5;
    v18 = *a1;
    v15 = v12;
    v14 = v10;
    v16 = v11;
    LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                    (__int64)v9,
                    byte_1806BB6E2,
                    v11,
                    v10,
                    (const WCHAR **)&v18,
                    (__int64)&v17,
                    (__int64)&v16,
                    (__int64)&v14,
                    (__int64)&v15);
  }
  return (int)v9;
}
