/*
 * XREFs of sub_1409B7AD8
 * Callers:
 *     sub_14081CFF0
 *     sub_1409B6598
 *     sub_1409B75E4
 *     sub_1409B7900
 *     sub_1409B8D4C
 *     WbCreateHeapExecutedBlock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall sub_1409B7AD8(PVOID BaseAddress, unsigned int a2, int a3)
{
  __int64 v3; // rsi
  NTSTATUS v6; // r8d
  __int64 v7; // rcx
  ULONG_PTR v9; // [rsp+30h] [rbp-50h] BYREF
  __int128 MemoryInformation; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h]
  __int128 v12; // [rsp+50h] [rbp-30h] BYREF
  __int128 v13; // [rsp+60h] [rbp-20h]
  __int128 v14; // [rsp+70h] [rbp-10h]
  ULONG_PTR ReturnLength; // [rsp+A8h] [rbp+28h] BYREF

  v3 = a2;
  v9 = 0LL;
  ReturnLength = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  MemoryInformation = 0LL;
  v6 = ZwQueryVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         BaseAddress,
         (MEMORY_INFORMATION_CLASS)6,
         &MemoryInformation,
         0x18uLL,
         &ReturnLength);
  if ( v6 >= 0 )
  {
    v7 = (unsigned int)v11 >> 2;
    LOBYTE(v7) = v7 & 0xF;
    if ( qword_140F05040 && (unsigned int)guard_dispatch_icall_no_overrides(v7) )
    {
      v6 = 0;
      if ( a3 )
      {
        v6 = ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, MemoryBasicInformation, &v12, 0x30uLL, &v9);
        if ( v6 >= 0
          && ((unsigned __int64)BaseAddress < (unsigned __int64)v12
           || (unsigned __int64)BaseAddress + v3 > *((_QWORD *)&v13 + 1) + (_QWORD)v12
           || DWORD1(v14) != 32) )
        {
          return (unsigned int)-1073741811;
        }
      }
    }
    else
    {
      return (unsigned int)-1073740760;
    }
  }
  return (unsigned int)v6;
}
