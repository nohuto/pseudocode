/*
 * XREFs of ExpSvmServicePageFault
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpAcquireSvmAgentsLock
 *     ExpReleaseSvmAgentsLock
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmAccessFault
 */

__int64 __fastcall ExpSvmServicePageFault(char a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  _KPROCESS *Process; // rbx
  unsigned __int8 v8; // al
  _KPROCESS *v9; // rsi
  char v10; // bp
  ULONG_PTR v11; // rcx
  unsigned int v12; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v14[3]; // [rsp+38h] [rbp-50h] BYREF

  v3 = a3;
  memset(v14, 0, sizeof(v14));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (a1 & 8) != 0 )
  {
    return 3221225477LL;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  v8 = ExpAcquireSvmAgentsLock(&LockHandle);
  v9 = (_KPROCESS *)*((_QWORD *)qword_140EFAB30 + 3 * v3);
  ExpReleaseSvmAgentsLock(&LockHandle, v8);
  v10 = 0;
  if ( Process != v9 )
  {
    KiStackAttachProcess(v9, 0, (__int64)v14);
    v10 = 1;
  }
  v11 = a1 & 2 | 0x10LL;
  if ( (a1 & 4) == 0 )
  {
    v11 = a1 & 2;
  }
  v12 = MmAccessFault(v11, a2, 1, 0LL);
  if ( v10 )
  {
    KiUnstackDetachProcess((__int64)v14, 0);
  }
  return v12;
}
