/*
 * XREFs of MmUnlockPhysicalPagesByVa
 * Callers:
 *     MiProbeAndLockComplete
 *     MiProbeAndLockPages
 *     MmProbeAndLockPages
 *     VmpPinMemoryRange
 *     VmpUnpinMemoryRangeHelper
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

volatile signed __int64 *__fastcall MmUnlockPhysicalPagesByVa(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v4; // rsi
  _KPROCESS *Process; // r14
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // rax
  volatile signed __int64 *result; // rax
  _DWORD v10[2]; // [rsp+20h] [rbp-A9h] BYREF
  char v11; // [rsp+29h] [rbp-A0h]
  struct _LIST_ENTRY **p_Blink; // [rsp+40h] [rbp-89h]
  unsigned __int64 v13; // [rsp+48h] [rbp-81h]
  unsigned __int64 v14; // [rsp+50h] [rbp-79h]
  __int64 (__fastcall *v15)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, ULONG_PTR, ULONG_PTR); // [rsp+C8h] [rbp-1h]
  int *v16; // [rsp+D8h] [rbp+Fh]
  int v17; // [rsp+E0h] [rbp+17h] BYREF
  __int64 v18; // [rsp+E4h] [rbp+1Bh]
  int v19; // [rsp+ECh] [rbp+23h]
  unsigned __int64 v20; // [rsp+F0h] [rbp+27h]

  LODWORD(v18) = 0;
  v4 = (a2 + (unsigned __int64)(a1 & 0xFFF) + 4095) >> 12;
  Process = KeGetCurrentThread()->ApcState.Process;
  v6 = a1 & 0xFFFFFFFFFFFFF000uLL;
  v18 = 0LL;
  v19 = 0;
  v17 = a4;
  v20 = v4;
  memset_0(v10, 0, 0xC0uLL);
  v10[0] = 39;
  v16 = &v17;
  v13 = v6;
  v15 = MiUnlockPhysicalPageByVa;
  p_Blink = &Process[2].ReadyListHead.Blink;
  v14 = v6 + (v4 << 12) - 1;
  v11 = MiLockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink);
  LOBYTE(v6) = v11;
  MiWalkPageTables(v10);
  LOBYTE(v7) = v6;
  v8 = MiUnlockWorkingSetShared(&Process[2].ReadyListHead.Blink, v7);
  LODWORD(v8) = KeGetPcr()->Prcb.Number;
  result = (volatile signed __int64 *)&Process[2].ActiveProcessors[1].StaticBitmap[8 * ((v8 >> 1) & 3) + 30];
  _InterlockedAdd64(result, -(__int64)v4);
  return result;
}
