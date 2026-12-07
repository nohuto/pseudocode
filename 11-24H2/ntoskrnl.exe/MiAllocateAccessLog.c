/*
 * XREFs of MiAllocateAccessLog
 * Callers:
 *     MiLogPageAccess
 * Callees:
 *     MiAllocatePool
 *     MiEmptyPageAccessLog
 *     MiGetVmAccessLoggingPartition
 *     MiSufficientAvailablePages
 */

_QWORD *__fastcall MiAllocateAccessLog(__int64 a1)
{
  ULONG *VmAccessLoggingPartition; // rbp
  __int64 v3; // rdx
  ULONG_PTR v4; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  _QWORD *Pool; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rax
  _QWORD *result; // rax
  __int64 v12; // rdx

  VmAccessLoggingPartition = MiGetVmAccessLoggingPartition(a1);
  if ( !(unsigned int)MiSufficientAvailablePages((__int64)VmAccessLoggingPartition, 0x420uLL)
    || *((_QWORD *)VmAccessLoggingPartition + 2344) < v3
    || (v4 = 4096LL, (unsigned __int64)(*(_QWORD *)&MiState - qword_140E2CBC8) < 0x800) )
  {
    v4 = 512LL;
  }
  v5 = &unk_140E388C0;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 1 )
  {
    v5 = (_QWORD *)(a1 + 192);
  }
  v6 = (_QWORD *)v5[5];
  if ( v6 && (v4 == 512 || *v6 && *(_QWORD *)*v6) )
  {
    MiEmptyPageAccessLog((__int64)VmAccessLoggingPartition, v5[5]);
    v6 = 0LL;
    v5[5] = 0LL;
  }
  while ( 1 )
  {
    Pool = MiAllocatePool(0x40uLL, v4, 1665232205);
    v8 = Pool;
    if ( Pool )
    {
      break;
    }
    v12 = v5[5];
    if ( v12 )
    {
      MiEmptyPageAccessLog((__int64)VmAccessLoggingPartition, v12);
      v6 = 0LL;
      v5[5] = 0LL;
    }
    v4 >>= 1;
    if ( v4 < 0x200 )
    {
      return 0LL;
    }
  }
  v5[5] = Pool;
  *((_DWORD *)Pool + 2) = 0;
  Pool[4] = Pool + 8;
  v9 = (_QWORD *)((char *)Pool + v4 - 8);
  *v9 = 0LL;
  v8[6] = v9;
  v8[5] = v9 - 1;
  *v8 = 0LL;
  v10 = a1 - 1024;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    v10 = 0LL;
  }
  v8[7] = v10;
  v8[2] = SharedUserData.TickCountQuad;
  result = v8;
  *v8 = v6;
  return result;
}
