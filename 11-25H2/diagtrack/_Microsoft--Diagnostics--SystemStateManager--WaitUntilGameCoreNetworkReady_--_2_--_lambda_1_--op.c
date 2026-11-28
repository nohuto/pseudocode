/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::WaitUntilGameCoreNetworkReady_::_2_::_lambda_1_::operator() @ 0x1801FF018
 * Callers:
 *     ?WaitUntilGameCoreNetworkReady@SystemStateManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x18020100C (-WaitUntilGameCoreNetworkReady@SystemStateManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

char __fastcall Microsoft::Diagnostics::SystemStateManager::WaitUntilGameCoreNetworkReady_::_2_::_lambda_1_::operator()(
        int **a1)
{
  int *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1;
  if ( **a1 < 0 && (unsigned int)dword_1804643B0 > 2 )
  {
    LOBYTE(v1) = tlgKeywordOn((__int64)&dword_1804643B0, 1024LL);
    if ( (_BYTE)v1 )
    {
      v6 = v4;
      LOBYTE(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
                     v2,
                     byte_1803F8AE3,
                     v3,
                     v4,
                     (__int64)&v6);
    }
  }
  return (char)v1;
}
