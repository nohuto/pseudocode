/*
 * XREFs of IoGetRelatedDeviceObject
 * Callers:
 *     BuildQueryDirectoryIrp
 *     CcMdlReadComplete
 *     CcMdlWriteComplete
 *     CcSetValidData
 *     CcZeroData
 *     CmpFileFlushAndPurge
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlGetDirectImageOriginalBase
 *     FsRtlGetFileExtents
 *     FsRtlGetFileSize
 *     FsRtlIssueFileNotificationFsctl
 *     FsRtlKernelFsControlFile
 *     FsRtlMdlRead
 *     FsRtlMdlReadComplete
 *     FsRtlMdlReadEx
 *     FsRtlMdlWriteComplete
 *     FsRtlPrepareMdlWrite
 *     FsRtlPrepareMdlWriteEx
 *     FsRtlQueryCachedVdl
 *     FsRtlQueryInformationFile
 *     FsRtlQueryKernelEaFile
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     FsRtlReleaseFileForModWrite
 *     FsRtlSetFileSize
 *     FsRtlSetKernelEaFile
 *     IoAsynchronousPageWrite
 *     IoAttachDevice
 *     IoGetDeviceObjectPointer
 *     IoPageReadEx
 *     IopCloseFile
 *     IopDeleteFile
 *     IopfCompleteRequest
 *     IopFlushBuffersFile
 *     IopFreeBandwidthContract
 *     IopGetBasicInformationFile
 *     IopGetFileInformation
 *     IopGetSetObjectId
 *     IopGetSetSecurityObject
 *     IopGetVolumeId
 *     IopOpenLinkOrRenameTarget
 *     IopParseDevice
 *     IopParseFile
 *     IopQueryNameInternal
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopReadFileScatter
 *     IopSetEaOrQuotaInformationFile
 *     IopSetRemoteLink
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     IoSetInformation
 *     IoSynchronousPageWriteEx
 *     MiCreatePagingFile
 *     MiIssueAsynchronousFlush
 *     MiIssueSynchronousFlush
 *     MiSynchronousPageWrite
 *     NtCopyFileChunk
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryInformationFile
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtSetEaFile
 *     NtSetVolumeInformationFile
 *     NtUnlockFile
 *     PiPagePathSetState
 *     PnpGetRelatedTargetDevice
 *     PopGetPolicyDeviceObject
 *     RawSetInformation
 *     SmKmIsVolumeIoPossible
 *     SmKmSendUsageNotification
 *     SmKmStoreFileOpenVolume
 *     SmpUtilsGetControlDevice
 *     VhdiMountVhdFile
 *     WmipGetFilePDO
 * Callees:
 *     <none>
 */

PDEVICE_OBJECT __stdcall IoGetRelatedDeviceObject(PFILE_OBJECT FileObject)
{
  PVPB Vpb; // rax
  PVPB v2; // rax
  PDEVICE_OBJECT result; // rax
  PVOID FileObjectExtension; // rdx
  struct _DEVICE_OBJECT **v5; // rcx
  struct _DEVICE_OBJECT *i; // rcx
  struct _DEVICE_OBJECT *v7; // rdx
  PDEVICE_OBJECT v8; // rcx

  Vpb = FileObject->Vpb;
  if ( (!Vpb || (result = Vpb->DeviceObject) == 0LL)
    && ((FileObject->Flags & 0x800) != 0
     || (v2 = FileObject->DeviceObject->Vpb) == 0LL
     || (result = v2->DeviceObject) == 0LL) )
  {
    result = FileObject->DeviceObject;
  }
  if ( result->AttachedDevice )
  {
    FileObjectExtension = FileObject->FileObjectExtension;
    if ( FileObjectExtension
      && (v5 = (struct _DEVICE_OBJECT **)*((_QWORD *)FileObjectExtension + 2)) != 0LL
      && (v7 = *v5) != 0LL )
    {
      v8 = result;
      while ( v8 != v7 )
      {
        v8 = v8->AttachedDevice;
        if ( !v8 )
        {
          goto LABEL_8;
        }
      }
      return v7;
    }
    else
    {
LABEL_8:
      for ( i = result->AttachedDevice; i; i = i->AttachedDevice )
      {
        result = i;
      }
    }
  }
  return result;
}
