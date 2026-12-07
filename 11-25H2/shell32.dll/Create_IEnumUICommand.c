/*
 * XREFs of Create_IEnumUICommand
 * Callers:
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z
 *     ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z
 *     SHELL32_Create_IEnumUICommand
 * Callees:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Create_IEnumUICommand(
        struct IUnknown *a1,
        const struct tagWVTASKITEM *a2,
        unsigned int a3,
        void **ppv)
{
  return Create_IEnumUICommandWithArray(a1, a2, a3, 0LL, 0, &GUID_869447da_9f84_4e2a_b92d_00642dc8a911, ppv);
}
