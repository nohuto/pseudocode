/*
 * XREFs of ??R?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18001CD20
 * Callers:
 *     ?reset@?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18001CCFC (-reset@-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUpload.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180188DF8 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ??1?$pair@V?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x1801D6410 (--1-$pair@V-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUp.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload_::_2_::_lambda_2_::operator() @ 0x1801D6730 (_Microsoft--Diagnostics--AsimovUploadQueue--ForceUpload_--_2_--_lambda_2_--operator().c)
 * Callees:
 *     ??1AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001CD50 (--1AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::AsimovUploadWorkItem>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::AsimovUploadWorkItem *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::AsimovUploadWorkItem::~AsimovUploadWorkItem(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x88);
  }
}
