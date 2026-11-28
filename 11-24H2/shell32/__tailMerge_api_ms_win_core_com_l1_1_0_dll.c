/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x180237B9C
 * Callers:
 *     __imp_load_CoTaskMemAlloc @ 0x180237C1B (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoUninitialize @ 0x180237C2D (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x180237C4B (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoTaskMemFree @ 0x180237C5D (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoGetMalloc @ 0x180237C7B (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoInitializeEx @ 0x180237DA2 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x180237E57 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_CoGetApartmentType @ 0x180237EAB (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x180237F54 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x180237F66 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x180237F78 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_StringFromGUID2 @ 0x180237F8A (__imp_load_StringFromGUID2.c)
 *     __imp_load_PropVariantClear @ 0x180237FA8 (__imp_load_PropVariantClear.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x18023802C (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1802380ED (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1802380FF (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x180238111 (__imp_load_CoCancelCall.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x180238321 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x18023834B (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_CLSIDFromProgID @ 0x180238563 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_CoCreateInstanceEx @ 0x180238575 (__imp_load_CoCreateInstanceEx.c)
 *     __imp_load_GetHGlobalFromStream @ 0x18023869D (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_PropVariantCopy @ 0x1802386AF (__imp_load_PropVariantCopy.c)
 *     __imp_load_CLSIDFromString @ 0x180238709 (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoCreateGuid @ 0x18023871B (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x180238763 (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x180238775 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x180238787 (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x18023895E (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x180238970 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoRegisterClassObject @ 0x1802389E8 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoDisconnectObject @ 0x1802389FA (__imp_load_CoDisconnectObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x180238A0C (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_StringFromCLSID @ 0x180238A30 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoSetProxyBlanket @ 0x180238B15 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoGetCallContext @ 0x180238C5B (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetClassObject @ 0x180238E25 (__imp_load_CoGetClassObject.c)
 *     __imp_load_CoGetCallerTID @ 0x180241B18 (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x180245369 (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoDecrementMTAUsage @ 0x18024537B (__imp_load_CoDecrementMTAUsage.c)
 *     __imp_load_CoGetObjectContext @ 0x180245B7D (__imp_load_CoGetObjectContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_core_com_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
