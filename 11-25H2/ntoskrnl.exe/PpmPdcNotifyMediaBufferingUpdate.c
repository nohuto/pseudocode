/*
 * XREFs of PpmPdcNotifyMediaBufferingUpdate
 * Callers:
 *     PpmMediaBufferingWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PpmPdcNotifyMediaBufferingUpdate(__int64 a1)
{
  __int64 result; // rax

  result = qword_140E67948;
  if ( qword_140E67948 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
