/*
 * XREFs of PsGetSiloBySessionId
 * Callers:
 *     EtwWmitraceWorker
 *     PsIsServiceSession
 *     SeQueryServerSiloToken
 *     SessionIsInteractive
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PsGetSessionById
 */

__int64 __fastcall PsGetSiloBySessionId(unsigned int a1, _QWORD *a2)
{
  _QWORD *SessionById; // rax
  __int64 v4; // rbx
  __int64 result; // rax

  SessionById = PsGetSessionById(a1);
  if ( !SessionById )
  {
    return 3221226581LL;
  }
  v4 = *(_QWORD *)(SessionById[93] + 160LL);
  ObfDereferenceObjectWithTag(SessionById, 'yQsP');
  result = 0LL;
  *a2 = v4;
  return result;
}
