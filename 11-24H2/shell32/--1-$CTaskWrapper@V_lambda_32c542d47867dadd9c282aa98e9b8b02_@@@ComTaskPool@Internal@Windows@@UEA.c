/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_32c542d47867dadd9c282aa98e9b8b02_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1802D7D84
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_32c542d47867dadd9c282aa98e9b8b02_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802D92D0 (--_G-$CTaskWrapper@V_lambda_32c542d47867dadd9c282aa98e9b8b02_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ??1FolderViewModeTraceContext@?4??FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@2@@Z@QEAA@XZ @ 0x1802119A0 (--1FolderViewModeTraceContext@-4--FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_I.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_32c542d47867dadd9c282aa98e9b8b02_>::~CTaskWrapper<_lambda_32c542d47867dadd9c282aa98e9b8b02_>(
        __int64 a1)
{
  `FileExplorerTelemetry::FolderViewModeAndImageSize_'::`5'::FolderViewModeTraceContext::~FolderViewModeTraceContext((void **)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
