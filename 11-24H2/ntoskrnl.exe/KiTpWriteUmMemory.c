/*
 * XREFs of KiTpWriteUmMemory
 * Callers:
 *     KiTpWriteMemory
 * Callees:
 *     MmCopyVirtualMemory
 *     MmProtectVirtualMemory
 */

__int64 __fastcall KiTpWriteUmMemory(unsigned __int64 a1, void *a2, char *a3)
{
  PEPROCESS v3; // rsi
  int v7; // ebx
  unsigned __int64 v9; // [rsp+40h] [rbp-10h] BYREF
  __int64 v10; // [rsp+80h] [rbp+30h] BYREF
  void *v11; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v12; // [rsp+98h] [rbp+48h] BYREF

  v3 = PsInitialSystemProcess;
  v9 = 0LL;
  v12 = 0;
  v11 = a2;
  v10 = 1LL;
  v7 = MmProtectVirtualMemory((__int64)PsInitialSystemProcess, a1, (unsigned __int64 *)&v11, &v10, 0x80u, &v12);
  if ( v7 >= 0 )
  {
    v7 = MmCopyVirtualMemory((__int64)v3, a3, a1, a2, 1uLL, 0, &v9);
    MmProtectVirtualMemory((__int64)v3, a1, (unsigned __int64 *)&v11, &v10, v12, &v12);
  }
  return (unsigned int)v7;
}
