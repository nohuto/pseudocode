/*
 * XREFs of ?_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ
 * Callers:
 *     ?Initialize@CTypeAheadFramework@@UEAAJPEBG0I@Z
 *     ?SetAppSearchContext@CTypeAheadFramework@@UEAAJPEBG@Z
 *     ?SetTypeAheadFlags@CTypeAheadFramework@@UEAAJW4SEARCH_TYPEAHEAD_FLAGS@@@Z
 * Callees:
 *     ?_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CMockHistoryProvider_CreateInstance
 *     CMockLocalProvider_CreateInstance
 */

__int64 __fastcall CTypeAheadFramework::_InstantiateProviders(LPVOID *this)
{
  __int64 v2; // rdx
  _QWORD *v3; // rsi
  int v4; // edi
  LPVOID v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  int Instance; // eax

  CTypeAheadFramework::_CleanUpRunningQueries((CTypeAheadFramework *)this);
  v3 = this + 13;
  v4 = 0;
  v5 = this[13];
  if ( v5 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = (__int64)this[14];
  if ( v6 )
  {
    this[14] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( (*((_BYTE *)this + 60) & 1) == 0
    || (!*((_BYTE *)this + 56)
      ? (v7 = CoCreateInstance(
                &CLSID_TypeAheadSearchHistoryProvider,
                0LL,
                1u,
                &GUID_9a739bcb_8b06_4a94_9547_9afb9515554e,
                this + 13))
      : (v7 = CMockHistoryProvider_CreateInstance(v6, v2, this + 13)),
        (v4 = v7, v7 >= 0)
     && (v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, LPVOID, LPVOID))(*(_QWORD *)*v3 + 40LL))(
                *v3,
                this[18],
                this[15],
                this[21]),
         v4 >= 0)) )
  {
    if ( (*((_BYTE *)this + 60) & 2) != 0 )
    {
      if ( *((_BYTE *)this + 56) )
      {
        Instance = CMockLocalProvider_CreateInstance(v6, v2, this + 14);
      }
      else
      {
        Instance = CoCreateInstance(
                     &CLSID_TypeAheadLocalMetadataProvider,
                     0LL,
                     1u,
                     &GUID_b2e4eb94_e61f_478b_9fa4_d415cae5a5fd,
                     this + 14);
      }
      v4 = Instance;
      if ( Instance >= 0 )
      {
        return (unsigned int)(*(__int64 (__fastcall **)(LPVOID, LPVOID, char *))(*(_QWORD *)this[14] + 40LL))(
                               this[14],
                               this[18],
                               (char *)this + 200);
      }
    }
  }
  return (unsigned int)v4;
}
