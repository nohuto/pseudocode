/*
 * XREFs of ??$PropertySheetThirdPartyTab@AEAY0CH@GPEBGPEBGAEAPEBGAEBIAEAY0BA@$$CBG@PropertySheetTelemetry@@SAXAEAY0CH@G$$QEAPEBG1AEAPEBGAEBIAEAY0BA@$$CBG@Z @ 0x180314800
 * Callers:
 *     ?s_EmitThirdPartyTabBatchThreadProc@@YAKPEAX@Z @ 0x180316320 (-s_EmitThirdPartyTabBatchThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@333AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180006770 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U1@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgW.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 */

char __fastcall PropertySheetTelemetry::PropertySheetThirdPartyTab<unsigned short (&)[39],unsigned short const *,unsigned short const *,unsigned short const * &,unsigned int const &,unsigned short const (&)[16]>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        int *a5,
        __int64 a6)
{
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // r10d
  int v14; // ecx
  __int64 v16; // [rsp+68h] [rbp+7h] BYREF
  __int64 v17; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+78h] [rbp+17h] BYREF
  __int64 v19; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+88h] [rbp+27h] BYREF
  __int64 v21; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v22; // [rsp+98h] [rbp+37h] BYREF

  v10 = FileExplorerLogging::Provider(a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn((__int64)v10, 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v18 = a6;
      v17 = 50331648LL;
      v22 = a1;
      v14 = *a5;
      v19 = *a4;
      v20 = *a3;
      v21 = *a2;
      LODWORD(v16) = v14;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                      v13,
                      (int)&dword_1806D7BFE,
                      v11,
                      v12,
                      (const WCHAR **)&v22,
                      (const WCHAR **)&v21,
                      (const WCHAR **)&v20,
                      (const WCHAR **)&v19,
                      (__int64)&v16,
                      (const WCHAR **)&v18,
                      (__int64)&v17);
    }
  }
  return (char)v10;
}
