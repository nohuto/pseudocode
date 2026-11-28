/*
 * XREFs of __tailMerge_shcore_dll @ 0x18023698F
 * Callers:
 *     __imp_load_StrRetToBufW @ 0x180236A0E (__imp_load_StrRetToBufW.c)
 *     __imp_load_GUIDFromStringW @ 0x180236A20 (__imp_load_GUIDFromStringW.c)
 *     __imp_load_StrRetToStrW @ 0x180236A32 (__imp_load_StrRetToStrW.c)
 *     __imp_load_SHCreateDirectoryExW @ 0x180236A44 (__imp_load_SHCreateDirectoryExW.c)
 *     __imp_load_SHQueueUserWorkItem @ 0x180236A56 (__imp_load_SHQueueUserWorkItem.c)
 *     __imp_load_SHLockShared @ 0x180236A68 (__imp_load_SHLockShared.c)
 *     __imp_load_SHUnlockShared @ 0x180236A7A (__imp_load_SHUnlockShared.c)
 *     __imp_load_SHAllocShared @ 0x180236A8C (__imp_load_SHAllocShared.c)
 *     __imp_load_SHFreeShared @ 0x180236A9E (__imp_load_SHFreeShared.c)
 *     __imp_load_DriveType @ 0x180236AB0 (__imp_load_DriveType.c)
 *     __imp_load_SHAnsiToUnicodeCP @ 0x180236AC2 (__imp_load_SHAnsiToUnicodeCP.c)
 *     __imp_load_SHGetObjectCompatFlags @ 0x180236AD4 (__imp_load_SHGetObjectCompatFlags.c)
 *     __imp_load_SHGlobalCounterGetValue @ 0x180236AE6 (__imp_load_SHGlobalCounterGetValue.c)
 *     __imp_load_SHRegGetBoolValueFromHKCUHKLM @ 0x180236AF8 (__imp_load_SHRegGetBoolValueFromHKCUHKLM.c)
 *     __imp_load_SHWindowsPolicy @ 0x180236B0A (__imp_load_SHWindowsPolicy.c)
 *     __imp_load_IUnknown_GetClassID @ 0x180236B1C (__imp_load_IUnknown_GetClassID.c)
 *     __imp_load_SHCreateStreamOnModuleResourceW @ 0x180236B2E (__imp_load_SHCreateStreamOnModuleResourceW.c)
 *     __imp_load_SHWaitForSendMessageThread @ 0x180236B40 (__imp_load_SHWaitForSendMessageThread.c)
 *     __imp_load_IsNetDrive @ 0x180236B52 (__imp_load_IsNetDrive.c)
 *     __imp_load_SHRegGetCLSIDKey @ 0x180236B64 (__imp_load_SHRegGetCLSIDKey.c)
 *     __imp_load_ualstrcmpW @ 0x180236B76 (__imp_load_ualstrcmpW.c)
 *     __imp_load_IUnknown_ProfferService @ 0x180236B88 (__imp_load_IUnknown_ProfferService.c)
 *     __imp_load_SHLoadRegUIStringW @ 0x180236B9A (__imp_load_SHLoadRegUIStringW.c)
 *     __imp_load_IsAppCompatModeEnabled @ 0x180236BAC (__imp_load_IsAppCompatModeEnabled.c)
 *     __imp_load_IUnknown_RemoveBackReferences @ 0x180236BBE (__imp_load_IUnknown_RemoveBackReferences.c)
 *     __imp_load_SHGlobalCounterIncrement @ 0x180236BD0 (__imp_load_SHGlobalCounterIncrement.c)
 *     __imp_load_SHRegisterClassW @ 0x180236BE2 (__imp_load_SHRegisterClassW.c)
 *     __imp_load_SHCreateWorkerWindowW @ 0x180236BF4 (__imp_load_SHCreateWorkerWindowW.c)
 *     __imp_load_SHGlobalCounterDecrement @ 0x180236C06 (__imp_load_SHGlobalCounterDecrement.c)
 *     __imp_load_ualstrcpynW @ 0x180236C18 (__imp_load_ualstrcpynW.c)
 *     __imp_load_IStream_WriteStrLong @ 0x180236C2A (__imp_load_IStream_WriteStrLong.c)
 *     __imp_load_IStream_ReadStrLong @ 0x180236C3C (__imp_load_IStream_ReadStrLong.c)
 *     __imp_load_SHIsEmptyStream @ 0x180236C4E (__imp_load_SHIsEmptyStream.c)
 *     __imp_load_SHCreateStreamOnDllResourceW @ 0x180236C60 (__imp_load_SHCreateStreamOnDllResourceW.c)
 *     __imp_load_SHCreateOplockProvider @ 0x180236C72 (__imp_load_SHCreateOplockProvider.c)
 *     __imp_load_ualstrlenW @ 0x180236C84 (__imp_load_ualstrlenW.c)
 *     __imp_load_SHRegSetValue @ 0x180236C96 (__imp_load_SHRegSetValue.c)
 *     __imp_load_StrRetToBSTR @ 0x180236CA8 (__imp_load_StrRetToBSTR.c)
 *     __imp_load_MapWin32ErrorToSTG @ 0x180241CBF (__imp_load_MapWin32ErrorToSTG.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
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
