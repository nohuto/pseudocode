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
  LOBYTE(PopHibernateDiagnosticInfo) = byte_140F0D316;
  v3 = 0;
  qword_140F0E208 = qword_140F0CD10;
  v4 = 0;
  qword_140F0E210 = qword_140F0CD18;
  qword_140F0E218 = qword_140F0CD38;
  qword_140F0E220 = qword_140F0CD28;
  qword_140F0E228 = qword_140F0CD20;
  qword_140F0E230 = qword_140F0CD40;
  qword_140F0E238 = qword_140F0CD30;
  qword_140F0E240 = qword_140F0CD48;
  dword_140F0E248 = dword_140F0CD50;
  result = (unsigned int)dword_140F0C824;
  dword_140F0E254 = dword_140F0C824;
  for ( qword_140F0E24C = 0LL; v4 < *(_DWORD *)(a1 + 288); HIDWORD(qword_140F0E24C) = v3 )
  {
    v6 = v4++;
    v7 = 168 * v6;
    v1 += *(_DWORD *)(*(_QWORD *)(a1 + 296) + 168 * v6 + 160);
    LODWORD(qword_140F0E24C) = v1;
    result = *(_QWORD *)(a1 + 296);
    v3 += *(_DWORD *)(result + v7 + 164);
  }
  return result;
}
