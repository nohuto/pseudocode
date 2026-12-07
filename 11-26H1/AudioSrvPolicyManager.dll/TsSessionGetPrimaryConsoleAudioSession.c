/*
 * XREFs of ?TsSessionGetPrimaryConsoleAudioSession@@YAJPEAPEAVTSSession@@@Z
 * Callers:
 *     ?TsSessionOnLowPowerEpochStateChanged@@YAXXZ
 *     ?TsSessionOnPoStandbyAudioRequestChanged@@YAXXZ
 *     _lambda_3e1d6363a93d165472d6dbf3529801dd_::operator()
 * Callees:
 *     ?IsPrimaryConsoleAudioSession@TSSession@@QEAAHXZ
 */

__int64 __fastcall TsSessionGetPrimaryConsoleAudioSession(struct TSSession **a1)
{
  __int64 v2; // r14
  struct TSSession *v3; // rdi
  __int64 *i; // rbx

  EnterCriticalSection(&stru_180069A18);
  v2 = qword_180069A48;
  v3 = 0LL;
  for ( i = *(__int64 **)qword_180069A48;
        i != (__int64 *)v2 && !(unsigned int)TSSession::IsPrimaryConsoleAudioSession((TSSession *)i[3]);
        i = (__int64 *)*i )
  {
    ;
  }
  if ( i != (__int64 *)qword_180069A48 )
  {
    v3 = (struct TSSession *)i[3];
  }
  *a1 = v3;
  LeaveCriticalSection(&stru_180069A18);
  return v3 == 0LL ? 0x80070490 : 0;
}
