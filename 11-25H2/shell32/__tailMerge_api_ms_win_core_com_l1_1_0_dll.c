/*
 * XREFs of __tailMerge_api_ms_win_core_com_l1_1_0_dll @ 0x180234488
 * Callers:
 *     __imp_load_CoTaskMemAlloc @ 0x180234507 (__imp_load_CoTaskMemAlloc.c)
 *     __imp_load_CoUninitialize @ 0x180234519 (__imp_load_CoUninitialize.c)
 *     __imp_load_CoCreateInstance @ 0x180234537 (__imp_load_CoCreateInstance.c)
 *     __imp_load_CoTaskMemFree @ 0x180234549 (__imp_load_CoTaskMemFree.c)
 *     __imp_load_CoGetMalloc @ 0x180234567 (__imp_load_CoGetMalloc.c)
 *     __imp_load_CoInitializeEx @ 0x18023468E (__imp_load_CoInitializeEx.c)
 *     __imp_load_CoTaskMemRealloc @ 0x180234743 (__imp_load_CoTaskMemRealloc.c)
 *     __imp_load_CoGetApartmentType @ 0x180234797 (__imp_load_CoGetApartmentType.c)
 *     __imp_load_CoMarshalInterThreadInterfaceInStream @ 0x180234840 (__imp_load_CoMarshalInterThreadInterfaceInStream.c)
 *     __imp_load_CoReleaseMarshalData @ 0x180234852 (__imp_load_CoReleaseMarshalData.c)
 *     __imp_load_CoGetInterfaceAndReleaseStream @ 0x180234864 (__imp_load_CoGetInterfaceAndReleaseStream.c)
 *     __imp_load_StringFromGUID2 @ 0x180234876 (__imp_load_StringFromGUID2.c)
 *     __imp_load_PropVariantClear @ 0x180234894 (__imp_load_PropVariantClear.c)
 *     __imp_load_CoWaitForMultipleHandles @ 0x180234918 (__imp_load_CoWaitForMultipleHandles.c)
 *     __imp_load_CoEnableCallCancellation @ 0x1802349D9 (__imp_load_CoEnableCallCancellation.c)
 *     __imp_load_CoDisableCallCancellation @ 0x1802349EB (__imp_load_CoDisableCallCancellation.c)
 *     __imp_load_CoCancelCall @ 0x1802349FD (__imp_load_CoCancelCall.c)
 *     __imp_load_CoCreateFreeThreadedMarshaler @ 0x180234C01 (__imp_load_CoCreateFreeThreadedMarshaler.c)
 *     __imp_load_CreateStreamOnHGlobal @ 0x180234C2B (__imp_load_CreateStreamOnHGlobal.c)
 *     __imp_load_CLSIDFromProgID @ 0x180234E43 (__imp_load_CLSIDFromProgID.c)
 *     __imp_load_CoCreateInstanceEx @ 0x180234E55 (__imp_load_CoCreateInstanceEx.c)
 *     __imp_load_GetHGlobalFromStream @ 0x180234F7D (__imp_load_GetHGlobalFromStream.c)
 *     __imp_load_PropVariantCopy @ 0x180234F8F (__imp_load_PropVariantCopy.c)
 *     __imp_load_CLSIDFromString @ 0x180234FE9 (__imp_load_CLSIDFromString.c)
 *     __imp_load_CoCreateGuid @ 0x180234FFB (__imp_load_CoCreateGuid.c)
 *     __imp_load_CoGetMarshalSizeMax @ 0x180235043 (__imp_load_CoGetMarshalSizeMax.c)
 *     __imp_load_CoMarshalInterface @ 0x180235055 (__imp_load_CoMarshalInterface.c)
 *     __imp_load_CoUnmarshalInterface @ 0x180235067 (__imp_load_CoUnmarshalInterface.c)
 *     __imp_load_CoImpersonateClient @ 0x18023523E (__imp_load_CoImpersonateClient.c)
 *     __imp_load_CoRevertToSelf @ 0x180235250 (__imp_load_CoRevertToSelf.c)
 *     __imp_load_CoRegisterClassObject @ 0x1802352C8 (__imp_load_CoRegisterClassObject.c)
 *     __imp_load_CoDisconnectObject @ 0x1802352DA (__imp_load_CoDisconnectObject.c)
 *     __imp_load_CoRevokeClassObject @ 0x1802352EC (__imp_load_CoRevokeClassObject.c)
 *     __imp_load_StringFromCLSID @ 0x180235310 (__imp_load_StringFromCLSID.c)
 *     __imp_load_CoSetProxyBlanket @ 0x1802353F5 (__imp_load_CoSetProxyBlanket.c)
 *     __imp_load_CoGetCallContext @ 0x18023553B (__imp_load_CoGetCallContext.c)
 *     __imp_load_CoGetClassObject @ 0x180235711 (__imp_load_CoGetClassObject.c)
 *     __imp_load_CoGetCallerTID @ 0x18023E438 (__imp_load_CoGetCallerTID.c)
 *     __imp_load_CoIncrementMTAUsage @ 0x180241C89 (__imp_load_CoIncrementMTAUsage.c)
 *     __imp_load_CoDecrementMTAUsage @ 0x180241C9B (__imp_load_CoDecrementMTAUsage.c)
 *     __imp_load_CoGetObjectContext @ 0x18024249D (__imp_load_CoGetObjectContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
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
