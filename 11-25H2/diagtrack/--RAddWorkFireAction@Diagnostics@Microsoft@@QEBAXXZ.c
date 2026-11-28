/*
 * XREFs of ??RAddWorkFireAction@Diagnostics@Microsoft@@QEBAXXZ @ 0x180151A94
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@VAddWorkFireAction@Diagnostics@Microsoft@@X$$V@std@@EEAAXXZ @ 0x180197A00 (-_Do_call@-$_Func_impl_no_alloc@VAddWorkFireAction@Diagnostics@Microsoft@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x180029728 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 */

int __fastcall Microsoft::Diagnostics::AddWorkFireAction::operator()(__int64 a1)
{
  char v1; // dl
  __int64 v2; // rcx
  const char *v3; // r9
  int result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_BYTE *)(a1 + 8);
  v2 = *(_QWORD *)a1;
  try
  {
    result = Microsoft::Diagnostics::AsimovUploadQueue::AddWork(v2, v1);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x20,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
             v3);
  }
  return result;
}
