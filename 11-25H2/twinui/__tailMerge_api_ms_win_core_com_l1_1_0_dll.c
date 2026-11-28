/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x1801120F7
 * Callers:
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x180112176 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CoInitializeEx @ 0x180112357 (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoUninitialize @ 0x180112375 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x180112393 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoGetMalloc @ 0x1801123A5 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoTaskMemRealloc @ 0x1801123B7 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_CoTaskMemFree @ 0x1801123D5 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x1801123E7 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x180112490 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x1801124B4 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_CoTaskMemAlloc @ 0x1801124D2 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoGetApartmentType @ 0x180112E2A (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x180112F15 (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_PropVariantClear @ 0x18011307F (__imp_load_PropVariantClear.c)
 *     __imp_load_CoEnableCallCancellation @ 0x180113091 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1801130A3 (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1801130B5 (__imp_load_CoCancelCall.c)
 *     __imp_load_CoMarshalInterface @ 0x180113133 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x180113145 (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_CLSIDFromString @ 0x180113199 (__imp_load_CLSIDFromString.c)
 *     __imp_load_StringFromGUID2 @ 0x1801131AB (__imp_load_StringFromGUID2.c)
 *     __imp_load_CoCreateGuid @ 0x180113248 (__imp_load_CoCreateGuid.c)
 *     __imp_load_StringFromCLSID @ 0x180113461 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoRegisterClassObject @ 0x1801135E8 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x1801135FA (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x18011360C (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoDecrementMTAUsage @ 0x18011361E (__imp_load_CoDecrementMTAUsage.c)
 *     __imp_load_PropVariantCopy @ 0x180113642 (__imp_load_PropVariantCopy.c)
 *     __imp_load_CoRevertToSelf @ 0x18011369C (__imp_load_CoRevertToSelf.c)
 *     __imp_load_GetHGlobalFromStream @ 0x18011371A (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_CoImpersonateClient @ 0x180118FF9 (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoGetStdMarshalEx @ 0x18011901D (__imp_load_CoGetStdMarshalEx.c)
 *     __imp_load_CoGetCallContext @ 0x180119053 (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetCallerTID @ 0x1801190AD (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CLSIDFromProgID @ 0x1801190E3 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_StringFromIID @ 0x1801190F5 (__imp_load_StringFromIID.c)
 *     __imp_load_CoGetObjectContext @ 0x18011B0F7 (__imp_load_CoGetObjectContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800A3520 (__delayLoadHelper2.c)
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
