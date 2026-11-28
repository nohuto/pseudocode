/*
 * XREFs of __tailMerge_propsys_dll @ 0x180114A5A
 * Callers:
 *     __imp_load_PropVariantToWinRTPropertyValue @ 0x180114AD9 (__imp_load_PropVariantToWinRTPropertyValue.c)
 *     __imp_load_PropVariantToFileTime @ 0x180114AEB (__imp_load_PropVariantToFileTime.c)
 *     __imp_load_PropVariantToUInt32 @ 0x180114AFD (__imp_load_PropVariantToUInt32.c)
 *     __imp_load_PropVariantCompareEx @ 0x180114B0F (__imp_load_PropVariantCompareEx.c)
 *     __imp_load_PSCreateMemoryPropertyStore @ 0x180114B21 (__imp_load_PSCreateMemoryPropertyStore.c)
 *     __imp_load_PropVariantChangeType @ 0x180114B33 (__imp_load_PropVariantChangeType.c)
 *     __imp_load_PropVariantToStringAlloc @ 0x180114B45 (__imp_load_PropVariantToStringAlloc.c)
 *     __imp_load_PropVariantToBoolean @ 0x180114B57 (__imp_load_PropVariantToBoolean.c)
 *     __imp_load_PropVariantToInt32 @ 0x180114B69 (__imp_load_PropVariantToInt32.c)
 *     __imp_load_InitVariantFromDoubleArray @ 0x180114B7B (__imp_load_InitVariantFromDoubleArray.c)
 *     __imp_load_PSCreateMultiplexPropertyStore @ 0x180114B8D (__imp_load_PSCreateMultiplexPropertyStore.c)
 *     __imp_load_PropVariantToString @ 0x180114B9F (__imp_load_PropVariantToString.c)
 *     __imp_load_PSGetPropertyFromPropertyStorage @ 0x180114BB1 (__imp_load_PSGetPropertyFromPropertyStorage.c)
 *     __imp_load_PropVariantToVariant @ 0x180114BC3 (__imp_load_PropVariantToVariant.c)
 *     __imp_load_PSCreateSimplePropertyChange @ 0x180114BD5 (__imp_load_PSCreateSimplePropertyChange.c)
 *     __imp_load_InitPropVariantFromPropVariantVectorElem @ 0x180114BE7 (__imp_load_InitPropVariantFromPropVariantVectorElem.c)
 *     __imp_load_PropVariantGetElementCount @ 0x180114BF9 (__imp_load_PropVariantGetElementCount.c)
 *     __imp_load_PSGetPropertyDescription @ 0x180114C0B (__imp_load_PSGetPropertyDescription.c)
 *     __imp_load_PSCreatePropertyChangeArray @ 0x180114C1D (__imp_load_PSCreatePropertyChangeArray.c)
 *     __imp_load_PSGetCanonicalValue @ 0x180114C2F (__imp_load_PSGetCanonicalValue.c)
 *     __imp_load_PropVariantToStringWithDefault @ 0x180114C41 (__imp_load_PropVariantToStringWithDefault.c)
 *     __imp_load_PSFormatForDisplay @ 0x180114C53 (__imp_load_PSFormatForDisplay.c)
 *     __imp_load_PSGetPropertyKeyFromName @ 0x180114C65 (__imp_load_PSGetPropertyKeyFromName.c)
 *     __imp_load_PropVariantConcatenateAsVector @ 0x180114C77 (__imp_load_PropVariantConcatenateAsVector.c)
 *     __imp_load_VariantToStringWithDefault @ 0x180114C89 (__imp_load_VariantToStringWithDefault.c)
 *     __imp_load_PropVariantToGUID @ 0x180114C9B (__imp_load_PropVariantToGUID.c)
 *     __imp_load_PSPropertyBag_WriteStream @ 0x180114CAD (__imp_load_PSPropertyBag_WriteStream.c)
 *     __imp_load_PSPropertyBag_WriteDWORD @ 0x180114CBF (__imp_load_PSPropertyBag_WriteDWORD.c)
 *     __imp_load_PSPropertyBag_WritePropertyKey @ 0x180114CD1 (__imp_load_PSPropertyBag_WritePropertyKey.c)
 *     __imp_load_PSPropertyBag_WriteBSTR @ 0x180114CE3 (__imp_load_PSPropertyBag_WriteBSTR.c)
 *     __imp_load_PSPropertyBag_ReadStream @ 0x180114CF5 (__imp_load_PSPropertyBag_ReadStream.c)
 *     __imp_load_PSPropertyBag_ReadPropertyKey @ 0x180114D07 (__imp_load_PSPropertyBag_ReadPropertyKey.c)
 *     __imp_load_PSPropertyBag_ReadInt @ 0x180114D19 (__imp_load_PSPropertyBag_ReadInt.c)
 *     __imp_load_PSPropertyBag_ReadBSTR @ 0x180114D2B (__imp_load_PSPropertyBag_ReadBSTR.c)
 *     __imp_load_VariantToBuffer @ 0x180114D3D (__imp_load_VariantToBuffer.c)
 *     __imp_load_PSGetPropertyDescriptionListFromString @ 0x180114D4F (__imp_load_PSGetPropertyDescriptionListFromString.c)
 *     __imp_load_PropVariantToStringVectorAlloc @ 0x180114D61 (__imp_load_PropVariantToStringVectorAlloc.c)
 *     __imp_load_VariantCompare @ 0x180114D73 (__imp_load_VariantCompare.c)
 *     __imp_load_PSPropertyBag_WriteStr @ 0x180114D85 (__imp_load_PSPropertyBag_WriteStr.c)
 *     __imp_load_InitPropVariantFromStringAsVector @ 0x180114D97 (__imp_load_InitPropVariantFromStringAsVector.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3520 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_propsys_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_propsys_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
