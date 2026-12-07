/*
 * XREFs of MmVirtualAccessFault
 * Callers:
 *     PspIumResolveVirtualFault
 *     VmpAccessFaultBatchResolve
 * Callees:
 *     memset_0
 *     MiDelayFaultingThread
 *     MiInitializeFaultVaListCore
 *     MmAccessFault
 */

__int64 __fastcall MmVirtualAccessFault(__int64 *a1, __int64 a2, char a3)
{
  int v6; // r8d
  ULONG_PTR v7; // r10
  ULONG_PTR v8; // r11
  int v9; // edx
  __int64 result; // rax
  __int64 v11[7]; // [rsp+20h] [rbp-88h] BYREF
  int v12; // [rsp+58h] [rbp-50h]

  memset_0(v11, 0, 0x78uLL);
  MiInitializeFaultVaListCore((__int64)v11, (__int64)a1, 1LL, 5, v11[0], v11[1]);
  v11[6] = 0LL;
  v11[5] = a2;
  v9 = v6 & (v7 >> 1) | (v7 >> 3) & 2;
  v12 = v9;
  if ( (a3 & 8) != 0 )
  {
    v9 |= 4u;
    v12 = v9;
  }
  if ( (a3 & 0x10) != 0 )
  {
    v9 |= 8u;
    v12 = v9;
  }
  if ( (a3 & 0x20) != 0 )
  {
    v9 |= 0x10u;
    v12 = v9;
  }
  if ( (a3 & 0x40) != 0 )
  {
    v12 = v9 | 0x20;
  }
  result = MmAccessFault(v7, *a1, v6, v8);
  if ( (int)result >= 0 )
  {
    if ( (v12 & 0x40) != 0 )
    {
      MiDelayFaultingThread(0xAu);
    }
    return 0LL;
  }
  return result;
}
