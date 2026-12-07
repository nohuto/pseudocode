/*
 * XREFs of ?Restart@CPenProcess@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall CPenProcess::Restart(void **this)
{
  __int64 v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_180042464);
  }
  SH<void *,SH_HANDLE>::Reset(this + 137);
  SafeReleaseAndCloseMutex(this + 140);
  v3 = this[142];
  *((_DWORD *)this + 273) = 0;
  if ( v3 )
  {
    ResetEvent(v3);
  }
  v4 = this[143];
  if ( v4 )
  {
    ResetEvent(v4);
  }
  return (*((__int64 (__fastcall **)(void **))*this + 1))(this);
}
