/*
 * XREFs of ?GetSModeLockdownMode@SystemStateManager@Diagnostics@Microsoft@@CA?AW4WLDP_WINDOWS_LOCKDOWN_MODE@@XZ @ 0x1802012D0
 * Callers:
 *     ??0SystemStateManager@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801FF2BC (--0SystemStateManager@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIProxySource@Diagnostics@Micros.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_114_::_lambda_9_::operator() @ 0x1801FFE48 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_114_--_lambda_9_--opera.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?LoadWldp@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x180201534 (-LoadWldp@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 Microsoft::Diagnostics::SystemStateManager::GetSModeLockdownMode(void)
{
  __int64 v1; // r8
  __int64 v2; // r9
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::Diagnostics::OptionalApiHelper::LoadWldp((Microsoft::Diagnostics::OptionalApiHelper *)&byte_180474D00);
  if ( qword_180474E18 )
  {
    v3 = 0;
    if ( (int)qword_180474E18(&v3) < 0 )
    {
      if ( (unsigned int)dword_180466348 > 2 && tlgKeywordOn((__int64)&dword_180466348, 1024LL) )
      {
        v4 = v2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&dword_180466348,
          byte_1803FAC05,
          v1,
          v2,
          (__int64)&v4);
      }
      return 3LL;
    }
    else
    {
      return v3;
    }
  }
  else
  {
    if ( (unsigned int)dword_180466348 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_180466348, 1024LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_180466348,
          byte_1803FAC42);
    }
    return 0LL;
  }
}
