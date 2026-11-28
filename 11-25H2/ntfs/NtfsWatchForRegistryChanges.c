/*
 * XREFs of NtfsWatchForRegistryChanges @ 0x1400E7550
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x14005ABC0 (_guard_dispatch_icall.c)
 *     NtfsRegistryOpenDeepestPath @ 0x1400E4CA8 (NtfsRegistryOpenDeepestPath.c)
 */

NTSTATUS __fastcall NtfsWatchForRegistryChanges(char *ApcRoutine)
{
  HANDLE *v1; // rsi
  NTSTATUS v2; // ebp
  __int64 v4; // r14
  __int64 v5; // rbx
  HANDLE v6; // rcx
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  LARGE_INTEGER Interval; // [rsp+88h] [rbp+10h] BYREF

  v1 = (HANDLE *)(ApcRoutine + 32);
  v2 = 0;
  Interval.QuadPart = 0LL;
  v4 = -3000000000LL;
  IoStatusBlock = 0LL;
  do
  {
    v5 = MEMORY[0xFFFFF78000000320];
    if ( !ApcRoutine[75] && (ApcRoutine[74] || MEMORY[0xFFFFF78000000320] != *((_QWORD *)ApcRoutine + 6)) )
    {
      (*((void (__fastcall **)(char *))ApcRoutine + 5))(ApcRoutine);
      *((_QWORD *)ApcRoutine + 6) = v5;
    }
    v6 = *v1;
    ApcRoutine[75] = 0;
    if ( v6 )
    {
      if ( ApcRoutine[74] )
        goto LABEL_11;
      ZwClose(v6);
      *v1 = 0LL;
    }
    *((_WORD *)ApcRoutine + 28) = *((_WORD *)ApcRoutine + 36);
    if ( (int)NtfsRegistryOpenDeepestPath((_UNICODE_STRING *)(ApcRoutine + 56), v1, (bool *)ApcRoutine + 74) < 0 )
      ApcRoutine[75] = 1;
LABEL_11:
    if ( *v1 )
    {
      result = ZwNotifyChangeKey(*v1, 0LL, (PIO_APC_ROUTINE)ApcRoutine, (PVOID)1, &IoStatusBlock, 5u, 1u, 0LL, 0, 1u);
      if ( result > -1 )
        return result;
      ZwClose(*v1);
      *v1 = 0LL;
      ApcRoutine[75] = 1;
    }
    result = v2++;
    if ( result > 0 )
    {
      Interval.QuadPart = -1000000LL * (unsigned int)(v2 - 1);
      result = KeDelayExecutionThread(0, 0, &Interval);
    }
    v4 -= Interval.QuadPart;
  }
  while ( v4 < 0 );
  return result;
}
