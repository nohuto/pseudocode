/*
 * XREFs of MiEmptyAccessLogs
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiCheckAndProcessCcAccessLog
 *     MiDrainSystemAccessLog
 *     MiGetVmAccessLoggingPartition
 *     MiReleaseSpinLockExclusive
 *     PsDereferencePartition
 *     PsGetNextProcess
 */

void __fastcall MiEmptyAccessLogs(__int64 a1)
{
  LONG *v1; // r14
  void *v3; // rbp
  KIRQL v4; // al
  __int64 *i; // rcx
  _QWORD *v6; // rax
  __int64 *NextProcess; // rax
  __int64 *v8; // rdi
  _QWORD *v9; // rdi
  __int64 v10; // rsi
  _OWORD v11[3]; // [rsp+20h] [rbp-58h] BYREF

  v1 = (LONG *)(a1 + 17536);
  v3 = 0LL;
  memset(v11, 0, sizeof(v11));
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 17536));
  if ( !*(_DWORD *)(a1 + 17452) )
  {
    do
    {
      *(_DWORD *)(a1 + 17448) = 2;
      MiReleaseSpinLockExclusive(v1, v4);
      for ( i = 0LL; ; i = v8 )
      {
        NextProcess = PsGetNextProcess(i);
        v8 = NextProcess;
        if ( !NextProcess )
        {
          break;
        }
        if ( MiGetVmAccessLoggingPartition((__int64)(NextProcess + 128)) == (ULONG *)a1 )
        {
          v6 = &unk_140E389E8;
          if ( (v8[151] & 0xF) != 1 )
          {
            v6 = v8 + 157;
          }
          if ( *v6 )
          {
            KiStackAttachProcess((_KPROCESS *)v8, 0, (__int64)v11);
            MiDrainSystemAccessLog((__int64)(v8 + 128));
            KiUnstackDetachProcess((__int64)v11, 0);
          }
        }
      }
      if ( (ULONG *)a1 == &MiSystemPartition )
      {
        v9 = &unk_140E37E80;
        v10 = 4LL;
        do
        {
          if ( v9[14] )
          {
            MiDrainSystemAccessLog((__int64)v9);
          }
          v9 += 40;
          --v10;
        }
        while ( v10 );
      }
      MiCheckAndProcessCcAccessLog(a1, 0LL, 1);
      v4 = ExAcquireSpinLockExclusive(v1);
    }
    while ( *(_DWORD *)(a1 + 17448) != 2 );
    if ( !*(_DWORD *)(a1 + 17452) )
    {
      v3 = *(void **)(a1 + 17464);
      *(_QWORD *)(a1 + 17464) = 0LL;
    }
  }
  *(_DWORD *)(a1 + 17448) = 0;
  MiReleaseSpinLockExclusive(v1, v4);
  PsDereferencePartition(*(_QWORD *)(a1 + 184));
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
}
