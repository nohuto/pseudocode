/*
 * XREFs of UQoSDeletePolicy @ 0x140170890
 * Callers:
 *     <none>
 * Callees:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x14016D3D0 (EQoSDeleteActiveStoreNetPolicy.c)
 *     WPP_SF_dZq @ 0x140172580 (WPP_SF_dZq.c)
 */

__int64 __fastcall UQoSDeletePolicy(__int64 a1, __int64 a2)
{
  char v2; // di
  unsigned int active; // ebx
  int v5; // r8d

  v2 = a2;
  active = EQoSDeleteActiveStoreNetPolicy(*(const void **)(a1 + 56), 0, a2);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_DWORD *)(a1 + 56) + 40,
      v5,
      active,
      *(_QWORD *)(a1 + 56) + 40LL,
      v2);
  }
  return active;
}
