/*
 * XREFs of __tailMerge_shcore_dll @ 0x18023A07F
 * Callers:
 *     __imp_load_StrRetToBufW @ 0x18023A0FE (__imp_load_StrRetToBufW.c)
 *     __imp_load_GUIDFromStringW @ 0x18023A110 (__imp_load_GUIDFromStringW.c)
 *     __imp_load_StrRetToStrW @ 0x18023A122 (__imp_load_StrRetToStrW.c)
 *     __imp_load_SHCreateDirectoryExW @ 0x18023A134 (__imp_load_SHCreateDirectoryExW.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x18023A146 (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_SHLockShared @ 0x18023A158 (__imp_load_SHLockShared.c)
 *     __imp_load_SHUnlockShared @ 0x18023A16A (__imp_load_SHUnlockShared.c)
 *     __imp_load_SHAllocShared @ 0x18023A17C (__imp_load_SHAllocShared.c)
 *     __imp_load_SHFreeShared @ 0x18023A18E (__imp_load_SHFreeShared.c)
 *     __imp_load_DriveType @ 0x18023A1A0 (__imp_load_DriveType.c)
 *     __imp_load_SHAnsiToUnicodeCP @ 0x18023A1B2 (__imp_load_SHAnsiToUnicodeCP.c)
 *     __imp_load_SHGetObjectCompatFlags @ 0x18023A1C4 (__imp_load_SHGetObjectCompatFlags.c)
 *     __imp_load_SHGlobalCounterGetValue @ 0x18023A1D6 (__imp_load_SHGlobalCounterGetValue.c)
 *     __imp_load_SHRegGetBoolValueFromHKCUHKLM @ 0x18023A1E8 (__imp_load_SHRegGetBoolValueFromHKCUHKLM.c)
 *     __imp_load_SHWindowsPolicy @ 0x18023A1FA (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_IUnknown_GetClassID @ 0x18023A20C (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x18023A21E (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_SHWaitForSendMessageThread @ 0x18023A230 (__imp_load_SHWaitForSendMessageThread.c)
 *     __imp_load_IsNetDrive @ 0x18023A242 (__imp_load_IsNetDrive.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x18023A254 (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_ualstrcmpW @ 0x18023A266 (__imp_load_ualstrcmpW.c)
 *     __imp_load_IUnknown_ProfferService @ 0x18023A278 (__imp_load_IUnknown_ProfferService.c)
 *     __imp_load_SHLoadRegUIStringW @ 0x18023A28A (__imp_load_SHLoadRegUIStringW.c)
 *     __imp_load_IsAppCompatModeEnabled @ 0x18023A29C (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x18023A2AE (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_SHGlobalCounterIncrement @ 0x18023A2C0 (__imp_load_SHGlobalCounterIncrement.c)
 *     __imp_load_SHRegisterClassW @ 0x18023A2D2 (__imp_load_SHRegisterClassW.c)
 *     __imp_load_SHCreateWorkerWindowW @ 0x18023A2E4 (__imp_load_SHCreateWorkerWindowW.c)
 *     __imp_load_SHGlobalCounterDecrement @ 0x18023A2F6 (__imp_load_SHGlobalCounterDecrement.c)
 *     __imp_load_ualstrcpynW @ 0x18023A308 (__imp_load_ualstrcpynW.c)
 *     __imp_load_IStream_WriteStrLong @ 0x18023A31A (__imp_load_IStream_WriteStrLong.c)
 *     __imp_load_IStream_ReadStrLong @ 0x18023A32C (__imp_load_IStream_ReadStrLong.c)
 *     __imp_load_SHIsEmptyStream @ 0x18023A33E (__imp_load_SHIsEmptyStream.c)
 *     __imp_load_SHCreateStreamOnDllResourceW @ 0x18023A350 (__imp_load_SHCreateStreamOnDllResourceW.c)
 *     __imp_load_SHCreateOplockProvider @ 0x18023A362 (__imp_load_SHCreateOplockProvider.c)
 *     __imp_load_ualstrlenW @ 0x18023A374 (__imp_load_ualstrlenW.c)
 *     __imp_load_SHRegSetValue @ 0x18023A386 (__imp_load_SHRegSetValue.c)
 *     __imp_load_StrRetToBSTR @ 0x18023A398 (__imp_load_StrRetToBSTR.c)
 *     __imp_load_MapWin32ErrorToSTG @ 0x18024539F (__imp_load_MapWin32ErrorToSTG.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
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
