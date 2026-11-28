/*
 * XREFs of ?StaticPowerModeCallback@EffectivePowerModeMetadata@Diagnostics@Microsoft@@SAXW4EFFECTIVE_POWER_MODE@@PEAX@Z @ 0x1802AA110
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void __fastcall Microsoft::Diagnostics::EffectivePowerModeMetadata::StaticPowerModeCallback(int a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = a1;
    if ( (unsigned int)dword_1804793B8 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 1026LL) )
      {
        v7 = v3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
          v4,
          byte_180412805,
          v5,
          v6,
          (__int64)&v7);
      }
    }
    *(_DWORD *)(a2 + 16) = v3;
  }
}
