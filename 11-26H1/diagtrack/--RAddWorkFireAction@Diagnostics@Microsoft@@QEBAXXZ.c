/*
 * XREFs of ??RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ @ 0x180120440
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@VAddWorkFireAction@Diagnostics@Microsoft@@X$$V@std@@EEAAXXZ @ 0x1801209A0 (-_Do_call@-$_Func_impl_no_alloc@VAddWorkFireAction@Diagnostics@Microsoft@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x180120270 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AddWorkFireAction::operator()(__int64 a1)
{
  char v1; // dl
  Microsoft::Diagnostics::AsimovUploadQueue *v2; // rcx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_BYTE *)(a1 + 8);
  v2 = *(Microsoft::Diagnostics::AsimovUploadQueue **)a1;
  try
  {
    Microsoft::Diagnostics::AsimovUploadQueue::AddWork(v2, v1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x20,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
      v3);
  }
}
