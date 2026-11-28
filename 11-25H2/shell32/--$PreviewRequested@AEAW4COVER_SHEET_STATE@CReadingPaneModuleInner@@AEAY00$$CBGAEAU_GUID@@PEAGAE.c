/*
 * XREFs of ??$PreviewRequested@AEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@PEAGAEA_N@PreviewPaneTelemetry@@SAXAEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@$$QEAPEAGAEA_N@Z @ 0x1802176A8
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800E5240 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByRef@$0BA@@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByRef@$0BA@@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002958 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U-$_tlgWrapperByRef@$0BA@@@U2@U-$_tlgWrapperB.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 */

char __fastcall PreviewPaneTelemetry::PreviewRequested<enum CReadingPaneModuleInner::COVER_SHEET_STATE &,unsigned short const (&)[1],_GUID &,unsigned short *,bool &>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        char *a5)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r10d
  char v12; // dl
  __int64 v14; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h] BYREF
  __int64 v19; // [rsp+98h] [rbp+18h] BYREF

  v19 = a2;
  v8 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)v8, 0x400000000000LL);
    if ( (_BYTE)v8 )
    {
      v16 = *a4;
      v18 = (__int64)&pszStart;
      v12 = *a5;
      LODWORD(v14) = *a1;
      LOBYTE(v19) = v12;
      v15 = 0x2000000LL;
      v17 = a3;
      LOBYTE(v8) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                     v11,
                     (int)&dword_1806D88EC,
                     v9,
                     v10,
                     (__int64)&v14,
                     (const WCHAR **)&v18,
                     &v17,
                     (const WCHAR **)&v16,
                     (__int64)&v19,
                     (__int64)&v15);
    }
  }
  return (char)v8;
}
