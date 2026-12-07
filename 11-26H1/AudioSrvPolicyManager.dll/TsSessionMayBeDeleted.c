/*
 * XREFs of ?TsSessionMayBeDeleted@@YA_NPEAVTSSession@@@Z
 * Callers:
 *     ?TsSessionIdDeleteNotify@@YAJPEAUAUDIOPROTOCOLNOTIFY@@@Z
 *     ?TsSessionUpdateAudioProtocol@@YAXPEAVTSSession@@I@Z
 *     _lambda_8a34b5a072e294654496d34c017ecfd7_::operator()
 * Callees:
 *     <none>
 */

bool __fastcall TsSessionMayBeDeleted(struct TSSession *a1)
{
  bool result; // al

  result = 0;
  if ( *((_DWORD *)a1 + 8) && *((_DWORD *)a1 + 1) == 0xFFFF && !*((_QWORD *)a1 + 2) )
  {
    return *((_QWORD *)a1 + 5) == 0LL;
  }
  return result;
}
