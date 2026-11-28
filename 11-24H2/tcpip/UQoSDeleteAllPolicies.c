/*
 * XREFs of UQoSDeleteAllPolicies @ 0x140170820
 * Callers:
 *     UQoSCleanupClient @ 0x140170580 (UQoSCleanupClient.c)
 * Callees:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x14016D3D0 (EQoSDeleteActiveStoreNetPolicy.c)
 *     WPP_SF_Z @ 0x14016FEEC (WPP_SF_Z.c)
 */

PDEVICE_OBJECT *__fastcall UQoSDeleteAllPolicies(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax

  EQoSDeleteActiveStoreNetPolicy(*(const void **)(a1 + 56), 2, a1);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_Z(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x30u,
                               (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids,
                               (const wchar_t *)(*(_QWORD *)(a1 + 56) + 40LL));
  }
  return result;
}
