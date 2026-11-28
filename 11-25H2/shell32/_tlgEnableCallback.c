/*
 * XREFs of _tlgEnableCallback @ 0x18003DAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x18003DB70 (-TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIP.c)
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x18003DF90 (-TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall tlgEnableCallback(
        LPCGUID a1,
        unsigned int a2,
        unsigned __int8 a3,
        unsigned __int64 a4,
        ULONGLONG a5,
        PEVENT_FILTER_DESCRIPTOR a6,
        _QWORD *a7)
{
  int v8; // ecx
  void (__fastcall *v9)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r10
  void *v10; // [rsp+30h] [rbp-18h]

  if ( a7 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        if ( a3 )
          v8 = a3 + 1;
        else
          v8 = 256;
        *(_DWORD *)a7 = v8;
        a7[2] = a4;
        a7[3] = a5;
      }
    }
    else
    {
      *(_DWORD *)a7 = 0;
    }
    v9 = (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))a7[5];
    if ( v9 )
    {
      v10 = (void *)a7[6];
      if ( v9 == TlgAggregateInternalRegisteredProviderEtwCallback )
      {
        TlgAggregateInternalRegisteredProviderEtwCallback(a1, a2, a3, a4, a5, a6, v10);
      }
      else if ( v9 == TlgAggregateInternalProviderCallback )
      {
        TlgAggregateInternalProviderCallback(a1, a2, a3, a4, a5, a6, v10);
      }
      else
      {
        ((void (__fastcall *)(LPCGUID))v9)(a1);
      }
    }
  }
}
