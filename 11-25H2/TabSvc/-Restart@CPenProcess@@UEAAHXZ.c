/*
 * XREFs of ?Restart@CPenProcess@@UEAAHXZ @ 0x180033EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001100 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x18000EFD0 (_tlgKeywordOn.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800109B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x1800169C4 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 */

__int64 __fastcall CPenProcess::Restart(void **this)
{
  __int64 v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      (__int64)&unk_1800448BD);
  SH<void *,SH_HANDLE>::Reset(this + 138);
  SafeReleaseAndCloseMutex(this + 141);
  v3 = this[143];
  *((_DWORD *)this + 275) = 0;
  if ( v3 )
    ResetEvent(v3);
  v4 = this[144];
  if ( v4 )
    ResetEvent(v4);
  return (*((__int64 (__fastcall **)(void **))*this + 1))(this);
}
