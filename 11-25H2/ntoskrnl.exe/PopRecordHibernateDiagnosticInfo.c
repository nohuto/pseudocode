/*
 * XREFs of PopRecordHibernateDiagnosticInfo
 * Callers:
 *     PopRequestWrite
 *     PopWriteHiberPages
 * Callees:
 *     <none>
 */

__int64 __fastcall PopRecordHibernateDiagnosticInfo(__int64 a1)
{
  int v1; // edx
  int v3; // r10d
  unsigned int v4; // r8d
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // rcx

  v1 = 0;
  LOBYTE(PopHibernateDiagnosticInfo) = byte_140F0D156;
  v3 = 0;
  qword_140F0E248 = qword_140F0CB30;
  v4 = 0;
  qword_140F0E250 = qword_140F0CB38;
  qword_140F0E258 = qword_140F0CB58;
  qword_140F0E260 = qword_140F0CB48;
  qword_140F0E268 = qword_140F0CB40;
  qword_140F0E270 = qword_140F0CB60;
  qword_140F0E278 = qword_140F0CB50;
  qword_140F0E280 = qword_140F0CB68;
  dword_140F0E288 = dword_140F0CB70;
  result = (unsigned int)dword_140F0C844;
  dword_140F0E294 = dword_140F0C844;
  for ( qword_140F0E28C = 0LL; v4 < *(_DWORD *)(a1 + 288); HIDWORD(qword_140F0E28C) = v3 )
  {
    v6 = v4++;
    v7 = 168 * v6;
    v1 += *(_DWORD *)(*(_QWORD *)(a1 + 296) + 168 * v6 + 160);
    LODWORD(qword_140F0E28C) = v1;
    result = *(_QWORD *)(a1 + 296);
    v3 += *(_DWORD *)(result + v7 + 164);
  }
  return result;
}
