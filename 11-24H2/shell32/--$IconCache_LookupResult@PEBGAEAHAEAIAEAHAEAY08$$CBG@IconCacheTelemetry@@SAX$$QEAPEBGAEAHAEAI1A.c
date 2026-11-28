/*
 * XREFs of ??$IconCache_LookupResult@PEBGAEAHAEAIAEAHAEAY08$$CBG@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI1AEAY08$$CBG@Z @ 0x180232A8C
 * Callers:
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18007416C (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@443@Z @ 0x180001008 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180076250 (-Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall IconCacheTelemetry::IconCache_LookupResult<unsigned short const *,int &,unsigned int &,int &,unsigned short const (&)[9]>(
        const WCHAR **a1,
        int *a2,
        unsigned int *a3,
        unsigned int *a4,
        int a5)
{
  const struct _tlgProvider_t *v9; // rax
  int v10; // edx
  __int64 v11; // r9
  __int64 v12; // r8
  int v14; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+54h] [rbp-24h] BYREF
  const WCHAR *v16; // [rsp+58h] [rbp-20h] BYREF
  const WCHAR *v17; // [rsp+60h] [rbp-18h] BYREF

  v9 = IconCacheLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v10 = *a2;
    v11 = *a4;
    v12 = *a3;
    v16 = L"FrontEnd";
    v17 = *a1;
    v15 = v10;
    a5 = v11;
    v14 = v12;
    LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
                    (__int64)v9,
                    byte_1806BB7D8,
                    v12,
                    v11,
                    &v17,
                    (__int64)&v15,
                    (__int64)&v14,
                    (__int64)&a5,
                    &v16);
  }
  return (int)v9;
}
