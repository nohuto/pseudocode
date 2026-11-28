/*
 * XREFs of ??1WithFileIoPriority@Diagnostics@Microsoft@@QEAA@XZ @ 0x180117C08
 * Callers:
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x1801170F0 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     _Microsoft::Diagnostics::WERLoggerBase::SendReport_::_1_::dtor$0 @ 0x18035E4A6 (_Microsoft--Diagnostics--WERLoggerBase--SendReport_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801972F0 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::WithFileIoPriority::~WithFileIoPriority(
        Microsoft::Diagnostics::WithFileIoPriority *this)
{
  HANDLE CurrentThread; // rax
  NTSTATUS v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int ThreadInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( *(int *)this < 5 )
  {
    ThreadInformation = *(_DWORD *)this;
    CurrentThread = GetCurrentThread();
    v2 = NtSetInformationThread(CurrentThread, ThreadIoPriority, &ThreadInformation, 4u);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_NtStatus(
        retaddr,
        (void *)0x3F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WithFileIoPriority.h",
        (const char *)(unsigned int)v2,
        v3);
  }
}
