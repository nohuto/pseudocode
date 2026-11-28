/*
 * XREFs of ??$DesktopSpotlightUDKStatusMismatchCheck@W4DesktopSpotlightStatus@UserProfile@System@WindowsUdk@winrt@@AEA_NAEAY0BD@$$CBG@FileExplorerTelemetry@@SAX$$QEAW4DesktopSpotlightStatus@UserProfile@System@WindowsUdk@winrt@@AEA_NAEAY0BD@$$CBG@Z @ 0x180211424
 * Callers:
 *     IsDesktopSpotlightUDKEnabled @ 0x18020B1C4 (IsDesktopSpotlightUDKEnabled.c)
 *     IsDesktopSpotlightUDKEnabled_0 @ 0x1802112B4 (IsDesktopSpotlightUDKEnabled_0.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180004BBC (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 */

char __fastcall FileExplorerTelemetry::DesktopSpotlightUDKStatusMismatchCheck<enum winrt::WindowsUdk::System::UserProfile::DesktopSpotlightStatus,bool &,unsigned short const (&)[19]>(
        _DWORD *a1,
        char *a2,
        __int64 a3)
{
  const struct _tlgProvider_t *v5; // rax
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // r9
  bool v9; // zf
  char v10; // al
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h] BYREF
  __int64 v14; // [rsp+70h] [rbp+18h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v14 = a3;
  v5 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v5) = tlgKeywordOn((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v9 = *a1 == 0;
      v13 = (__int64)L"FromGlobalUDKCheck";
      v10 = *a2;
      LOBYTE(v15) = !v9;
      LOBYTE(v14) = v10;
      v12 = 0x1000000LL;
      LOBYTE(v5) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     v6,
                     (int)&unk_1806D7AB9,
                     v7,
                     v8,
                     (__int64)&v15,
                     (__int64)&v14,
                     (const WCHAR **)&v13,
                     (__int64)&v12);
    }
  }
  return (char)v5;
}
