/*
 * XREFs of MiQueryVpabAccessedState
 * Callers:
 *     MiAgeTrimListsTail
 *     MiAgeWorkingSetTail
 *     MiUpdateOldWorkingSetPagesTail
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset_0
 *     MiFlushTbList
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiReacquireWalkLocks
 *     MiReleaseWalkLocks
 *     VmpQueryAccessedState
 *     VslQueryPrivilegedAccessedState
 */

__int64 __fastcall MiQueryVpabAccessedState(__int64 a1, unsigned int *a2, int a3)
{
  __int64 v3; // r14
  unsigned int v7; // edx
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 i; // rdi
  _BYTE v12[208]; // [rsp+30h] [rbp-108h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  MiReleaseWalkLocks(a1);
  v7 = *a2;
  if ( KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink )
  {
    VmpQueryAccessedState(
      (__int64)KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink,
      (unsigned __int64 *)a2 + 1,
      v7,
      a3);
  }
  else
  {
    if ( (int)VslQueryPrivilegedAccessedState((char *)a2 + 8, v7, a3 != 0) < 0 )
    {
      KeBugCheckEx(0x1Au, 0x51515uLL, (ULONG_PTR)(a2 + 2), *a2, 0LL);
    }
    if ( a3 )
    {
      memset_0(v12, 0, 0xC8uLL);
      MiInitializeTbFlushList((__int64)v12, *(_QWORD *)(a1 + 32), 20, 8, 2);
      for ( i = 0LL; (unsigned int)i < *a2; i = (unsigned int)(i + 1) )
      {
        v9 = *(_QWORD *)&a2[2 * i + 2];
        if ( (v9 & 2) == 0 && (v9 & 1) != 0 )
        {
          MiInsertTbFlushEntry((__int64)v12, v9 & 0xFFFFFFFFFFFFF000uLL, 1LL, 0);
        }
      }
      MiFlushTbList(v12, v9, v10);
    }
  }
  result = MiReacquireWalkLocks(a1, v3, 0);
  if ( !(_DWORD)result )
  {
    *a2 = 0;
  }
  return result;
}
