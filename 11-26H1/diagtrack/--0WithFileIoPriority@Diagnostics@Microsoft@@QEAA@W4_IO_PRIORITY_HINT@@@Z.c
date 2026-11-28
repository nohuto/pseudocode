/*
 * XREFs of ??0WithFileIoPriority@Diagnostics@Microsoft@@QEAA@W4_IO_PRIORITY_HINT@@@Z @ 0x18004F6A0
 * Callers:
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x18004F92C (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 * Callees:
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18024D7B0 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

Microsoft::Diagnostics::WithFileIoPriority *__fastcall Microsoft::Diagnostics::WithFileIoPriority::WithFileIoPriority(
        Microsoft::Diagnostics::WithFileIoPriority *this,
        enum _IO_PRIORITY_HINT a2)
{
  HANDLE CurrentThread; // rax
  NTSTATUS v4; // eax
  int v5; // edi
  HANDLE v6; // rax
  int ReturnLength; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int ThreadInformation; // [rsp+48h] [rbp+10h] BYREF

  *(_DWORD *)this = 5;
  ThreadInformation = 0;
  CurrentThread = GetCurrentThread();
  v4 = NtQueryInformationThread(CurrentThread, ThreadIoPriority, &ThreadInformation, 4u, 0LL);
  if ( v4 < 0
    || (v5 = ThreadInformation,
        ThreadInformation = 1,
        v6 = GetCurrentThread(),
        v4 = NtSetInformationThread(v6, ThreadIoPriority, &ThreadInformation, 4u),
        v4 < 0) )
  {
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WithFileIoPriority.h",
      (const char *)(unsigned int)v4,
      ReturnLength);
  }
  else
  {
    *(_DWORD *)this = v5;
  }
  return this;
}
