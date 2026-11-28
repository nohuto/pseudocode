/*
 * XREFs of RemoveUnitFromList @ 0x18003E084
 * Callers:
 *     RegSetKeySecurity @ 0x18003C1F0 (RegSetKeySecurity.c)
 *     RegOpenKeyExInternalA @ 0x18003D550 (RegOpenKeyExInternalA.c)
 *     DisablePredefinedHandleTableInternal @ 0x18003DF60 (DisablePredefinedHandleTableInternal.c)
 *     DisablePredefinedHandleTableForIndex @ 0x18003E004 (DisablePredefinedHandleTableForIndex.c)
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegNotifyChangeKeyValue @ 0x18005AEB0 (RegNotifyChangeKeyValue.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     CleanupPredefinedHandles @ 0x18014353C (CleanupPredefinedHandles.c)
 *     RemapPredefinedHandleInternal @ 0x180143660 (RemapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveUnitFromList(__int64 a1, __int64 a2)
{
  __int64 i; // rdx

  if ( a1 == a2 )
    return *(_QWORD *)(a1 + 24);
  for ( i = a1; *(_QWORD *)(i + 24) != a2; i = *(_QWORD *)(i + 24) )
    ;
  *(_QWORD *)(i + 24) = *(_QWORD *)(a2 + 24);
  return a1;
}
