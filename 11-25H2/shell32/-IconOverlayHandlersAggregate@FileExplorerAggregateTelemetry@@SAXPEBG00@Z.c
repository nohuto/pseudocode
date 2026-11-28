/*
 * XREFs of ?IconOverlayHandlersAggregate@FileExplorerAggregateTelemetry@@SAXPEBG00@Z @ 0x18011BA70
 * Callers:
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x18011B25C (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@33@Z @ 0x18011BCEC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 */

void __fastcall FileExplorerAggregateTelemetry::IconOverlayHandlersAggregate(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  LPWSTR v7; // [rsp+40h] [rbp-28h] BYREF
  const unsigned __int16 *v8; // [rsp+48h] [rbp-20h] BYREF
  __int64 v9[3]; // [rsp+50h] [rbp-18h] BYREF
  LPWSTR FileNameW; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)dword_18075B358 > 5
    && (qword_18075B368 & 0x400000000000LL) != 0
    && (qword_18075B370 & 0x400000000000LL) == qword_18075B370 )
  {
    FileNameW = PathFindFileNameW(a3);
    v8 = a1;
    v7 = PathFindFileNameW(a2);
    v9[0] = 1LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v5,
      &unk_1806D553F,
      v6,
      v9,
      &v8,
      &v7,
      &FileNameW);
  }
}
