/*
 * XREFs of ??1?$unique_ptr@VFileWrapStream@Diagnostics@Microsoft@@U?$default_delete@VFileWrapStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180296CB8
 * Callers:
 *     ??1EscalationDataRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x180296CD8 (--1EscalationDataRequest@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1WatsonCrashRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x18029D088 (--1WatsonCrashRequest@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180296E74 (--_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::FileWrapStream>::~unique_ptr<Microsoft::Diagnostics::FileWrapStream>(
        Microsoft::Diagnostics::FileWrapStream **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::FileWrapStream *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::FileWrapStream::`scalar deleting destructor'(v2, a2);
  return result;
}
