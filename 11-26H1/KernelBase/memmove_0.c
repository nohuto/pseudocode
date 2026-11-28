/*
 * XREFs of memmove_0 @ 0x1801981E5
 * Callers:
 *     SHRegGetUSValueW @ 0x1800471C0 (SHRegGetUSValueW.c)
 *     SHRegQueryUSValueW @ 0x1800477D0 (SHRegQueryUSValueW.c)
 *     SHRegGetUSValueA @ 0x180047F40 (SHRegGetUSValueA.c)
 *     SHRegQueryUSValueA @ 0x180048100 (SHRegQueryUSValueA.c)
 *     GetVolumePathNameInternalW @ 0x18004DF90 (GetVolumePathNameInternalW.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180056018 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x1800560E4 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ConstructKernelKeyPath @ 0x18005CE10 (ConstructKernelKeyPath.c)
 *     BaseRegQueryValueInternal @ 0x18005E790 (BaseRegQueryValueInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800601F0 (BaseRegEnumKeyOld.c)
 *     BaseRegEnumValueOld @ 0x180069DA0 (BaseRegEnumValueOld.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x18006E2E0 (BaseRegQueryInfoKeyOldInternal.c)
 *     GetLongPathNameW @ 0x18007D9C0 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x18007ED10 (GetShortPathNameW.c)
 *     GetLocaleInfoA @ 0x180084C60 (GetLocaleInfoA.c)
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     StrTrimW @ 0x1800C08D0 (StrTrimW.c)
 *     GetFinalPathNameByHandleW @ 0x1800C3740 (GetFinalPathNameByHandleW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x1800C40A4 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GlobalReAlloc @ 0x1800CB620 (GlobalReAlloc.c)
 *     PathUnquoteSpacesW @ 0x1800DEC10 (PathUnquoteSpacesW.c)
 *     GetThreadDescription @ 0x1800E5610 (GetThreadDescription.c)
 *     ?EnsureCapacity@?$Array@VTransientContext@PackageDependency@ARI@@V?$ContainerOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@GV?$ContainerOperations@GVTransientContext@PackageDependency@ARI@@@5@V?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@5@@Common@@QEAAJ_K@Z @ 0x1800E5E4C (-EnsureCapacity@-$Array@VTransientContext@PackageDependency@ARI@@V-$ContainerOperations@VTransie.c)
 *     CopyRectangle @ 0x1800E7670 (CopyRectangle.c)
 *     CreateHardLinkW @ 0x1800F76D0 (CreateHardLinkW.c)
 *     GetTempFileNameW @ 0x1800FB410 (GetTempFileNameW.c)
 *     RemoveCtrlHandler @ 0x1800FEA0C (RemoveCtrlHandler.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1801040DC (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     StrTrimA @ 0x180113F50 (StrTrimA.c)
 *     PathQuoteSpacesW @ 0x180118850 (PathQuoteSpacesW.c)
 *     ??$_Copy_backward_memmove@PEAUAggregateReport@tip2@@PEAU12@@std@@YAPEAUAggregateReport@tip2@@PEAU12@00@Z @ 0x18011FFAC (--$_Copy_backward_memmove@PEAUAggregateReport@tip2@@PEAU12@@std@@YAPEAUAggregateReport@tip2@@PEA.c)
 *     ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z @ 0x180122CA8 (--$_Insert_counted_range@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXV-$_Vector_const_iterator.c)
 *     ??$_Insert@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KQEBD0@Z @ 0x180129BA0 (--$_Insert@D@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAAEAV01@_KQEBD0@Z.c)
 *     ?GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z @ 0x18012B0B8 (-GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z.c)
 *     GetLongPathNameA @ 0x180141AE0 (GetLongPathNameA.c)
 *     PathQuoteSpacesA @ 0x1801426C0 (PathQuoteSpacesA.c)
 *     PathUnquoteSpacesA @ 0x180142760 (PathUnquoteSpacesA.c)
 *     DeletePackageDependency @ 0x180154920 (DeletePackageDependency.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x180155BDC (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 *     ?EnsureCapacity@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K@Z @ 0x180155C64 (-EnsureCapacity@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@.c)
 *     ?Prettify@internal@rapidjson@@YAPEADPEADHHH@Z @ 0x180177504 (-Prettify@internal@rapidjson@@YAPEADPEADHHH@Z.c)
 *     BaseFindFirstDevice @ 0x180190498 (BaseFindFirstDevice.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
