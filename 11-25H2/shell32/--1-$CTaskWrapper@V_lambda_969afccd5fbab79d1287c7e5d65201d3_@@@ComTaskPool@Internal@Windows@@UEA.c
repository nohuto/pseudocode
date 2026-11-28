/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@UEAA@XZ @ 0x1802DA840
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802DC640 (--_E-$CTaskWrapper@V_lambda_969afccd5fbab79d1287c7e5d65201d3_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ??1FolderViewModeTraceContext@?4??FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@2@@Z@QEAA@XZ @ 0x180210518 (--1FolderViewModeTraceContext@-4--FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_I.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>::~CTaskWrapper<_lambda_969afccd5fbab79d1287c7e5d65201d3_>(
        __int64 a1)
{
  `FileExplorerTelemetry::FolderViewModeAndImageSize_'::`5'::FolderViewModeTraceContext::~FolderViewModeTraceContext((void **)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
