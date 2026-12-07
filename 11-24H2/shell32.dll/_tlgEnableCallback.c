/*
 * XREFs of _tlgEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     ?TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall tlgEnableCallback(
        LPCGUID SourceId,
        __int64 IsEnabled,
        __int64 Level,
        __int64 MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        _QWORD *CallbackContext)
{
  int v8; // ecx
  void (__fastcall *v9)(LPCGUID, __int64, __int64, __int64, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, _QWORD *); // r10
  _QWORD *v10; // [rsp+30h] [rbp-18h]

  if ( CallbackContext )
  {
    if ( (_DWORD)IsEnabled )
    {
      if ( (_DWORD)IsEnabled == 1 )
      {
        if ( (_BYTE)Level )
        {
          v8 = (unsigned __int8)Level + 1;
        }
        else
        {
          v8 = 256;
        }
        *(_DWORD *)CallbackContext = v8;
        CallbackContext[2] = MatchAnyKeyword;
        CallbackContext[3] = MatchAllKeyword;
      }
    }
    else
    {
      *(_DWORD *)CallbackContext = 0;
    }
    v9 = (void (__fastcall *)(LPCGUID, __int64, __int64, __int64, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, _QWORD *))CallbackContext[5];
    if ( v9 )
    {
      v10 = (_QWORD *)CallbackContext[6];
      if ( (char *)v9 == (char *)TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        TlgAggregateInternalRegisteredProviderEtwCallback(
          SourceId,
          IsEnabled,
          Level,
          MatchAnyKeyword,
          MatchAllKeyword,
          FilterData,
          v10);
      }
      else if ( (char *)v9 == (char *)TlgAggregateInternalProviderCallback )
      {
        TlgAggregateInternalProviderCallback(SourceId, IsEnabled, Level, MatchAnyKeyword);
      }
      else
      {
        v9(SourceId, IsEnabled, Level, MatchAnyKeyword, MatchAllKeyword, FilterData, v10);
      }
    }
  }
}
