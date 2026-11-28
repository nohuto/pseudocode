/*
 * XREFs of PerfpLookupInstance @ 0x180094FC0
 * Callers:
 *     PerfpFindQueryItemInstance @ 0x180094838 (PerfpFindQueryItemInstance.c)
 *     PerfpValidateCounter @ 0x180094934 (PerfpValidateCounter.c)
 *     PerfQueryInstance @ 0x18015F390 (PerfQueryInstance.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall PerfpLookupInstance(PRTL_SRWLOCK SRWLock, __int64 a2, int a3, char a4)
{
  PVOID v8; // rax
  PVOID v9; // rbx
  _BYTE *Buffer; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v12[32]; // [rsp+28h] [rbp-90h] BYREF
  int v13; // [rsp+48h] [rbp-70h]
  __int64 v14; // [rsp+50h] [rbp-68h]
  int v15; // [rsp+74h] [rbp-44h]

  memset_0(v12, 0, 0x58uLL);
  v14 = a2;
  v15 = a3;
  Buffer = v12;
  v13 = 2 * (a4 & 1);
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
