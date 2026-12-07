/*
 * XREFs of ?ResetSystemColors@@YAXXZ
 * Callers:
 *     xxxResetDisplayDevice
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     __security_check_cookie
 *     xxxSetSysColors
 */

void __fastcall ResetSystemColors(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // r8
  __int64 v5; // rcx
  _DWORD v6[1103]; // [rsp+0h] [rbp-1274h]
  _BYTE v7[8]; // [rsp+114Ch] [rbp-128h] BYREF
  __int64 v8; // [rsp+1154h] [rbp-120h]
  struct tagPALETTEENTRY v9; // [rsp+115Ch] [rbp-118h] BYREF
  char v10[128]; // [rsp+11DCh] [rbp-98h] BYREF

  v2 = 0;
  v3 = 1111LL;
  do
  {
    v6[v3 + 32] = v2++;
    a1 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056);
    v6[v3] = *(_DWORD *)(v3 * 4 + a1);
    ++v3;
  }
  while ( v2 < 0x1F );
  AtomicExecutionCheck::AtomicExecutionCheck((__int64)v7, a2, v4);
  xxxSetSysColors(v5, v2, v10, &v9, 6);
  if ( v7[0] )
  {
    --*(_DWORD *)(v8 + 28);
  }
}
