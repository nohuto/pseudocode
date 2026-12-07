/*
 * XREFs of ?DecrementBidirectionalSaDeviceCount@CBtAudioResourceManagerBase@@IEAAXXZ
 * Callers:
 *     ?OnSaDeviceDestroyed@CBtAudioResourceManagerBase@@UEAAXW4AUDIO_DIRECTION@@PEBUSaDeviceParams@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?NotifyBidirectionalModeChanged@CBtAudioResourceManagerBase@@IEAAXXZ
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBtAudioResourceManagerBase::DecrementBidirectionalSaDeviceCount(RTL_SRWLOCK *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const wchar_t *Ptr; // [rsp+40h] [rbp+8h] BYREF
  const wchar_t *v9; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+18h]

  v2 = (struct _Mtx_internal_imp_t *)&this[66];
  v10 = this + 66;
  std::_Mutex_base::lock((std::_Mutex_base *)&this[66]);
  if ( LODWORD(this[76].Ptr)-- == 1 )
  {
    v4 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *v4 > 4u && tlgKeywordOn((__int64)v4, 0x4000LL) )
    {
      Ptr = (const wchar_t *)this[8].Ptr;
      v9 = (const wchar_t *)this[7].Ptr;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v5,
        byte_1801B6567,
        v6,
        v7,
        &v9,
        &Ptr);
    }
    CBtAudioResourceManagerBase::NotifyBidirectionalModeChanged(this);
  }
  _Mtx_unlock(v2);
}
