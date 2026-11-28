/*
 * XREFs of ??$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@$0A@@std@@YA?AV?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@0@AEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x1801D5BEC
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180188DF8 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x18002B948 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18002BA2C (--0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovUploadWorkItem,Microsoft::Diagnostics::UploadWorkDefinition &,0>(
        __int64 *a1,
        const struct Microsoft::Diagnostics::UploadWorkDefinition *a2)
{
  Microsoft::Diagnostics::UploadWorkDefinition *v4; // rax
  _BYTE v6[48]; // [rsp+28h] [rbp-30h] BYREF
  void *v7; // [rsp+60h] [rbp+8h]

  v7 = operator new(0x88uLL);
  v4 = Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
         (Microsoft::Diagnostics::UploadWorkDefinition *)v6,
         a2);
  *a1 = Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem((__int64)v7, (__int64)v4);
  return a1;
}
