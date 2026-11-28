/*
 * XREFs of PerfpLookupInstance @ 0x180097560
 * Callers:
 *     PerfpFindQueryItemInstance @ 0x180097A08 (PerfpFindQueryItemInstance.c)
 *     PerfpValidateCounter @ 0x18009B210 (PerfpValidateCounter.c)
 *     PerfQueryInstance @ 0x18015A6E0 (PerfQueryInstance.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall PerfpLookupInstance(PRTL_SRWLOCK SRWLock, __int64 a2, int a3, char a4)
{
  PVOID v8; // rax
  PVOID v9; // rbx
  _BYTE *Buffer; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v12[32]; // [rsp+28h] [rbp-90h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-70h]
  __int64 v14; // [rsp+50h] [rbp-68h]
  int v15; // [rsp+74h] [rbp-44h]

  memset_0(v12, 0, 0x58uLL);
  v14 = a2;
  v15 = a3;
  v13 = v13 & 0xFFFFFFFD | (2 * (a4 & 1));
  Buffer = v12;
  RtlAcquireSRWLockShared(SRWLock);
  v8 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)&SRWLock[3], &Buffer);
  v9 = v8;
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v8 + 48LL));
    RtlReleaseSRWLockShared(SRWLock);
    return *(_QWORD *)v9;
  }
  else
  {
    RtlReleaseSRWLockShared(SRWLock);
    return 0LL;
  }
}
