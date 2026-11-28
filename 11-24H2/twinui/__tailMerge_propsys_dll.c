/*
 * XREFs of __tailMerge_propsys_dll @ 0x180114D3A
 * Callers:
 *     __imp_load_PropVariantToWinRTPropertyValue @ 0x180114DB9 (__imp_load_PropVariantToWinRTPropertyValue.c)
 *     __imp_load_PropVariantToFileTime @ 0x180114DCB (__imp_load_PropVariantToFileTime.c)
 *     __imp_load_PropVariantToUInt32 @ 0x180114DDD (__imp_load_PropVariantToUInt32.c)
 *     __imp_load_PropVariantCompareEx @ 0x180114DEF (__imp_load_PropVariantCompareEx.c)
 *     __imp_load_PSCreateMemoryPropertyStore @ 0x180114E01 (__imp_load_PSCreateMemoryPropertyStore.c)
 *     __imp_load_PropVariantChangeType @ 0x180114E13 (__imp_load_PropVariantChangeType.c)
 *     __imp_load_PropVariantToStringAlloc @ 0x180114E25 (__imp_load_PropVariantToStringAlloc.c)
 *     __imp_load_PropVariantToBoolean @ 0x180114E37 (__imp_load_PropVariantToBoolean.c)
 *     __imp_load_PropVariantToInt32 @ 0x180114E49 (__imp_load_PropVariantToInt32.c)
 *     __imp_load_InitVariantFromDoubleArray @ 0x180114E5B (__imp_load_InitVariantFromDoubleArray.c)
 *     __imp_load_PSCreateMultiplexPropertyStore @ 0x180114E6D (__imp_load_PSCreateMultiplexPropertyStore.c)
 *     __imp_load_PropVariantToString @ 0x180114E7F (__imp_load_PropVariantToString.c)
 *     __imp_load_PSGetPropertyFromPropertyStorage @ 0x180114E91 (__imp_load_PSGetPropertyFromPropertyStorage.c)
 *     __imp_load_PropVariantToVariant @ 0x180114EA3 (__imp_load_PropVariantToVariant.c)
 *     __imp_load_PSCreateSimplePropertyChange @ 0x180114EB5 (__imp_load_PSCreateSimplePropertyChange.c)
 *     __imp_load_InitPropVariantFromPropVariantVectorElem @ 0x180114EC7 (__imp_load_InitPropVariantFromPropVariantVectorElem.c)
 *     __imp_load_PropVariantGetElementCount @ 0x180114ED9 (__imp_load_PropVariantGetElementCount.c)
 *     __imp_load_PSGetPropertyDescription @ 0x180114EEB (__imp_load_PSGetPropertyDescription.c)
 *     __imp_load_PSCreatePropertyChangeArray @ 0x180114EFD (__imp_load_PSCreatePropertyChangeArray.c)
 *     __imp_load_PSGetCanonicalValue @ 0x180114F0F (__imp_load_PSGetCanonicalValue.c)
 *     __imp_load_PropVariantToStringWithDefault @ 0x180114F21 (__imp_load_PropVariantToStringWithDefault.c)
 *     __imp_load_PSFormatForDisplay @ 0x180114F33 (__imp_load_PSFormatForDisplay.c)
 *     __imp_load_PSGetPropertyKeyFromName @ 0x180114F45 (__imp_load_PSGetPropertyKeyFromName.c)
 *     __imp_load_PropVariantConcatenateAsVector @ 0x180114F57 (__imp_load_PropVariantConcatenateAsVector.c)
 *     __imp_load_VariantToStringWithDefault @ 0x180114F69 (__imp_load_VariantToStringWithDefault.c)
 *     __imp_load_PropVariantToGUID @ 0x180114F7B (__imp_load_PropVariantToGUID.c)
 *     __imp_load_PSPropertyBag_WriteStream @ 0x180114F8D (__imp_load_PSPropertyBag_WriteStream.c)
 *     __imp_load_PSPropertyBag_WriteDWORD @ 0x180114F9F (__imp_load_PSPropertyBag_WriteDWORD.c)
 *     __imp_load_PSPropertyBag_WritePropertyKey @ 0x180114FB1 (__imp_load_PSPropertyBag_WritePropertyKey.c)
 *     __imp_load_PSPropertyBag_WriteBSTR @ 0x180114FC3 (__imp_load_PSPropertyBag_WriteBSTR.c)
 *     __imp_load_PSPropertyBag_ReadStream @ 0x180114FD5 (__imp_load_PSPropertyBag_ReadStream.c)
 *     __imp_load_PSPropertyBag_ReadPropertyKey @ 0x180114FE7 (__imp_load_PSPropertyBag_ReadPropertyKey.c)
 *     __imp_load_PSPropertyBag_ReadInt @ 0x180114FF9 (__imp_load_PSPropertyBag_ReadInt.c)
 *     __imp_load_PSPropertyBag_ReadBSTR @ 0x18011500B (__imp_load_PSPropertyBag_ReadBSTR.c)
 *     __imp_load_VariantToBuffer @ 0x18011501D (__imp_load_VariantToBuffer.c)
 *     __imp_load_PSGetPropertyDescriptionListFromString @ 0x18011502F (__imp_load_PSGetPropertyDescriptionListFromString.c)
 *     __imp_load_PropVariantToStringVectorAlloc @ 0x180115041 (__imp_load_PropVariantToStringVectorAlloc.c)
 *     __imp_load_VariantCompare @ 0x180115053 (__imp_load_VariantCompare.c)
 *     __imp_load_PSPropertyBag_WriteStr @ 0x180115065 (__imp_load_PSPropertyBag_WriteStr.c)
 *     __imp_load_InitPropVariantFromStringAsVector @ 0x180115077 (__imp_load_InitPropVariantFromStringAsVector.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3510 (__delayLoadHelper2.c)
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
