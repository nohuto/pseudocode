/*
 * XREFs of RaidAdapterInitializeWmi
 * Callers:
 *     RaidAdapterStartDevice
 * Callees:
 *     RaidDeleteDeferredQueue
 *     RaidInitializeDeferredQueue
 */

__int64 __fastcall RaidAdapterInitializeWmi(__int64 a1)
{
  _BYTE *v1; // rbx
  int v2; // ebp
  char v3; // al
  _BYTE *v5; // rdi
  __int64 v6; // r8

  v1 = (_BYTE *)(a1 + 104);
  v2 = 0;
  v3 = *(_BYTE *)(a1 + 104);
  v5 = (_BYTE *)(a1 + 104);
  if ( (v3 & 2) == 0 && *(_BYTE *)(a1 + 531) )
  {
    v2 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 8), (v3 & 4 | 2u) >> 1);
    if ( v2 >= 0 )
    {
      *v1 |= 4u;
      v2 = RaidInitializeDeferredQueue(a1 + 1392, *(void **)(a1 + 8), v6, 0xB0u, (__int64)RaidAdapterWmiDeferredRoutine);
      if ( v2 >= 0 )
      {
        goto LABEL_5;
      }
      v5 = (_BYTE *)(a1 + 104);
    }
    if ( (*v1 & 4) != 0 )
    {
      IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 8), 2u);
      *v1 &= ~4u;
    }
    RaidDeleteDeferredQueue((_SLIST_HEADER *)(a1 + 1392));
  }
LABEL_5:
  *v5 |= 2u;
  return (unsigned int)v2;
}
