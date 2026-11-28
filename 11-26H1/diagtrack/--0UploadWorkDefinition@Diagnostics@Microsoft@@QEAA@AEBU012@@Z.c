/*
 * XREFs of ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800C5DA4
 * Callers:
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x1800C5C80 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

Microsoft::Diagnostics::UploadWorkDefinition *__fastcall Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
        Microsoft::Diagnostics::UploadWorkDefinition *this,
        const struct Microsoft::Diagnostics::UploadWorkDefinition *a2)
{
  *(_BYTE *)this = *(_BYTE *)a2;
  *((_BYTE *)this + 1) = *((_BYTE *)a2 + 1);
  std::wstring::wstring((__int64)this + 8, (_QWORD *)a2 + 1);
  return this;
}
