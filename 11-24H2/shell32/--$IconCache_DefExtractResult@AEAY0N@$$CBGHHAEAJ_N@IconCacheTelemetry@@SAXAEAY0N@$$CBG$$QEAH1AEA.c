/*
 * XREFs of ??$IconCache_DefExtractResult@AEAY0N@$$CBGHHAEAJ_N@IconCacheTelemetry@@SAXAEAY0N@$$CBG$$QEAH1AEAJ$$QEA_N@Z @ 0x1802BC600
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800BCBD4 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180001174 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTe.c)
 *     ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180076250 (-Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall IconCacheTelemetry::IconCache_DefExtractResult<unsigned short const (&)[13],int,int,long &,bool>(
        __int64 a1,
        int *a2,
        int *a3,
        int *a4,
        char *a5)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // r10
  int v13; // [rsp+50h] [rbp-28h] BYREF
  int v14; // [rsp+54h] [rbp-24h] BYREF
  int v15; // [rsp+58h] [rbp-20h] BYREF
  const WCHAR *v16; // [rsp+60h] [rbp-18h] BYREF
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF

  v17 = a1;
  v8 = IconCacheLogging::Provider(a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    v11 = *a5;
    v13 = *a4;
    v14 = *a3;
    v15 = *a2;
    v16 = L"imageres.dll";
    LOBYTE(v17) = v11;
    LODWORD(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
                    (__int64)v8,
                    byte_1806BB73F,
                    v9,
                    v10,
                    &v16,
                    (__int64)&v15,
                    (__int64)&v14,
                    (__int64)&v13,
                    (__int64)&v17);
  }
  return (int)v8;
}
