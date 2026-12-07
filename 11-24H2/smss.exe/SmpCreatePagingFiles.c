/*
 * XREFs of SmpCreatePagingFiles
 * Callers:
 *     SmpAsyncMemoryConfiguration
 * Callees:
 *     SmpAdjustPagefileSizeforLowStorage
 *     SmpBuildFilesStringFromList
 *     SmpCheckForCrashDump
 *     SmpCleanupStalePageFiles
 *     SmpCreateDedicatedMemoryPagefile
 *     SmpCreateEmergencyPagingFile
 *     SmpCreatePagingFileDescriptor
 *     SmpCreateVolumeDescriptors
 *     SmpCreateWorkingSetSwapPagingFile
 *     SmpEnableSwapOnPagingFiles
 *     SmpFreeSavedRegistryEntry
 *     SmpLogFailure
 *     SmpProcessPagefileDescriptor
 *     SmpRecordCreatedPageFiles
 *     SmpSaveOldPageFiles
 */

void SmpCreatePagingFiles()
{
  int VolumeDescriptors; // eax
  int v1; // edx
  __int64 i; // rbx
  NTSTATUS v3; // eax
  __int64 *v4; // rdi
  _UNICODE_STRING *v5; // rbx
  PVOID *v6; // rdi
  char v7; // bl
  int v8; // eax
  int v9; // eax
  __int16 v10; // dx
  _UNICODE_STRING v11[2]; // [rsp+20h] [rbp-28h] BYREF
  int SystemInformation; // [rsp+58h] [rbp+10h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = 0LL;
  SystemInformation = 0;
  v11[0] = 0LL;
  SmpCreateDedicatedMemoryPagefile();
  VolumeDescriptors = SmpBuildFilesStringFromList((const UNICODE_STRING *)&SmpExistingPageFilesList, v11);
  if ( VolumeDescriptors < 0 )
  {
    v1 = 2770;
LABEL_3:
    SmpLogFailure((__int64)"SmpCreatePagingFiles", v1, VolumeDescriptors);
    goto LABEL_31;
  }
  SmpSaveOldPageFiles();
  for ( i = SmpExistingPageFilesList; (__int64 *)i != &SmpExistingPageFilesList; i = *(_QWORD *)i )
  {
    SmpCheckForCrashDump((const UNICODE_STRING *)(i + 16));
  }
  SystemInformation = 2;
  v3 = NtSetSystemInformation(SystemCrashDumpStateInformation, &SystemInformation, 4u);
  if ( v3 < 0 )
  {
    SmpLogFailure((__int64)"SmpCreatePagingFiles", 2794, v3);
  }
  v4 = (__int64 *)SmpPagingFileList;
  while ( v4 != &SmpPagingFileList )
  {
    v5 = (_UNICODE_STRING *)v4;
    SmpCreatePagingFileDescriptor((__int64)(v4 + 2));
    v4 = (__int64 *)*v4;
    SmpFreeSavedRegistryEntry(v5);
  }
  if ( !SmpNumberOfPagefileDescriptors && !SmpRegistrySpecifierPresent )
  {
    SmpCleanupStalePageFiles();
    goto LABEL_31;
  }
  VolumeDescriptors = SmpCreateVolumeDescriptors();
  if ( VolumeDescriptors < 0 )
  {
    v1 = 2843;
    goto LABEL_3;
  }
  SmpAdjustPagefileSizeforLowStorage();
  v6 = (PVOID *)SmpPagingFileDescriptorList;
  v7 = 0;
  if ( SmpPagingFileDescriptorList != &SmpPagingFileDescriptorList )
  {
    do
    {
      v8 = SmpProcessPagefileDescriptor((__int64)v6);
      v6 = (PVOID *)*v6;
      if ( v8 >= 0 )
      {
        v7 = 1;
      }
    }
    while ( v6 != &SmpPagingFileDescriptorList );
    if ( v7 )
    {
      goto LABEL_23;
    }
  }
  if ( (int)SmpCreateEmergencyPagingFile() >= 0 )
  {
LABEL_23:
    v9 = SmpCreateWorkingSetSwapPagingFile(&v13);
    if ( v9 < 0 )
    {
      if ( v9 != -1073741710 || SmpNumberOfPagefilesCreated != 1 )
      {
        goto LABEL_30;
      }
      v10 = 63;
      goto LABEL_29;
    }
    if ( (*(_BYTE *)(v13 + 16) & 0x10) != 0 )
    {
      v10 = *(_WORD *)(v13 + 28);
LABEL_29:
      SmpEnableSwapOnPagingFiles((__int64 **)&SmpPagingFileDescriptorList, v10);
    }
  }
LABEL_30:
  SmpCleanupStalePageFiles();
  SmpRecordCreatedPageFiles(v7 == 0, (__int64)v11);
LABEL_31:
  if ( v11[0].Buffer )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v11[0].Buffer);
  }
}
