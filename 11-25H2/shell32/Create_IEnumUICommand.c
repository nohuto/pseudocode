/*
 * XREFs of Create_IEnumUICommand @ 0x18015C570
 * Callers:
 *     ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z @ 0x180019AA0 (-RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z.c)
 *     SHELL32_Create_IEnumUICommand @ 0x18030ACB0 (SHELL32_Create_IEnumUICommand.c)
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x1803EA7C0 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z @ 0x1803FC2D0 (-RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x1804297A0 (-RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804C3C24 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z @ 0x1804C3FF0 (-RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x18015C5BC (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall Create_IEnumUICommand(
        struct IUnknown *a1,
        const struct tagWVTASKITEM *a2,
        unsigned int a3,
        void **ppv)
{
  return Create_IEnumUICommandWithArray(a1, a2, a3, 0LL, 0, &GUID_869447da_9f84_4e2a_b92d_00642dc8a911, ppv);
}
