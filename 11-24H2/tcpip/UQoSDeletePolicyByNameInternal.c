/*
 * XREFs of UQoSDeletePolicyByNameInternal @ 0x14017092C
 * Callers:
 *     EQoSDispatchIoctl @ 0x14016C5F4 (EQoSDispatchIoctl.c)
 *     UQoSDeletePolicyByName @ 0x140170910 (UQoSDeletePolicyByName.c)
 * Callees:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x14016D3D0 (EQoSDeleteActiveStoreNetPolicy.c)
 *     WPP_SF_dZZ @ 0x1401721E4 (WPP_SF_dZZ.c)
 */

__int64 __fastcall UQoSDeletePolicyByNameInternal(const void *a1, __int64 a2)
{
  unsigned int active; // ebx
  int v5; // r8d

  active = EQoSDeleteActiveStoreNetPolicy(a1, 1, a2);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZZ(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)a1 + 40, v5, active, (__int64)a1 + 40, a2);
  }
  return active;
}
