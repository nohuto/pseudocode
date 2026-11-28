/*
 * XREFs of ??0CSession@@QEAA@XZ @ 0x14008EF70
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140034E10 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ??0Timer@@QEAA@H@Z @ 0x14003C3F8 (--0Timer@@QEAA@H@Z.c)
 */

CSession *__fastcall CSession::CSession(CSession *this)
{
  ULONG SessionId; // ecx
  CSession *result; // rax

  *(_QWORD *)this = &CDataStoreObject::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 14) = 0;
  Timer::Timer((CSession *)((char *)this + 64));
  *((_QWORD *)this + 24) = 0LL;
  *(_QWORD *)this = &CSession::`vftable';
  *((_QWORD *)this + 49) = 0LL;
  *((_WORD *)this + 212) = 0;
  *((_DWORD *)this + 44) = 0;
  SessionId = NtCurrentPeb()->SessionId;
  *((_DWORD *)this + 74) = -1;
  *((_DWORD *)this + 70) = -1;
  *((_DWORD *)this + 75) = -1;
  result = this;
  *((_DWORD *)this + 22) = SessionId;
  *((_DWORD *)this + 40) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_DWORD *)this + 45) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_DWORD *)this + 66) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_DWORD *)this + 82) = 0;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_DWORD *)this + 90) = 0;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_DWORD *)this + 96) = 0;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  return result;
}
