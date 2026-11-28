/*
 * XREFs of ?ItemsFromViewAreOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXI@Z @ 0x1805B7424
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18003BE30 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 * Callees:
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18009142C (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DB350 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A_ea_1800DB350.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemsFromViewAreOffscreen(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this,
        int a2)
{
  const struct _tlgProvider_t *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+38h] [rbp-10h] BYREF

  v4 = DesktopIconLayoutLogging::Provider((__int64)this);
  if ( *(_DWORD *)v4 > 5u )
  {
    if ( tlgKeywordOn((__int64)v4, 0x400000000000LL) )
    {
      v6 = *((_QWORD *)this + 34);
      v7 = a2;
      v8 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v5,
        byte_1806E181E,
        (const GUID *)(v6 + 8),
        0LL,
        (__int64)&v8,
        (__int64)&v7);
    }
  }
}
