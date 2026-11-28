/*
 * XREFs of ??$IconCache_DefExtractResult@PEBGAEAHAEAIAEAJ_N@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAIAEAJ$$QEA_N@Z @ 0x180232498
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800BCBD4 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180001174 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTe.c)
 *     ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180076250 (-Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall IconCacheTelemetry::IconCache_DefExtractResult<unsigned short const *,int &,unsigned int &,long &,bool>(
        const WCHAR **a1,
        int *a2,
        unsigned int *a3,
        unsigned int *a4,
        char *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  char v12; // r11
  _BYTE v14[4]; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+54h] [rbp-24h] BYREF
  int v16; // [rsp+58h] [rbp-20h] BYREF
  int v17; // [rsp+5Ch] [rbp-1Ch] BYREF
  const WCHAR *v18; // [rsp+60h] [rbp-18h] BYREF

  v9 = IconCacheLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v10 = *a4;
    v11 = *a3;
    v17 = *a2;
    v12 = *a5;
    v18 = *a1;
    v14[0] = v12;
    v15 = v10;
    v16 = v11;
    LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
                    (__int64)v9,
                    byte_1806BB73F,
                    v11,
                    v10,
                    &v18,
                    (__int64)&v17,
                    (__int64)&v16,
                    (__int64)&v15,
                    (__int64)v14);
  }
  return (int)v9;
}
