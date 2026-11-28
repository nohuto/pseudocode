/*
 * XREFs of ?StopCallback@@YAXPEAXE@Z @ 0x1801CE7D0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?HandleStopEvent@@YAJXZ @ 0x1801CD95C (-HandleStopEvent@@YAJXZ.c)
 */

void __fastcall StopCallback(void *a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // [rsp+50h] [rbp+18h] BYREF

  HandleStopEvent();
  if ( (unsigned int)dword_180466348 > 3 )
  {
    if ( tlgKeywordOn((__int64)&dword_180466348, 16LL) )
    {
      v4 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v1,
        byte_1803F751D,
        v2,
        v3,
        (__int64)&v4);
    }
  }
}
