/*
 * XREFs of ??0_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_@@QEAA@AEAPEAXAEAW4VolumePrefix@wil@@AEAW4PathOptions@2@@Z @ 0x18012C0F0
 * Callers:
 *     ??$GetFinalPathNameByHandleW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@W4VolumePrefix@0@W4PathOptions@0@@Z @ 0x1800069F4 (--$GetFinalPathNameByHandleW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEA.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180007980 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x1800570F0 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180071E10 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     AddExtensionProgId @ 0x18009B5B0 (AddExtensionProgId.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800E52E4 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x1800E8B60 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     OpenStateAtom @ 0x1800F7CB0 (OpenStateAtom.c)
 *     SubscribeStateChangeNotification @ 0x180108B90 (SubscribeStateChangeNotification.c)
 *     GetFileAttributesExFromAppW @ 0x1801111F0 (GetFileAttributesExFromAppW.c)
 *     AcquireStateLock @ 0x180111A30 (AcquireStateLock.c)
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180128954 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     CommitStateAtom @ 0x18012BFD0 (CommitStateAtom.c)
 *     CopyFileFromAppW @ 0x180137A70 (CopyFileFromAppW.c)
 * Callees:
 *     <none>
 */

_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *__fastcall _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_::_lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_(
        _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *this,
        void **a2,
        enum wil::VolumePrefix *a3,
        enum wil::PathOptions *a4)
{
  _lambda_2c9f2bf29381cfd9ec9c52bffdd1f7b0_ *result; // rax

  *(_QWORD *)this = a2;
  result = this;
  *((_QWORD *)this + 1) = a3;
  *((_QWORD *)this + 2) = a4;
  return result;
}
