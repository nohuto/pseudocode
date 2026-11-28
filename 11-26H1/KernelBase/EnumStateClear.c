/*
 * XREFs of EnumStateClear @ 0x18005D534
 * Callers:
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegNotifyChangeKeyValue @ 0x18005AEB0 (RegNotifyChangeKeyValue.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     BaseRegCloseKeyInternal @ 0x18005D100 (BaseRegCloseKeyInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18005D2C0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     EnumTableGetNextEnum @ 0x18005F690 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x1800601F0 (BaseRegEnumKeyOld.c)
 *     KeyStateListDestroy @ 0x180062628 (KeyStateListDestroy.c)
 *     EnumStateDestroy @ 0x1800FAC40 (EnumStateDestroy.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x18005F638 (EnumSubtreeStateClear.c)
 */

void *__fastcall EnumStateClear(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[6];
  if ( v2 && (void *)a1[4] != v2 || (v2 = (void *)a1[5]) != 0LL && (void *)a1[4] != v2 )
    NtClose(v2);
  EnumSubtreeStateClear(a1 + 8);
  EnumSubtreeStateClear(a1 + 47);
  return memset_0(a1, 0, 0x2B0uLL);
}
