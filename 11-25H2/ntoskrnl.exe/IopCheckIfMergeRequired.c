/*
 * XREFs of IopCheckIfMergeRequired
 * Callers:
 *     PnpQueuePendingSurpriseRemoval
 * Callees:
 *     PiEnumerateProviderListEntry
 *     PiGetProviderList
 *     PipIsDeviceInDeviceObjectList
 */

char __fastcall IopCheckIfMergeRequired(_QWORD *a1, int **a2)
{
  __int64 v3; // rdi
  _DWORD *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r11
  unsigned __int64 v8; // rdx
  __int64 v9; // r11
  __int64 *ProviderList; // rbx
  __int64 v12; // r11
  __int64 *v13; // r11
  char v14; // [rsp+50h] [rbp+18h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v15 = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    v5 = (_DWORD *)*a1;
    if ( (unsigned int)v3 >= *(_DWORD *)*a1 || !v5 )
    {
      break;
    }
    _mm_lfence();
    v6 = 3 * v3;
    v3 = (unsigned int)(v3 + 1);
    if ( PipIsDeviceInDeviceObjectList(*a2, *(_QWORD *)&v5[2 * v6 + 4], 0LL) )
    {
      return 1;
    }
    v8 = *(_QWORD *)(v7 + 16);
    if ( !v8 )
    {
      v8 = *(_QWORD *)(v7 + 648) & 0xFFFFFFFFFFFFFFFEuLL;
    }
    if ( PipIsDeviceInDeviceObjectList(*a2, *(_QWORD *)(v8 + 32), 0LL) )
    {
      return 1;
    }
    ProviderList = PiGetProviderList(*(_QWORD *)(v9 + 32));
    v12 = *ProviderList;
    while ( (__int64 *)v12 != ProviderList )
    {
      PiEnumerateProviderListEntry(v12, (__int64)&v15, (__int64)&v14);
      v12 = *v13;
      if ( v15 && PipIsDeviceInDeviceObjectList(*a2, v15, 0LL) )
      {
        return 1;
      }
    }
  }
  return 0;
}
