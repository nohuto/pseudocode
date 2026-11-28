/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180020D78
 * Callers:
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1800207B4 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x180020B14 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@AEAPEAUHWND__@@@Z @ 0x180129CE8 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@AEAPEAUHWND__@@@Details@WRL@Micr.c)
 *     ??0CSyncStatusHandler@@QEAA@XZ @ 0x18013D5E8 (--0CSyncStatusHandler@@QEAA@XZ.c)
 *     ??0CPackageInformation@@QEAA@XZ @ 0x18014DF0C (--0CPackageInformation@@QEAA@XZ.c)
 *     ??0CPackageInstallStateStore@@QEAA@XZ @ 0x18034BE68 (--0CPackageInstallStateStore@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCTypedDataThumbnailHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18034DE08 (--$MakeAndInitialize@VCTypedDataThumbnailHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPE.c)
 *     ?CreateInstance@?$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18034F790 (-CreateInstance@-$SimpleClassFactory@VCreateObjectTaskServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 *     ??$Make@VCTypeAheadSearchHistoryProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTypeAheadSearchHistoryProvider@@@12@XZ @ 0x180535E1C (--$Make@VCTypeAheadSearchHistoryProvider@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTypeAheadSe.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_ec1faf3780b50c0982032afb3f78ef2c___ @ 0x1805BB1A0 (Microsoft--WRL--Details--MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_cons.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1;
  return a1;
}
