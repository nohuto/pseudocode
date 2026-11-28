/*
 * XREFs of __tailMerge_propsys_dll @ 0x18005FAFF
 * Callers:
 *     __imp_load_PropVariantToString @ 0x18005FB7E (__imp_load_PropVariantToString.c)
 *     __imp_load_PropVariantToStringAlloc @ 0x18005FB90 (__imp_load_PropVariantToStringAlloc.c)
 *     __imp_load_PropVariantToGUID @ 0x18005FBA2 (__imp_load_PropVariantToGUID.c)
 *     __imp_load_PSCreateMemoryPropertyStore @ 0x18005FBB4 (__imp_load_PSCreateMemoryPropertyStore.c)
 *     __imp_load_PropVariantToBooleanWithDefault @ 0x18005FBC6 (__imp_load_PropVariantToBooleanWithDefault.c)
 *     __imp_load_PSPropertyBag_WriteStr @ 0x18005FBD8 (__imp_load_PSPropertyBag_WriteStr.c)
 *     __imp_load_PropVariantChangeType @ 0x18005FBEA (__imp_load_PropVariantChangeType.c)
 *     __imp_load_VariantToBuffer @ 0x18005FBFC (__imp_load_VariantToBuffer.c)
 *     __imp_load_PropVariantToUInt32 @ 0x18005FC0E (__imp_load_PropVariantToUInt32.c)
 *     __imp_load_PSPropertyBag_WriteDWORD @ 0x18005FC20 (__imp_load_PSPropertyBag_WriteDWORD.c)
 *     __imp_load_PropVariantToStringWithDefault @ 0x18005FC32 (__imp_load_PropVariantToStringWithDefault.c)
 *     __imp_load_PropVariantToInt32 @ 0x18005FC44 (__imp_load_PropVariantToInt32.c)
 *     __imp_load_PropVariantCompareEx @ 0x18005FC56 (__imp_load_PropVariantCompareEx.c)
 *     __imp_load_InitPropVariantFromPropVariantVectorElem @ 0x18005FC68 (__imp_load_InitPropVariantFromPropVariantVectorElem.c)
 *     __imp_load_InitPropVariantFromStringAsVector @ 0x18005FC7A (__imp_load_InitPropVariantFromStringAsVector.c)
 *     __imp_load_PropVariantGetElementCount @ 0x18005FC8C (__imp_load_PropVariantGetElementCount.c)
 *     __imp_load_PSGetPropertyDescription @ 0x18005FC9E (__imp_load_PSGetPropertyDescription.c)
 *     __imp_load_PSCreatePropertyChangeArray @ 0x18005FCB0 (__imp_load_PSCreatePropertyChangeArray.c)
 *     __imp_load_PSGetCanonicalValue @ 0x18005FCC2 (__imp_load_PSGetCanonicalValue.c)
 *     __imp_load_PSFormatForDisplay @ 0x18005FCD4 (__imp_load_PSFormatForDisplay.c)
 *     __imp_load_PSCreateSimplePropertyChange @ 0x18005FCE6 (__imp_load_PSCreateSimplePropertyChange.c)
 *     __imp_load_PSGetPropertyKeyFromName @ 0x18005FCF8 (__imp_load_PSGetPropertyKeyFromName.c)
 *     __imp_load_PropVariantConcatenateAsVector @ 0x18005FD0A (__imp_load_PropVariantConcatenateAsVector.c)
 *     __imp_load_PropVariantToStringVectorAlloc @ 0x18005FD1C (__imp_load_PropVariantToStringVectorAlloc.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802BAA10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_propsys_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_propsys_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
