/*
 * XREFs of __tailMerge_shcore_dll @ 0x18011AC69
 * Callers:
 *     __imp_load_IsAppCompatModeEnabled @ 0x18011ACE8 (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_PhysicalRectFromScaledRect @ 0x18011ACFA (__imp_load_PhysicalRectFromScaledRect.c)
 *     __imp_load_SHWindowsPolicy @ 0x18011AD0C (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_SHWindowsPolicyGetValue @ 0x18011AD1E (__imp_load_SHWindowsPolicyGetValue.c)
 *     __imp_load_SHAnsiToUnicodeCPAlloc @ 0x18011AD30 (__imp_load_SHAnsiToUnicodeCPAlloc.c)
 *     __imp_load_SHUnicodeToAnsiCPAlloc @ 0x18011AD42 (__imp_load_SHUnicodeToAnsiCPAlloc.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x18011AD54 (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_GetLegacyModernScaleFactor @ 0x18011AD66 (__imp_load_GetLegacyModernScaleFactor.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x18011AD78 (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_ualstrcmpW @ 0x18011AD8A (__imp_load_ualstrcmpW.c)
 *     __imp_load_IUnknown_GetClassID @ 0x18011AD9C (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_GUIDFromStringW @ 0x18011ADAE (__imp_load_GUIDFromStringW.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x18011ADC0 (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_ScaleRelativePixelsForDevice @ 0x18011ADD2 (__imp_load_ScaleRelativePixelsForDevice.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x18011ADE4 (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_GetScaleFactorForMonitor_Uncached @ 0x18011ADF6 (__imp_load_GetScaleFactorForMonitor_Uncached.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3510 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_shcore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_shcore_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
