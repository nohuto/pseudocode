/*
 * XREFs of ?Uninitialize@Log@CoreMessagingK@@SAXXZ
 * Callers:
 *     CoreMsgUninitialize
 * Callees:
 *     <none>
 */

void __fastcall CoreMessagingK::Log::Uninitialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 CurrentProcess; // rax
  REGHANDLE v5; // rcx

  CurrentProcess = PsGetCurrentProcess(a1, a2, a3, a4);
  if ( !(unsigned int)PsGetProcessSessionId(CurrentProcess) )
  {
    v5 = qword_1402AD230;
    qword_1402AD230 = 0LL;
    dword_1402AD210 = 0;
    EtwUnregister(v5);
  }
}
